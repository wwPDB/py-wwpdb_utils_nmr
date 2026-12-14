##
# File: NmrStar2MRParserListener.py
# Date: 09-Dec-2026
#
# Updates:
""" ParserLister class for NMR-STAR V2.1 MR files.
    @author: Masashi Yokochi
"""
__docformat__ = "restructuredtext en"
__author__ = "Masashi Yokochi"
__email__ = "yokochi@protein.osaka-u.ac.jp"
__license__ = "Apache License 2.0"
__version__ = "1.2.0"

import copy
import itertools
import sys
from typing import IO, List, Optional

from antlr4 import ParseTreeListener

try:
    from wwpdb.utils.nmr.NmrDpConstant import (EMPTY_VALUE,
                                               REPRESENTATIVE_MODEL_ID,
                                               REPRESENTATIVE_ALT_ID,
                                               DIST_AMBIG_LOW,
                                               DIST_AMBIG_UP)
    from wwpdb.utils.nmr.nef.NefTranslator import NefTranslator
    from wwpdb.utils.nmr.io.CifReader import CifReader
    from wwpdb.utils.nmr.mr.NmrStar2GEParser import NmrStar2GEParser
    from wwpdb.utils.nmr.mr.BaseLinearMRParserListener import (BaseLinearMRParserListener,
                                                               convertAtomNameToList)
    from wwpdb.utils.nmr.mr.ParserListenerUtil import (isIdenticalRestraint,
                                                       isAmbigAtomSelection,
                                                       getAltProtonIdInBondConstraint,
                                                       getRow,
                                                       getStarAtom,
                                                       resetCombinationId,
                                                       resetMemberId,
                                                       getDistConstraintType,
                                                       getPotentialType)
except ImportError:
    from nmr.NmrDpConstant import (EMPTY_VALUE,
                                   REPRESENTATIVE_MODEL_ID,
                                   REPRESENTATIVE_ALT_ID,
                                   DIST_AMBIG_LOW,
                                   DIST_AMBIG_UP)
    from nmr.nef.NefTranslator import NefTranslator
    from nmr.io.CifReader import CifReader
    from nmr.mr.NmrStar2GEParser import NmrStar2GEParser
    from nmr.mr.BaseLinearMRParserListener import (BaseLinearMRParserListener,
                                                   convertAtomNameToList)
    from nmr.mr.ParserListenerUtil import (isIdenticalRestraint,
                                           isAmbigAtomSelection,
                                           getAltProtonIdInBondConstraint,
                                           getRow,
                                           getStarAtom,
                                           resetCombinationId,
                                           resetMemberId,
                                           getDistConstraintType,
                                           getPotentialType)


class NmrStar2MRParserListener(ParseTreeListener, BaseLinearMRParserListener):
    """ This class defines a complete listener for a parse tree produced by NmrStar2GEParser.
    """
    __slots__ = ()

    __sf_category = None

    # collection of any tag value
    anyTagValue = []

    # collection of any selection
    anySelection = []

    __col_name = []

    __constraint_id = None
    __constraint_node = None
    __constraint_boudary = None

    def __init__(self, verbose: bool = True, log: IO = sys.stdout,
                 representativeModelId: int = REPRESENTATIVE_MODEL_ID,
                 representativeAltId: str = REPRESENTATIVE_ALT_ID,
                 mrAtomNameMapping: Optional[List[dict]] = None,
                 cR: Optional[CifReader] = None, caC: Optional[dict] = None,
                 nefT: NefTranslator = None,
                 reasons: Optional[dict] = None) -> None:
        self.__class_name__ = self.__class__.__name__
        self.__version__ = __version__

        super().__init__(verbose, log, representativeModelId, representativeAltId, mrAtomNameMapping,
                         cR, caC, nefT, reasons)

        self.file_type = 'nm-res-st2'
        self.software_name = ''

    def enterNmrstar2_ge(self, ctx: NmrStar2GEParser.Nmrstar2_geContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrStar2GEParser#nmrstar2_ge.
        """

    def exitNmrstar2_ge(self, ctx: NmrStar2GEParser.Nmrstar2_geContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#nmrstar2_ge.
        """

        self.exit()

    def enterSaveframe(self, ctx: NmrStar2GEParser.SaveframeContext):
        """ Enter a parse tree produced by NmrStar2GEParser#saveframe.
        """

        self.__sf_category = str(ctx.Simple_name())

        if self.__sf_category == 'distance_constraints':
            self.__constraint_id = set()
            self.__constraint_node = {}
            self.__constraint_boudary = {}

    def exitSaveframe(self, ctx: NmrStar2GEParser.SaveframeContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#saveframe.
        """

        if self.__sf_category == 'software':
            idx = 0
            while ctx.Item_name(idx):
                if str(ctx.Item_name(idx)) == '_Name':
                    software_name = self.anyTagValue[idx]
                    if isinstance(software_name, str) and software_name not in EMPTY_VALUE:
                        self.software_name = software_name.upper()
                        break
                idx += 1

        if self.__sf_category == 'distance_constraints' and len(self.__constraint_id) > 0\
           and len(self.__constraint_node) > 0 and len(self.__constraint_boudary) > 0:
            self.cur_subtype = 'dist'

            for constraint_id in self.__constraint_id:
                self.distRestraints += 1

                hasOr = len(self.__constraint_node[constraint_id]) > 1
                memberId = 0 if hasOr else '.'
                sf = _atom1 = _atom2 = None

                for idx, (node_id, node) in enumerate(self.__constraint_node[constraint_id].items()):

                    if None in node:
                        continue

                    d = self.__constraint_boudary[constraint_id][node_id]
                    weight = d.get('weight', 1.0)
                    target_value = d.get('target_value')
                    target_value_uncertainty = d.get('target_value_uncertainty')
                    lower_limit = d.get('lower_limit')
                    upper_limit = d.get('upper_limit')
                    lower_linear_limit = d.get('lower_linear_limit')
                    upper_linear_limit = d.get('upper_linear_limit')

                    if lower_limit is not None and upper_limit is not None:
                        if lower_limit > upper_limit:
                            lower_limit, upper_limit = upper_limit, lower_limit

                    dstFunc = self.validateDistanceRangeFull(weight, target_value, lower_limit, upper_limit,
                                                             target_value_uncertainty, lower_linear_limit, upper_linear_limit,
                                                             self.omitDistLimitOutlier)

                    if dstFunc is None:
                        self.distRestraints -= 1
                        break

                    if not self.hasPolySeq and not self.hasNonPolySeq:
                        continue

                    self.atomSelectionSet.clear()

                    self.retrieveLocalSeqScheme()

                    chainId1 = node[0]['chain_id'] if 'chain_id' in node[0] else None
                    seqId1 = node[0]['seq_id']
                    compId1 = node[0]['comp_id']
                    atomId1 = node[0]['atom_id']

                    chainId2 = node[1]['chain_id'] if 'chain_id' in node[1] else None
                    seqId2 = node[1]['seq_id']
                    compId2 = node[1]['comp_id']
                    atomId2 = node[1]['atom_id']

                    chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1,
                                                                                     convertAtomNameToList(atomId1, 1)[0])
                    chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2,
                                                                                     convertAtomNameToList(atomId2, 1)[0])

                    if 0 in (len(chainAssign1), len(chainAssign2)):
                        continue

                    self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1)
                    self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2)

                    if len(self.atomSelectionSet) < 2:
                        continue

                    if self.createSfDict:
                        sf = self.getSf(constraintType=getDistConstraintType(self.atomSelectionSet, dstFunc,
                                                                             self.csStat, self.originalFileName),
                                        potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))
                        if idx == 0:
                            sf['id'] += 1
                        memberLogicCode = 'OR'\
                            if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1 or hasOr else '.'

                        if memberLogicCode == 'OR':
                            if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1\
                               and (isAmbigAtomSelection(self.atomSelectionSet[0], self.csStat)
                                    or isAmbigAtomSelection(self.atomSelectionSet[1], self.csStat)):
                                _atom1 = _atom2 = None

                    for atom1, atom2 in itertools.product(self.atomSelectionSet[0],
                                                          self.atomSelectionSet[1]):
                        atoms = [atom1, atom2]
                        if isIdenticalRestraint(atoms, self.nefT):
                            continue
                        if self.createSfDict and isinstance(memberId, int):
                            star_atom1 = getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom1))
                            star_atom2 = getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom2))
                            if None in (star_atom1, star_atom2) or isIdenticalRestraint([star_atom1, star_atom2], self.nefT):
                                continue
                        if self.createSfDict and memberLogicCode == '.':
                            altAtomId1, altAtomId2 = getAltProtonIdInBondConstraint(atoms, self.csStat)
                            if altAtomId1 is not None or altAtomId2 is not None:
                                atom1, atom2 =\
                                    self.selectRealisticBondConstraint(atom1, atom2,
                                                                       altAtomId1, altAtomId2,
                                                                       dstFunc)
                        if self.debug:
                            print(f"subtype={self.cur_subtype} id={self.distRestraints} "
                                  f"atom1={atom1} atom2={atom2} {dstFunc}")
                        if self.createSfDict and sf is not None:
                            if isinstance(memberId, int):
                                if _atom1 is None or isAmbigAtomSelection([_atom1, atom1], self.csStat)\
                                   or isAmbigAtomSelection([_atom2, atom2], self.csStat):
                                    memberId += 1
                                    _atom1, _atom2 = atom1, atom2
                            sf['index_id'] += 1
                            row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                         1 if hasOr else '.', memberId, memberLogicCode,
                                         sf['list_id'], self.entryId, dstFunc,
                                         self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                         atom1, atom2, asis1=asis1, asis2=asis2)
                            sf['loop'].add_data(row)

                            if sf['constraint_subsubtype'] == 'ambi':
                                continue

                            if self.cur_constraint_type is not None and self.cur_constraint_type.startswith('ambiguous'):
                                sf['constraint_subsubtype'] = 'ambi'

                            if memberLogicCode == 'OR'\
                               and (isAmbigAtomSelection(self.atomSelectionSet[0], self.csStat)
                                    or isAmbigAtomSelection(self.atomSelectionSet[1], self.csStat)):
                                sf['constraint_subsubtype'] = 'ambi'

                            if 'upper_limit' in dstFunc and dstFunc['upper_limit'] is not None:
                                upperLimit = float(dstFunc['upper_limit'])
                                if upperLimit <= DIST_AMBIG_LOW or upperLimit >= DIST_AMBIG_UP:
                                    sf['constraint_subsubtype'] = 'ambi'

                if self.createSfDict and sf is not None and isinstance(memberId, int) and memberId == 1:
                    for _idx in range(1, len(self.__constraint_node[constraint_id]) + 1):
                        sf['loop'].data[-_idx] = resetCombinationId(self.cur_subtype, sf['loop'].data[-_idx])
                        sf['loop'].data[-_idx] = resetMemberId(self.cur_subtype, sf['loop'].data[-_idx])

        self.anyTagValue.clear()

    def enterLoop(self, ctx: NmrStar2GEParser.LoopContext):
        """ Enter a parse tree produced by NmrStar2GEParser#loop.
        """

        if self.__sf_category != 'distance_constraints':
            return

        idx = 0
        while ctx.Item_name(idx):
            self.__col_name.append(str(ctx.Item_name(idx)))
            idx += 1

    def exitLoop(self, ctx: NmrStar2GEParser.LoopContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#loop.
        """

        if self.__sf_category != 'distance_constraints':
            return

        if len(self.__col_name) == 0:
            return

        if '_Constraint_ID' in self.__col_name:
            if len(self.__constraint_id) > 0:
                self.__constraint_id = sorted(list(self.__constraint_id))

        self.__col_name.clear()

    def enterLoop_data(self, ctx: NmrStar2GEParser.Loop_dataContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrStar2GEParser#loop_data.
        """

    def exitLoop_data(self, ctx: NmrStar2GEParser.Loop_dataContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#loop_data.
        """

        if self.__sf_category != 'distance_constraints':
            return

        if len(self.__col_name) == 0:
            return

        try:

            if '_Constraint_ID' in self.__col_name:
                constraint_id = self.anySelection[self.__col_name.index('_Constraint_ID')]
                if isinstance(constraint_id, int):
                    self.__constraint_id.add(constraint_id)
                elif isinstance(constraint_id, str) and constraint_id.isdigit():
                    self.__constraint_id.add(int(constraint_id))

            if '_Constraint_tree_node_member_constraint_ID' in self.__col_name:
                constraint_id = self.anySelection[self.__col_name.index('_Constraint_tree_node_member_constraint_ID')]
                if isinstance(constraint_id, int):
                    pass
                elif isinstance(constraint_id, str) and constraint_id.isdigit():
                    constraint_id = int(constraint_id)
                else:
                    return

                if constraint_id not in self.__constraint_node:
                    self.__constraint_node[constraint_id] = {}

                node_id = self.anySelection[self.__col_name.index('_Constraint_tree_node_member_node_ID')]

                if isinstance(node_id, int):
                    pass
                elif isinstance(node_id, str) and node_id.isdigit():
                    node_id = int(node_id)
                else:
                    return

                if node_id not in self.__constraint_node[constraint_id]:
                    self.__constraint_node[constraint_id][node_id] = [None] * 2

                member_id = self.anySelection[self.__col_name.index('_Constraint_tree_node_member_ID')]

                if isinstance(member_id, int):
                    pass
                elif isinstance(member_id, str) and member_id.isdigit():
                    member_id = int(member_id)
                else:
                    return

                if member_id not in (1, 2):
                    return

                chain_id = None
                if '_Mol_system_component_ID' in self.__col_name:
                    chain_id = self.anySelection[self.__col_name.index('_Mol_system_component_ID')]
                    if chain_id in EMPTY_VALUE:
                        chain_id = None

                seq_id = self.anySelection[self.__col_name.index('_Residue_seq_code')]
                if isinstance(seq_id, int):
                    pass
                elif isinstance(seq_id, str) and seq_id.isdigit():
                    seq_id = int(seq_id)
                else:
                    return

                comp_id = self.anySelection[self.__col_name.index('_Residue_label')]
                if comp_id in EMPTY_VALUE:
                    return

                atom_id = self.anySelection[self.__col_name.index('_Atom_name')]
                if atom_id in EMPTY_VALUE:
                    return

                d = {'seq_id': seq_id, 'comp_id': comp_id, 'atom_id': atom_id}
                if chain_id is not None:
                    d['chain_id'] = chain_id

                self.__constraint_node[constraint_id][node_id][member_id - 1] = d

            if '_Distance_constraint_ID' in self.__col_name:

                constraint_id = self.anySelection[self.__col_name.index('_Distance_constraint_ID')]
                if isinstance(constraint_id, int):
                    pass
                elif isinstance(constraint_id, str) and constraint_id.isdigit():
                    constraint_id = int(constraint_id)
                else:
                    return

                if constraint_id not in self.__constraint_node:
                    return

                if constraint_id not in self.__constraint_boudary:
                    self.__constraint_boudary[constraint_id] = {}

                node_id = self.anySelection[self.__col_name.index('_Distance_constraint_tree_node_ID')]

                if isinstance(node_id, int):
                    pass
                elif isinstance(node_id, str) and node_id.isdigit():
                    node_id = int(node_id)
                else:
                    return

                if node_id not in self.__constraint_node[constraint_id]:
                    return

                if node_id not in self.__constraint_boudary[constraint_id]:
                    self.__constraint_boudary[constraint_id][node_id] = {}

                lower_limit = self.anySelection[self.__col_name.index('_Distance_lower_bound_value')]

                if isinstance(lower_limit, (float, int)):
                    pass
                elif isinstance(lower_limit, str):
                    if lower_limit in EMPTY_VALUE:
                        lower_limit = None
                    try:
                        lower_limit = float(lower_limit)
                    except ValueError:
                        lower_limit = None

                if lower_limit is not None:
                    self.__constraint_boudary[constraint_id][node_id]['lower_limit'] = lower_limit

                upper_limit = self.anySelection[self.__col_name.index('_Distance_upper_bound_value')]

                if isinstance(upper_limit, (float, int)):
                    pass
                elif isinstance(upper_limit, str):
                    if upper_limit in EMPTY_VALUE:
                        upper_limit = None
                    try:
                        upper_limit = float(upper_limit)
                    except ValueError:
                        upper_limit = None

                if upper_limit is not None:
                    self.__constraint_boudary[constraint_id][node_id]['upper_limit'] = upper_limit

                target_value = self.anySelection[self.__col_name.index('_Target_val')]

                if isinstance(target_value, (float, int)):
                    pass
                elif isinstance(target_value, str):
                    if target_value in EMPTY_VALUE:
                        target_value = None
                    try:
                        target_value = float(target_value)
                    except ValueError:
                        target_value = None

                if target_value is not None:
                    self.__constraint_boudary[constraint_id][node_id]['target_value'] = target_value

                target_value_uncetrainty = self.anySelection[self.__col_name.index('_Target_val_uncertainty')]

                if isinstance(target_value_uncetrainty, (float, int)):
                    pass
                elif isinstance(target_value_uncetrainty, str):
                    if target_value_uncetrainty in EMPTY_VALUE:
                        target_value_uncetrainty = None
                    try:
                        target_value_uncetrainty = float(target_value_uncetrainty)
                    except ValueError:
                        target_value_uncetrainty = None

                if target_value_uncetrainty is not None:
                    self.__constraint_boudary[constraint_id][node_id]['target_value_uncetrainty'] = target_value_uncetrainty

                lower_linear_limit = self.anySelection[self.__col_name.index('_Lower_linear_limit')]

                if isinstance(lower_linear_limit, (float, int)):
                    pass
                elif isinstance(lower_linear_limit, str):
                    if lower_linear_limit in EMPTY_VALUE:
                        lower_linear_limit = None
                    try:
                        lower_linear_limit = float(lower_linear_limit)
                    except ValueError:
                        lower_linear_limit = None

                if lower_linear_limit is not None:
                    self.__constraint_boudary[constraint_id][node_id]['lower_linear_limit'] = lower_linear_limit

                upper_linear_limit = self.anySelection[self.__col_name.index('_Upper_linear_limit')]

                if isinstance(upper_linear_limit, (float, int)):
                    pass
                elif isinstance(upper_linear_limit, str):
                    if upper_linear_limit in EMPTY_VALUE:
                        upper_linear_limit = None
                    try:
                        upper_linear_limit = float(upper_linear_limit)
                    except ValueError:
                        upper_linear_limit = None

                if upper_linear_limit is not None:
                    self.__constraint_boudary[constraint_id][node_id]['upper_linear_limit'] = upper_linear_limit

                weight = self.anySelection[self.__col_name.index('_Weight')]

                if isinstance(weight, (float, int)):
                    pass
                elif isinstance(weight, str):
                    if weight in EMPTY_VALUE:
                        weight = None
                    try:
                        weight = float(weight)
                    except ValueError:
                        weight = None

                if weight is not None:
                    self.__constraint_boudary[constraint_id][node_id]['weight'] = weight

                if len(self.__constraint_boudary[constraint_id][node_id]) == 0:
                    del self.__constraint_boudary[constraint_id][node_id]
                    del self.__constraint_node[constraint_id][node_id]

                if len(self.__constraint_boudary[constraint_id]) == 0:
                    del self.__constraint_boudary[constraint_id]
                    del self.__constraint_node[constraint_id]
                    self.__constraint_id.remove(constraint_id)

        except (ValueError, IndexError):
            pass

        finally:
            self.anySelection.clear()

    def enterAny_tag_value(self, ctx: NmrStar2GEParser.Any_tag_valueContext):
        """ Enter a parse tree produced by NmrStar2GEParser#any_tag_value.
        """

        try:

            if ctx.Float():
                value = str(ctx.Float())
                self.anyTagValue.append(float(value))

            elif ctx.Integer():
                value = str(ctx.Integer())
                self.anyTagValue.append(int(value))

            elif ctx.Simple_name():
                self.anyTagValue.append(str(ctx.Simple_name()))

            elif ctx.Double_quote_string():
                self.anyTagValue.append(str(ctx.Double_quote_string()).strip('"'))

            elif ctx.Single_quote_string():
                self.anyTagValue.append(str(ctx.Single_quote_string()).strip("'"))

            else:
                comment = ''
                idx = 0
                while ctx.Any_line(idx):
                    comment += str(ctx.Any_line(idx))
                    idx += 1
                self.anyTagValue.append(comment)

        except ValueError:
            self.anyTagValue.append(None)

    def exitAny_tag_value(self, ctx: NmrStar2GEParser.Any_tag_valueContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#any_tag_value.
        """

    def enterAny(self, ctx: NmrStar2GEParser.AnyContext):
        """ Enter a parse tree produced by NmrStar2GEParser#any.
        """

        try:

            if ctx.Float():
                value = str(ctx.Float())
                self.anySelection.append(float(value))

            elif ctx.Integer():
                value = str(ctx.Integer())
                self.anySelection.append(int(value))

            elif ctx.Simple_name():
                self.anySelection.append(str(ctx.Simple_name()))

            elif ctx.Double_quote_string():
                self.anySelection.append(str(ctx.Double_quote_string()).strip('"'))

            elif ctx.Single_quote_string():
                self.anySelection.append(str(ctx.Single_quote_string()).strip("'"))

            else:
                comment = ''
                idx = 0
                while ctx.Any_line(idx):
                    comment += str(ctx.Any_line(idx))
                    idx += 1
                self.anySelection.append(comment)

        except ValueError:
            self.anySelection.append(None)

    def exitAny(self, ctx: NmrStar2GEParser.AnyContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#any.
        """
