##
# File: BiosymMRParserListener.py
# Date: 17-May-2022
#
# Updates:
""" ParserLister class for BIOSYM MR files.
    @author: Masashi Yokochi
"""
__docformat__ = "restructuredtext en"
__author__ = "Masashi Yokochi"
__email__ = "yokochi@protein.osaka-u.ac.jp"
__license__ = "Apache License 2.0"
__version__ = "1.2.0"

import copy
import itertools
import re
import sys
from typing import IO, List, Optional, Tuple

from antlr4 import ParseTreeListener

try:
    from wwpdb.utils.nmr.NmrDpConstant import (EMPTY_VALUE,
                                               STD_MON_DICT,
                                               REPRESENTATIVE_MODEL_ID,
                                               REPRESENTATIVE_ALT_ID,
                                               DIST_AMBIG_LOW,
                                               DIST_AMBIG_UP,
                                               ANGLE_ERROR_MIN,
                                               ANGLE_ERROR_MAX,
                                               JCOUP_BB_PAIR_CODE,
                                               ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS,
                                               RDC_BB_PAIR_CODE,
                                               PLANE_LIKE_UPPER_LIMIT,
                                               PLANE_LIKE_LOWER_LIMIT)
    from wwpdb.utils.nmr.nef.NefTranslator import NefTranslator
    from wwpdb.utils.nmr.io.CifReader import CifReader
    from wwpdb.utils.nmr.mr.BiosymMRParser import BiosymMRParser
    from wwpdb.utils.nmr.mr.BaseLinearMRParserListener import (BaseLinearMRParserListener,
                                                               convertAtomNameToList)
    from wwpdb.utils.nmr.mr.ParserListenerUtil import (getTypeOfDihedralRestraint,
                                                       translateToStdAtomName,
                                                       fixBackboneAtomsOfDihedralRestraint,
                                                       isIdenticalRestraint,
                                                       hasInterChainRestraint,
                                                       isAmbigAtomSelection,
                                                       isLongRangeRestraint,
                                                       getAltProtonIdInBondConstraint,
                                                       isLikePheOrTyr,
                                                       getRow,
                                                       getStarAtom,
                                                       resetCombinationId,
                                                       resetMemberId,
                                                       getDistConstraintType,
                                                       getPotentialType,
                                                       getDstFuncForHBond,
                                                       getDstFuncForSsBond,
                                                       getRdcCode)
except ImportError:
    from nmr.NmrDpConstant import (EMPTY_VALUE,
                                   STD_MON_DICT,
                                   REPRESENTATIVE_MODEL_ID,
                                   REPRESENTATIVE_ALT_ID,
                                   DIST_AMBIG_LOW,
                                   DIST_AMBIG_UP,
                                   ANGLE_ERROR_MIN,
                                   ANGLE_ERROR_MAX,
                                   JCOUP_BB_PAIR_CODE,
                                   ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS,
                                   RDC_BB_PAIR_CODE,
                                   PLANE_LIKE_UPPER_LIMIT,
                                   PLANE_LIKE_LOWER_LIMIT)
    from nmr.nef.NefTranslator import NefTranslator
    from nmr.io.CifReader import CifReader
    from nmr.mr.BiosymMRParser import BiosymMRParser
    from nmr.mr.BaseLinearMRParserListener import (BaseLinearMRParserListener,
                                                   convertAtomNameToList)
    from nmr.mr.ParserListenerUtil import (getTypeOfDihedralRestraint,
                                           translateToStdAtomName,
                                           fixBackboneAtomsOfDihedralRestraint,
                                           isIdenticalRestraint,
                                           hasInterChainRestraint,
                                           isAmbigAtomSelection,
                                           isLongRangeRestraint,
                                           getAltProtonIdInBondConstraint,
                                           isLikePheOrTyr,
                                           getRow,
                                           getStarAtom,
                                           resetCombinationId,
                                           resetMemberId,
                                           getDistConstraintType,
                                           getPotentialType,
                                           getDstFuncForHBond,
                                           getDstFuncForSsBond,
                                           getRdcCode)


class BiosymMRParserListener(ParseTreeListener, BaseLinearMRParserListener):
    """ This class defines a complete listener for a parse tree produced by BiosymMRParser.
    """
    __slots__ = ()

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

        self.file_type = 'nm-res-bio'
        self.software_name = 'BIOSYM'

    def enterBiosym_mr(self, ctx: BiosymMRParser.Biosym_mrContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#biosym_mr.
        """

    def exitBiosym_mr(self, ctx: BiosymMRParser.Biosym_mrContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#biosym_mr.
        """

        self.exit()

    def enterDistance_restraints(self, ctx: BiosymMRParser.Distance_restraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_restraints.
        """

        self.cur_subtype = 'dist'

    def exitDistance_restraints(self, ctx: BiosymMRParser.Distance_restraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#distance_restraints.
        """

    def enterDistance_restraint(self, ctx: BiosymMRParser.Distance_restraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_restraint.
        """

        self.distRestraints += 1

        self.atomSelectionSet.clear()

    def exitDistance_restraint(self, ctx: BiosymMRParser.Distance_restraintContext):
        """ Exit a parse tree produced by BiosymMRParser#distance_restraint.
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2):
                self.distRestraints -= 1
                return

            target_value = None
            lower_limit = self.numberSelection[0]
            upper_limit = self.numberSelection[1]
            # obs_value = self.numberSelection[2]
            weight = self.numberSelection[3]
            # weight_ub = self.numberSelection[4]
            # max_penalty = self.numberSelection[5]

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1,
                                                                             convertAtomNameToList(atomId1, 1)[0])
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2,
                                                                             convertAtomNameToList(atomId2, 1)[0])

            if 0 in (len(chainAssign1), len(chainAssign2)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2)

            if len(self.atomSelectionSet) < 2:
                return

            self.allowZeroUpperLimit = False
            if self.reasons is not None and 'model_chain_id_ext' in self.reasons\
               and len(self.atomSelectionSet[0]) > 0\
               and len(self.atomSelectionSet[0]) == len(self.atomSelectionSet[1]):
                chain_id_1 = self.atomSelectionSet[0][0]['chain_id']
                seq_id_1 = self.atomSelectionSet[0][0]['seq_id']
                atom_id_1 = self.atomSelectionSet[0][0]['atom_id']

                chain_id_2 = self.atomSelectionSet[1][0]['chain_id']
                seq_id_2 = self.atomSelectionSet[1][0]['seq_id']
                atom_id_2 = self.atomSelectionSet[1][0]['atom_id']

                if chain_id_1 != chain_id_2 and seq_id_1 == seq_id_2 and atom_id_1 == atom_id_2\
                   and ((chain_id_1 in self.reasons['model_chain_id_ext']
                         and chain_id_2 in self.reasons['model_chain_id_ext'][chain_id_1])
                        or (chain_id_2 in self.reasons['model_chain_id_ext']
                            and chain_id_1 in self.reasons['model_chain_id_ext'][chain_id_2])):
                    self.allowZeroUpperLimit = True
            self.allowZeroUpperLimit |= hasInterChainRestraint(self.atomSelectionSet)

            dstFunc = self.validateDistanceRange(weight, target_value, lower_limit, upper_limit, None, self.omitDistLimitOutlier)

            if dstFunc is None:
                return

            hasOr = bool(ctx.Or(0))

            memberId = '.'
            if self.createSfDict:
                sf = self.getSf(constraintType=getDistConstraintType(self.atomSelectionSet, dstFunc,
                                                                     self.csStat, self.originalFileName),
                                potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))
                sf['id'] += 1
                memberLogicCode = 'OR' if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1 or hasOr else '.'

                if memberLogicCode == 'OR':
                    if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1\
                       and (isAmbigAtomSelection(self.atomSelectionSet[0], self.csStat)
                            or isAmbigAtomSelection(self.atomSelectionSet[1], self.csStat)):
                        memberId = 0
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

            if hasOr:
                comb_idx = 0

                while bool(ctx.Or(comb_idx)):

                    self.atomSelectionSet.clear()

                    comb_idx += 1

                    chainId1, seqId1, compId1, atomId1 =\
                        self.__splitAtomSelectionExpr(str(ctx.Atom_selection(comb_idx * 2)))
                    chainId2, seqId2, compId2, atomId2 =\
                        self.__splitAtomSelectionExpr(str(ctx.Atom_selection(comb_idx * 2 + 1)))

                    if None in (atomId1, atomId2):
                        continue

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

                    for atom1, atom2 in itertools.product(self.atomSelectionSet[0],
                                                          self.atomSelectionSet[1]):
                        atoms = [atom1, atom2]
                        if isIdenticalRestraint(atoms, self.nefT):
                            continue
                        if self.createSfDict and isinstance(memberId, int):
                            star_atom1 =\
                                getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom1))
                            star_atom2 =\
                                getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom2))
                            if None in (star_atom1, star_atom2) or isIdenticalRestraint([star_atom1, star_atom2], self.nefT):
                                continue
                        if self.debug:
                            print(f"subtype={self.cur_subtype} id={self.distRestraints} "
                                  f"atom{comb_idx * 2 + 1}={atom1} atom{(comb_idx + 1) * 2}={atom2} {dstFunc}")
                        if self.createSfDict and sf is not None:
                            if isinstance(memberId, int):
                                if _atom1 is None or isAmbigAtomSelection([_atom1, atom1], self.csStat)\
                                   or isAmbigAtomSelection([_atom2, atom2], self.csStat):
                                    memberId += 1
                                    _atom1, _atom2 = atom1, atom2
                            sf['index_id'] += 1
                            row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                         comb_idx + 1, memberId, memberLogicCode,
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
                sf['loop'].data[-1] = resetMemberId(self.cur_subtype, sf['loop'].data[-1])

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterDistance_constraints(self, ctx: BiosymMRParser.Distance_constraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_constraints.
        """

        self.cur_subtype = 'dist'

    def exitDistance_constraints(self, ctx: BiosymMRParser.Distance_constraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#distance_constraints.
        """

    def enterDistance_constraint(self, ctx: BiosymMRParser.Distance_constraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_constraint.
        """

        self.distRestraints += 1

        self.atomSelectionSet.clear()

    def exitDistance_constraint(self, ctx: BiosymMRParser.Distance_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#distance_constraint.
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2):
                self.dihedRestraints -= 1
                return

            target_value = None
            lower_limit = self.numberSelection[0]
            upper_limit = self.numberSelection[1]
            if len(self.numberSelection) > 2:
                weight = self.numberSelection[2]
            else:
                weight = 1.0
            # weight_ub = self.numberSelection[3]
            # max_penalty = self.numberSelection[4]

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1,
                                                                             convertAtomNameToList(atomId1, 1)[0])
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2,
                                                                             convertAtomNameToList(atomId2, 1)[0])

            if 0 in (len(chainAssign1), len(chainAssign2)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2)

            if len(self.atomSelectionSet) < 2:
                return

            self.allowZeroUpperLimit = False
            if self.reasons is not None and 'model_chain_id_ext' in self.reasons\
               and len(self.atomSelectionSet[0]) > 0\
               and len(self.atomSelectionSet[0]) == len(self.atomSelectionSet[1]):
                chain_id_1 = self.atomSelectionSet[0][0]['chain_id']
                seq_id_1 = self.atomSelectionSet[0][0]['seq_id']
                atom_id_1 = self.atomSelectionSet[0][0]['atom_id']

                chain_id_2 = self.atomSelectionSet[1][0]['chain_id']
                seq_id_2 = self.atomSelectionSet[1][0]['seq_id']
                atom_id_2 = self.atomSelectionSet[1][0]['atom_id']

                if chain_id_1 != chain_id_2 and seq_id_1 == seq_id_2 and atom_id_1 == atom_id_2\
                   and ((chain_id_1 in self.reasons['model_chain_id_ext']
                         and chain_id_2 in self.reasons['model_chain_id_ext'][chain_id_1])
                        or (chain_id_2 in self.reasons['model_chain_id_ext']
                            and chain_id_1 in self.reasons['model_chain_id_ext'][chain_id_2])):
                    self.allowZeroUpperLimit = True
            self.allowZeroUpperLimit |= hasInterChainRestraint(self.atomSelectionSet)

            dstFunc = self.validateDistanceRange(weight, target_value, lower_limit, upper_limit, None, self.omitDistLimitOutlier)

            if dstFunc is None:
                return

            hasOr = bool(ctx.Or(0))

            memberId = '.'
            if self.createSfDict:
                sf = self.getSf(constraintType=getDistConstraintType(self.atomSelectionSet, dstFunc,
                                                                     self.csStat, self.originalFileName),
                                potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))
                sf['id'] += 1
                memberLogicCode = 'OR' if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1 or hasOr else '.'

                if memberLogicCode == 'OR':
                    if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1\
                       and (isAmbigAtomSelection(self.atomSelectionSet[0], self.csStat)
                            or isAmbigAtomSelection(self.atomSelectionSet[1], self.csStat)):
                        memberId = 0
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

            if hasOr:
                comb_idx = 0

                while bool(ctx.Or(comb_idx)):

                    self.atomSelectionSet.clear()

                    comb_idx += 1

                    chainId1, seqId1, compId1, atomId1 =\
                        self.__splitAtomSelectionExpr(str(ctx.Atom_selection(comb_idx * 2)))
                    chainId2, seqId2, compId2, atomId2 =\
                        self.__splitAtomSelectionExpr(str(ctx.Atom_selection(comb_idx * 2 + 1)))

                    if None in (atomId1, atomId2):
                        continue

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

                    for atom1, atom2 in itertools.product(self.atomSelectionSet[0],
                                                          self.atomSelectionSet[1]):
                        atoms = [atom1, atom2]
                        if isIdenticalRestraint(atoms, self.nefT):
                            continue
                        if self.createSfDict and isinstance(memberId, int):
                            star_atom1 =\
                                getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom1))
                            star_atom2 =\
                                getStarAtom(self.authToStarSeq, self.authToOrigSeq, self.offsetHolder, copy.copy(atom2))
                            if None in (star_atom1, star_atom2) or isIdenticalRestraint([star_atom1, star_atom2], self.nefT):
                                continue
                        if self.debug:
                            print(f"subtype={self.cur_subtype} id={self.distRestraints} "
                                  f"atom{comb_idx * 2 + 1}={atom1} atom{(comb_idx + 1) * 2}={atom2} {dstFunc}")
                        if self.createSfDict and sf is not None:
                            if isinstance(memberId, int):
                                if _atom1 is None or isAmbigAtomSelection([_atom1, atom1], self.csStat)\
                                   or isAmbigAtomSelection([_atom2, atom2], self.csStat):
                                    memberId += 1
                                    _atom1, _atom2 = atom1, atom2
                            sf['index_id'] += 1
                            row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                         comb_idx + 1, memberId, memberLogicCode,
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
                sf['loop'].data[-1] = resetMemberId(self.cur_subtype, sf['loop'].data[-1])

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterDistance_wo_w_constraints(self, ctx: BiosymMRParser.Distance_wo_w_constraintsContext
                                       ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_wo_w_constraints.
        """

        self.cur_subtype = 'dist'

    def exitDistance_wo_w_constraints(self, ctx: BiosymMRParser.Distance_constraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#distance_wo_w_constraints.
        """

    def enterDistance_wo_w_constraint(self, ctx: BiosymMRParser.Distance_constraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#distance_wo_w_constraint.
        """

        self.distRestraints += 1

        self.atomSelectionSet.clear()

    def exitDistance_wo_w_constraint(self, ctx: BiosymMRParser.Distance_wo_w_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#distance_wo_w_constraint.
        """

        self.exitDistance_constraint(ctx)

    def __splitAtomSelectionExpr(self, atomSelection: str  # pylint: disable=no-self-use
                                 ) -> Tuple[str, int, str, str]:
        """ Split BIOSYM atom selection expression.
        """

        try:

            atomSel = atomSelection.upper().split(':')

            chainId = int(atomSel[0])

            if '_' in atomSel[1]:
                residue = atomSel[1].split('_')
                compId = residue[0]

            else:
                residue = []
                for idx, c in enumerate(atomSel[1]):
                    if c.isdigit():
                        residue.append(atomSel[1][:idx])
                        residue.append(atomSel[1][idx:])
                        break
                compId = residue[0]

            if compId.endswith("5'") or compId.endswith("3'") and (self.polyDeoxyribonucleotide or self.polyRibonucleotide):
                compId = compId[:-2]

            if self.hasPolySeq and len(compId) == 1 and self.polyDeoxyribonucleotide and not self.polyRibonucleotide\
               and not any(compId in ps['comp_id'] for ps in self.polySeq):
                if any('D' + compId in ps['comp_id'] for ps in self.polySeq):
                    compId = 'D' + compId

            try:
                seqId = int(residue[1])
            except ValueError:
                seqId = int(''.join(c for c in residue[1] if c.isdigit()))
                for c in residue[1]:
                    if c.isdigit():
                        continue
                    chainId = c
                    break

            atomId = atomSel[2]

            if isinstance(chainId, int):
                if self.hasPolySeq and 1 < chainId <= len(self.polySeq):
                    chainId = self.polySeq[chainId-1]['auth_chain_id']
                else:
                    chainId = str(chainId)

            # convert BIOSYM specific amino acids
            if self.hasPolySeq and self.polyPeptide and len(compId) >= 3\
               and (compId not in STD_MON_DICT or compId in ('ASX', 'GLX')):
                if compId == 'ASX' and compId not in self.compIdSet and 'ASP' in self.compIdSet:
                    compId = 'ASP'
                elif compId == 'GLX' and compId not in self.compIdSet and 'GLU' in self.compIdSet:
                    compId = 'GLU'
                else:
                    compId_ = compId[:3]
                    for _compId in self.compIdSet:
                        if _compId.startswith(compId_):
                            compId = _compId
                            break
                    if compId not in STD_MON_DICT:
                        compId_ = compId[:2]
                        for _compId in self.compIdSet:
                            if _compId.startswith(compId_):
                                compId = _compId
                                break

            if self.csStat.getTypeOfCompId(compId)[1] and self.ccU.updateChemCompDict(compId):  # 1fl8
                if atomId.endswith('*'):
                    try:
                        _atomId = f"{atomId[:-1]}'"
                        next(cca for cca in self.ccU.lastAtomDictList if cca['atom_id'] == _atomId)
                        atomId = f"{atomId[:-1]}'"
                        try:
                            _atomId = atomId + "'"
                            next(cca for cca in self.ccU.lastAtomDictList
                                 if cca['atom_id'] == _atomId)
                            atomId = f"{atomId}*"
                        except StopIteration:
                            pass
                    except StopIteration:
                        pass

                elif '*' in atomId:
                    try:
                        _atomId = atomId.replace("*", "'")
                        _atomId_ = translateToStdAtomName(_atomId, compId, ccU=self.ccU)
                        next(cca for cca in self.ccU.lastAtomDictList if cca['atom_id'] == _atomId_)
                        atomId = _atomId
                    except StopIteration:
                        pass

            return chainId, seqId, compId, atomId

        except (ValueError, IndexError):
            return None, None, None, None

    def enterDihedral_angle_restraints(self, ctx: BiosymMRParser.Dihedral_angle_restraintsContext
                                       ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_restraints.
        """

        self.cur_subtype = 'dihed'

    def exitDihedral_angle_restraints(self, ctx: BiosymMRParser.Dihedral_angle_restraintsContext
                                      ):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_restraints.
        """

    def enterDihedral_angle_restraint(self, ctx: BiosymMRParser.Dihedral_angle_restraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_restraint.
        """

        self.dihedRestraints += 1

        self.atomSelectionSet.clear()

    def exitDihedral_angle_restraint(self, ctx: BiosymMRParser.Dihedral_angle_restraintContext):
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_restraint.
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))
            chainId3, seqId3, compId3, atomId3 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(2)))
            chainId4, seqId4, compId4, atomId4 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(3)))

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2, atomId3, atomId4):
                self.dihedRestraints -= 1
                return

            if self.delegateCouplingRestraint():
                self.dihedRestraints -= 1
                self.cur_subtype = 'jcoup'
                self.jcoupRestraints += 1
                self.exitCoupling_restraint(str(ctx.Atom_selection(0)), str(ctx.Atom_selection(1)),
                                            str(ctx.Atom_selection(2)), str(ctx.Atom_selection(3)))
                return

            # cco = self.numberSelection[0]
            # cco_err = self.numberSelection[1]
            weight = self.numberSelection[2]
            # weight_ub = self.numberSelection[3]
            # weight_max = self.numberSelection[4]

            if weight < 0.0:
                self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' must not be a negative value.")
                return
            if weight == 0.0:
                self.f.append(f"[Range value warning] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' should be a positive value.")

            target_value = None
            lower_limit = self.numberSelection[5]
            upper_limit = self.numberSelection[6]

            dstFunc = self.validateAngleRange(weight, target_value, lower_limit, upper_limit)

            if dstFunc is None:
                return

            dstFunc2 = dstFunc3 = dstFunc4 = None

            if len(self.numberSelection) > 8:
                lower_limit2 = self.numberSelection[7]
                upper_limit2 = self.numberSelection[8]

                dstFunc2 = self.validateAngleRange(weight, target_value, lower_limit2, upper_limit2)

            if len(self.numberSelection) > 10:
                lower_limit3 = self.numberSelection[9]
                upper_limit3 = self.numberSelection[10]

                dstFunc3 = self.validateAngleRange(weight, target_value, lower_limit3, upper_limit3)

            if len(self.numberSelection) > 12:
                lower_limit4 = self.numberSelection[11]
                upper_limit4 = self.numberSelection[12]

                dstFunc4 = self.validateAngleRange(weight, target_value, lower_limit4, upper_limit4)

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2, atomId2)
            chainAssign3, asis3 = self.assignCoordPolymerSequenceWithChainId(chainId3, seqId3, compId3, atomId3)
            chainAssign4, asis4 = self.assignCoordPolymerSequenceWithChainId(chainId4, seqId4, compId4, atomId4)

            if 0 in (len(chainAssign1), len(chainAssign2), len(chainAssign3), len(chainAssign4)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1, False)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2, False)
            self.selectCoordAtoms(chainAssign3, seqId3, compId3, atomId3, False)
            self.selectCoordAtoms(chainAssign4, seqId4, compId4, atomId4, False)

            if len(self.atomSelectionSet) < 4:
                return

            try:
                compId = self.atomSelectionSet[0][0]['comp_id']
                peptide, nucleotide, carbohydrate = self.csStat.getTypeOfCompId(compId)
            except IndexError:
                self.areUniqueCoordAtoms('a dihedral angle')
                return

            len_f = len(self.f)
            self.areUniqueCoordAtoms('a dihedral angle',
                                     allow_ambig=True, allow_ambig_warn_title='Ambiguous dihedral angle')
            combinationId = '.' if len_f == len(self.f) else 0

            atomSelTotal = sum(len(s) for s in self.atomSelectionSet)

            if isinstance(combinationId, int):
                fixedAngleName = '.'
                for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                    self.atomSelectionSet[1],
                                                                    self.atomSelectionSet[2],
                                                                    self.atomSelectionSet[3]):
                    atoms = [atom1, atom2, atom3, atom4]
                    angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                           atoms,
                                                           'plane_like' in dstFunc,
                                                           self.cR, self.ccU,
                                                           self.representativeModelId, self.representativeAltId, self.modelNumName)

                    if angleName is not None and angleName.startswith('pseudo'):
                        angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                           atoms,
                                                                                           self.getCurrentRestraint())
                        self.f.append(err)

                    if angleName in EMPTY_VALUE and atomSelTotal != 4:
                        continue

                    fixedAngleName = angleName
                    break

            sf = None
            if self.createSfDict:
                sf = self.getSf(potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))

            first_item = True

            for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                self.atomSelectionSet[1],
                                                                self.atomSelectionSet[2],
                                                                self.atomSelectionSet[3]):
                atoms = [atom1, atom2, atom3, atom4]
                angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                       atoms,
                                                       'plane_like' in dstFunc,
                                                       self.cR, self.ccU,
                                                       self.representativeModelId, self.representativeAltId, self.modelNumName)

                if angleName is not None and angleName.startswith('pseudo'):
                    angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                       atoms,
                                                                                       self.getCurrentRestraint())
                    self.f.append(err)

                if angleName in EMPTY_VALUE and atomSelTotal != 4:
                    continue

                if isinstance(combinationId, int):
                    if angleName != fixedAngleName:
                        continue
                    combinationId += 1
                if self.debug:
                    _dstFunc = f"{dstFunc}"
                    if dstFunc2 is not None:
                        _dstFunc += f" {dstFunc2}"
                    if dstFunc3 is not None:
                        _dstFunc += f" {dstFunc3}"
                    if dstFunc4 is not None:
                        _dstFunc += f" {dstFunc4}"
                    print(f"subtype={self.cur_subtype} id={self.dihedRestraints} angleName={angleName} "
                          f"atom1={atom1} atom2={atom2} atom3={atom3} atom4={atom4} {_dstFunc}")
                if self.createSfDict and sf is not None:
                    if first_item:
                        sf['id'] += 1
                        first_item = False
                    sf['index_id'] += 1
                    if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1'\
                       and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                        dstFunc = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                          dstFunc)
                    row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                 combinationId if dstFunc2 is None else 1, None, angleName,
                                 sf['list_id'], self.entryId, dstFunc,
                                 self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                 atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                    sf['loop'].add_data(row)
                    if dstFunc2 is not None:
                        sf['index_id'] += 1
                        if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1'\
                           and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                            dstFunc2 = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                               dstFunc2)
                        row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                     2, None, angleName,
                                     sf['list_id'], self.entryId, dstFunc2,
                                     self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                     atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                        sf['loop'].add_data(row)
                    if dstFunc3 is not None:
                        sf['index_id'] += 1
                        if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1'\
                           and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                            dstFunc3 = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                               dstFunc3)
                        row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                     3, None, angleName,
                                     sf['list_id'], self.entryId, dstFunc3,
                                     self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                     atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                        sf['loop'].add_data(row)
                    if dstFunc4 is not None:
                        sf['index_id'] += 1
                        if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1'\
                           and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                            dstFunc4 = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                               dstFunc4)
                        row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                     4, None, angleName,
                                     sf['list_id'], self.entryId, dstFunc4,
                                     self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                     atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                        sf['loop'].add_data(row)

            if self.createSfDict and sf is not None and isinstance(combinationId, int) and combinationId == 1 and dstFunc2 is None:
                sf['loop'].data[-1] = resetCombinationId(self.cur_subtype, sf['loop'].data[-1])

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterDihedral_angle_constraints(self, ctx: BiosymMRParser.Dihedral_angle_constraintsContext
                                        ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_constraints.
        """

        self.cur_subtype = 'dihed'

    def exitDihedral_angle_constraints(self, ctx: BiosymMRParser.Dihedral_angle_constraintsContext
                                       ):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_constraints.
        """

    def enterDihedral_angle_constraint(self, ctx: BiosymMRParser.Dihedral_angle_constraintContext
                                       ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_constraint.
        """

        self.dihedRestraints += 1

        self.atomSelectionSet.clear()

    def exitDihedral_angle_constraint(self, ctx: BiosymMRParser.Dihedral_angle_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_constraint.
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))
            chainId3, seqId3, compId3, atomId3 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(2)))
            chainId4, seqId4, compId4, atomId4 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(3)))

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2, atomId3, atomId4):
                self.dihedRestraints -= 1
                return

            if self.delegateCouplingRestraint():
                self.dihedRestraints -= 1
                self.cur_subtype = 'jcoup'
                self.jcoupRestraints += 1
                self.exitCoupling_restraint(str(ctx.Atom_selection(0)), str(ctx.Atom_selection(1)),
                                            str(ctx.Atom_selection(2)), str(ctx.Atom_selection(3)))
                return

            target_value = None
            lower_limit = self.numberSelection[0]
            upper_limit = self.numberSelection[1]

            if self.typeOfNumberSelection[0] == 'float' and self.typeOfNumberSelection[1] == 'int'\
               and 0 <= upper_limit <= PLANE_LIKE_UPPER_LIMIT:
                target_value = lower_limit
                lower_limit = target_value + PLANE_LIKE_LOWER_LIMIT
                upper_limit = target_value + PLANE_LIKE_UPPER_LIMIT
                target_value = None

            if len(self.numberSelection) > 2:
                weight = self.numberSelection[2]
            else:
                weight = 1.0
            # weight_ub = self.numberSelection[3]
            # weight_max = self.numberSelection[4]

            if weight < 0.0:
                self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' must not be a negative value.")
                return
            if weight == 0.0:
                self.f.append(f"[Range value warning] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' should be a positive value.")

            dstFunc = self.validateAngleRange(weight, target_value, lower_limit, upper_limit)

            if dstFunc is None:
                return

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2, atomId2)
            chainAssign3, asis3 = self.assignCoordPolymerSequenceWithChainId(chainId3, seqId3, compId3, atomId3)
            chainAssign4, asis4 = self.assignCoordPolymerSequenceWithChainId(chainId4, seqId4, compId4, atomId4)

            if 0 in (len(chainAssign1), len(chainAssign2), len(chainAssign3), len(chainAssign4)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1, False)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2, False)
            self.selectCoordAtoms(chainAssign3, seqId3, compId3, atomId3, False)
            self.selectCoordAtoms(chainAssign4, seqId4, compId4, atomId4, False)

            if len(self.atomSelectionSet) < 4:
                return

            try:
                compId = self.atomSelectionSet[0][0]['comp_id']
                peptide, nucleotide, carbohydrate = self.csStat.getTypeOfCompId(compId)
            except IndexError:
                self.areUniqueCoordAtoms('a dihedral angle')
                return

            len_f = len(self.f)
            self.areUniqueCoordAtoms('a dihedral angle',
                                     allow_ambig=True, allow_ambig_warn_title='Ambiguous dihedral angle')
            combinationId = '.' if len_f == len(self.f) else 0

            atomSelTotal = sum(len(s) for s in self.atomSelectionSet)

            if isinstance(combinationId, int):
                fixedAngleName = '.'
                for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                    self.atomSelectionSet[1],
                                                                    self.atomSelectionSet[2],
                                                                    self.atomSelectionSet[3]):
                    atoms = [atom1, atom2, atom3, atom4]
                    angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                           atoms,
                                                           'plane_like' in dstFunc,
                                                           self.cR, self.ccU,
                                                           self.representativeModelId, self.representativeAltId, self.modelNumName)

                    if angleName is not None and angleName.startswith('pseudo'):
                        angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                           atoms,
                                                                                           self.getCurrentRestraint())
                        self.f.append(err)

                    if angleName in EMPTY_VALUE and atomSelTotal != 4:
                        continue

                    fixedAngleName = angleName
                    break

            sf = None
            if self.createSfDict:
                sf = self.getSf(potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))

            first_item = True

            for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                self.atomSelectionSet[1],
                                                                self.atomSelectionSet[2],
                                                                self.atomSelectionSet[3]):
                atoms = [atom1, atom2, atom3, atom4]
                angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                       atoms,
                                                       'plane_like' in dstFunc,
                                                       self.cR, self.ccU,
                                                       self.representativeModelId, self.representativeAltId, self.modelNumName)

                if angleName is not None and angleName.startswith('pseudo'):
                    angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                       atoms,
                                                                                       self.getCurrentRestraint())
                    self.f.append(err)

                if angleName in EMPTY_VALUE and atomSelTotal != 4:
                    continue

                if isinstance(combinationId, int):
                    if angleName != fixedAngleName:
                        continue
                    combinationId += 1
                if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1' and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                    dstFunc = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                      dstFunc)
                if self.debug:
                    print(f"subtype={self.cur_subtype} id={self.dihedRestraints} angleName={angleName} "
                          f"atom1={atom1} atom2={atom2} atom3={atom3} atom4={atom4} {dstFunc}")
                if self.createSfDict and sf is not None:
                    if first_item:
                        sf['id'] += 1
                        first_item = False
                    sf['index_id'] += 1
                    row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                 combinationId, None, angleName,
                                 sf['list_id'], self.entryId, dstFunc,
                                 self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                 atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                    sf['loop'].add_data(row)

            if self.createSfDict and sf is not None and isinstance(combinationId, int) and combinationId == 1:
                sf['loop'].data[-1] = resetCombinationId(self.cur_subtype, sf['loop'].data[-1])

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterDihedral_angle_wo_w_constraints(self, ctx: BiosymMRParser.Dihedral_angle_wo_w_constraintsContext
                                             ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_wo_w_constraints.
        """

        self.cur_subtype = 'dihed'

    def exitDihedral_angle_wo_w_constraints(self, ctx: BiosymMRParser.Dihedral_angle_wo_w_constraintsContext
                                            ):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_wo_w_constraints.
        """

    def enterDihedral_angle_wo_w_constraint(self, ctx: BiosymMRParser.Dihedral_angle_wo_w_constraintContext
                                            ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#dihedral_angle_wo_w_constraint.
        """

        self.dihedRestraints += 1

        self.atomSelectionSet.clear()

    def exitDihedral_angle_wo_w_constraint(self, ctx: BiosymMRParser.Dihedral_angle_wo_w_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#dihedral_angle_wo_w_constraint.
        """

        self.exitDihedral_angle_constraint(ctx)

    def delegateCouplingRestraint(self) -> bool:
        """ Check whether dihedral angle restraint is delegated to J-coupling restraint
        """

        if len(self.numberSelection) < 5:
            return False

        coup = self.numberSelection[0]
        if 0 < coup < 20.0:
            pass
        else:
            return False

        low = self.numberSelection[1]
        up = self.numberSelection[2]

        if ANGLE_ERROR_MIN < low < up < ANGLE_ERROR_MAX:
            pass
        else:
            return False

        low2 = self.numberSelection[3]
        up2 = self.numberSelection[4]

        if ANGLE_ERROR_MIN < low2 < up2 < ANGLE_ERROR_MAX:
            pass
        else:
            return False

        avr = (low + up) / 2.0
        avr2 = (low2 + up2) / 2.0

        if low2 < avr < up2 or low < avr2 < up:
            return False

        return True

    def exitCoupling_restraint(self, atom_sel1: str, atom_sel2: str, atom_sel3: str, atom_sel4: str):
        """ Delegated function for J-coupling restraint
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(atom_sel1)
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(atom_sel2)
            chainId3, seqId3, compId3, atomId3 = self.__splitAtomSelectionExpr(atom_sel3)
            chainId4, seqId4, compId4, atomId4 = self.__splitAtomSelectionExpr(atom_sel4)

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2, atomId3, atomId4):
                self.jcoupRestraints -= 1
                return

            target_value = self.numberSelection[0]
            lower_limit = upper_limit = None
            weight = 1.0

            dstFunc = self.validateRdcRange(weight, 1, target_value, lower_limit, upper_limit)

            if dstFunc is None:
                return

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2, atomId2)
            chainAssign3, asis3 = self.assignCoordPolymerSequenceWithChainId(chainId3, seqId3, compId3, atomId3)
            chainAssign4, asis4 = self.assignCoordPolymerSequenceWithChainId(chainId4, seqId4, compId4, atomId4)

            if 0 in (len(chainAssign1), len(chainAssign2), len(chainAssign3), len(chainAssign4)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1, False)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2, False)
            self.selectCoordAtoms(chainAssign3, seqId3, compId3, atomId3, False)
            self.selectCoordAtoms(chainAssign4, seqId4, compId4, atomId4, False)

            if len(self.atomSelectionSet) != 4:
                return

            if not self.areUniqueCoordAtoms('a J-coupling'):
                return

            for i in range(0, len(self.atomSelectionSet), 4):
                chain_id_1 = self.atomSelectionSet[i][0]['chain_id']
                seq_id_1 = self.atomSelectionSet[i][0]['seq_id']
                comp_id_1 = self.atomSelectionSet[i][0]['comp_id']
                atom_id_1 = self.atomSelectionSet[i][0]['atom_id']

                chain_id_2 = self.atomSelectionSet[i + 3][0]['chain_id']
                seq_id_2 = self.atomSelectionSet[i + 3][0]['seq_id']
                comp_id_2 = self.atomSelectionSet[i + 3][0]['comp_id']
                atom_id_2 = self.atomSelectionSet[i + 3][0]['atom_id']

                if (atom_id_1[0] not in ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS) or (atom_id_2[0] not in ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS):
                    self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                                  "Non-magnetic susceptible spin appears in J-coupling vector; "
                                  f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                  f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                    return

                if chain_id_1 != chain_id_2:
                    ps1 = next((ps for ps in self.polySeq
                                if ps['auth_chain_id'] == chain_id_1 and 'identical_auth_chain_id' in ps), None)
                    ps2 = next((ps for ps in self.polySeq
                                if ps['auth_chain_id'] == chain_id_2 and 'identical_auth_chain_id' in ps), None)
                    if ps1 is None and ps2 is None:
                        self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                                      "Found inter-chain J-coupling vector; "
                                      f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                      f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                        return

                elif abs(seq_id_1 - seq_id_2) > 1:
                    if abs(seq_id_1 - seq_id_2) > 2 or {atom_id_1, atom_id_2} != {'H', 'N'}:
                        self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                                      "Found inter-residue J-coupling vector; "
                                      f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                      f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                        return

                elif abs(seq_id_1 - seq_id_2) == 1:

                    if self.csStat.peptideLike(comp_id_1) and self.csStat.peptideLike(comp_id_2) and\
                            ((seq_id_1 < seq_id_2 and atom_id_1 == 'C' and atom_id_2 in JCOUP_BB_PAIR_CODE)
                             or (seq_id_1 > seq_id_2 and atom_id_1 in JCOUP_BB_PAIR_CODE and atom_id_2 == 'C')
                             or (seq_id_1 < seq_id_2 and atom_id_1.startswith('HA') and atom_id_2 in ('H', 'N'))
                             or (seq_id_1 > seq_id_2 and atom_id_1 in ('H', 'N') and atom_id_2.startswith('HA'))
                             or {atom_id_1, atom_id_2} == {'H', 'N'}):
                        pass

                    elif self.csStat.getTypeOfCompId(comp_id_1)[1] and self.csStat.getTypeOfCompId(comp_id_1)[1]\
                            and seq_id_1 < seq_id_2 and atom_id_2 == 'P':
                        pass

                    else:
                        self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                                      "Found inter-residue J-coupling vector; "
                                      f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                      f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                        return

                elif atom_id_1 == atom_id_2:
                    self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                                  "Found zero J-coupling vector; "
                                  f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                  f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                    return

            sf = None
            if self.createSfDict:
                sf = self.getSf(potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))
                sf['id'] += 1

            for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                self.atomSelectionSet[1],
                                                                self.atomSelectionSet[2],
                                                                self.atomSelectionSet[3]):
                if isLongRangeRestraint([atom1, atom2, atom3, atom4], self.polySeq if self.gapInAuthSeq else None):
                    if {atom1['atom_id'], atom4['atom_id']} != {'H', 'N'}:
                        continue
                if self.debug:
                    print(f"subtype={self.cur_subtype} id={self.jcoupRestraints} "
                          f"atom1={atom1} atom2={atom2} atom3={atom3} atom4={atom4} {dstFunc}")
                if self.createSfDict and sf is not None:
                    sf['index_id'] += 1
                    row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                 '.', None, None,
                                 sf['list_id'], self.entryId, dstFunc,
                                 self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                 atom1, atom2, atom3, atom4, asis1=asis1, asis2=asis2, asis3=asis3, asis4=asis4)
                    sf['loop'].add_data(row)

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterRdc_restraints(self, ctx: BiosymMRParser.Rdc_restraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#rdc_restraints.
        """

        self.cur_subtype = 'rdc'

    # Exit a parse tree produced by BiosymMRParser#rdc_restraints.
    def exitRdc_restraints(self, ctx: BiosymMRParser.Rdc_restraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#rdc_restraints.
        """

    def enterRdc_restraint(self, ctx: BiosymMRParser.Rdc_restraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#rdc_restraint.
        """

        self.rdcRestraints += 1

        self.atomSelectionSet.clear()

    # Exit a parse tree produced by BiosymMRParser#rdc_restraints.
    def exitRdc_restraint(self, ctx: BiosymMRParser.Rdc_restraintContext):
        """ Exit a parse tree produced by BiosymMRParser#rdc_restraint.
        """

        try:

            chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
            chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))

            if len(self.numberSelection) == 0 or None in self.numberSelection or None in (atomId1, atomId2):
                self.rdcRestraints -= 1
                return

            target = self.numberSelection[0]
            error = abs(self.numberSelection[1])
            weight = self.numberSelection[2]
            orientation = int(self.numberSelection[3])

            if weight < 0.0:
                self.f.append(f"[Unsupported data] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' must not be a negative value.")
                return
            if weight == 0.0:
                self.f.append(f"[Range value warning] {self.getCurrentRestraint()}"
                              f"The relative weight value of '{weight}' should be a positive value.")

            lower_limit = target - error
            upper_limit = target + error

            dstFunc = self.validateRdcRange(weight, orientation, target, lower_limit, upper_limit)

            if dstFunc is None:
                return

            if not self.hasPolySeq and not self.hasNonPolySeq:
                return

            self.retrieveLocalSeqScheme()

            chainAssign1, asis1 = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)
            chainAssign2, asis2 = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2, atomId2)

            if 0 in (len(chainAssign1), len(chainAssign2)):
                return

            self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1, False)
            self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2, False)

            if len(self.atomSelectionSet) != 2:
                return

            try:
                chain_id_1 = self.atomSelectionSet[0][0]['chain_id']
                seq_id_1 = self.atomSelectionSet[0][0]['seq_id']
                comp_id_1 = self.atomSelectionSet[0][0]['comp_id']
                atom_id_1 = self.atomSelectionSet[0][0]['atom_id']

                chain_id_2 = self.atomSelectionSet[1][0]['chain_id']
                seq_id_2 = self.atomSelectionSet[1][0]['seq_id']
                comp_id_2 = self.atomSelectionSet[1][0]['comp_id']
                atom_id_2 = self.atomSelectionSet[1][0]['atom_id']
            except IndexError:
                self.areUniqueCoordAtoms('an RDC')
                return

            if (atom_id_1[0] not in ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS) or (atom_id_2[0] not in ISOTOPE_NUMBERS_OF_NMR_OBS_NUCS):
                self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                              "Non-magnetic susceptible spin appears in RDC vector; "
                              f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                              f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                return

            if chain_id_1 != chain_id_2:
                ps1 = next((ps for ps in self.polySeq
                            if ps['auth_chain_id'] == chain_id_1 and 'identical_auth_chain_id' in ps), None)
                ps2 = next((ps for ps in self.polySeq
                            if ps['auth_chain_id'] == chain_id_2 and 'identical_auth_chain_id' in ps), None)
                if ps1 is None and ps2 is None:
                    self.f.append(f"[Anomalous RDC vector] {self.getCurrentRestraint()}"
                                  "Found inter-chain RDC vector; "
                                  f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                  f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                    return

            elif abs(seq_id_1 - seq_id_2) > 1:
                ps1 = next((ps for ps in self.polySeq
                            if ps['auth_chain_id'] == chain_id_1 and 'gap_in_auth_seq' in ps and ps['gap_in_auth_seq']), None)
                if ps1 is None:
                    self.f.append(f"[Anomalous RDC vector] {self.getCurrentRestraint()}"
                                  "Found inter-residue RDC vector; "
                                  f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                  f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                    return

            elif abs(seq_id_1 - seq_id_2) == 1:

                if self.csStat.peptideLike(comp_id_1) and self.csStat.peptideLike(comp_id_2) and\
                        ((seq_id_1 < seq_id_2 and atom_id_1 == 'C' and atom_id_2 in RDC_BB_PAIR_CODE)
                         or (seq_id_1 > seq_id_2 and atom_id_1 in RDC_BB_PAIR_CODE and atom_id_2 == 'C')
                         or (seq_id_1 < seq_id_2 and atom_id_1.startswith('HA') and atom_id_2 == 'H')
                         or (seq_id_1 > seq_id_2 and atom_id_1 == 'H' and atom_id_2.startswith('HA'))):
                    pass

                else:
                    self.f.append(f"[Anomalous RDC vector] {self.getCurrentRestraint()}"
                                  "Found inter-residue RDC vector; "
                                  f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                  f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                    return

            elif atom_id_1 == atom_id_2:
                self.f.append(f"[Invalid data] {self.getCurrentRestraint()}"
                              "Found zero RDC vector; "
                              f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                              f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")
                return

            elif self.ccU.updateChemCompDict(comp_id_1):  # matches with comp_id in CCD

                if not self.ccU.hasBond(comp_id_1, atom_id_1, atom_id_2):

                    if self.nefT.validate_comp_atom(comp_id_1, atom_id_1) and self.nefT.validate_comp_atom(comp_id_2, atom_id_2):
                        self.f.append(f"[Anomalous RDC vector] {self.getCurrentRestraint()}"
                                      "Found an RDC vector over multiple covalent bonds; "
                                      f"({chain_id_1}:{seq_id_1}:{comp_id_1}:{atom_id_1}, "
                                      f"{chain_id_2}:{seq_id_2}:{comp_id_2}:{atom_id_2}).")

            combinationId = '.'
            if self.createSfDict:
                sf = self.getSf(potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc),
                                rdcCode=getRdcCode([self.atomSelectionSet[0][0], self.atomSelectionSet[1][0]]),
                                orientationId=orientation)
                sf['id'] += 1
                if len(self.atomSelectionSet[0]) > 1 or len(self.atomSelectionSet[1]) > 1:
                    combinationId = 0

            for atom1, atom2 in itertools.product(self.atomSelectionSet[0],
                                                  self.atomSelectionSet[1]):
                atoms = [atom1, atom2]
                if isIdenticalRestraint(atoms, self.nefT):
                    continue
                if isLongRangeRestraint(atoms, self.polySeq if self.gapInAuthSeq else None):
                    continue
                if isinstance(combinationId, int):
                    combinationId += 1
                if self.debug:
                    print(f"subtype={self.cur_subtype} id={self.rdcRestraints} "
                          f"atom1={atom1} atom2={atom2} {dstFunc}")
                if self.createSfDict and sf is not None:
                    sf['index_id'] += 1
                    row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                                 combinationId, None, None,
                                 sf['list_id'], self.entryId, dstFunc,
                                 self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                                 atom1, atom2, asis1=asis1, asis2=asis2)
                    sf['loop'].add_data(row)

            if self.createSfDict and sf is not None and isinstance(combinationId, int) and combinationId == 1:
                sf['loop'].data[-1] = resetCombinationId(self.cur_subtype, sf['loop'].data[-1])

        finally:
            self.numberSelection.clear()
            self.typeOfNumberSelection.clear()

    def enterChirality_constraints(self, ctx: BiosymMRParser.Chirality_constraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#chirality_constraints.
        """

        self.cur_subtype = 'geo'

    def exitChirality_constraints(self, ctx: BiosymMRParser.Chirality_constraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#chirality_constraints.
        """

    def enterChirality_constraint(self, ctx: BiosymMRParser.Chirality_constraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#chirality_constraint.
        """

        self.geoRestraints += 1

        self.atomSelectionSet.clear()

    def exitChirality_constraint(self, ctx: BiosymMRParser.Chirality_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#chirality_constraint.
        """

        chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection()))

        chirality = str(ctx.Chiral_code())

        if not self.hasPolySeq and not self.hasNonPolySeq or atomId1 is None:
            return

        self.retrieveLocalSeqScheme()

        chainAssign1, _ = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)

        if len(chainAssign1) == 0:
            return

        self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1)

        if len(self.atomSelectionSet) < 2:
            return

        if not self.areUniqueCoordAtoms('a chirality'):
            return

        if self.createSfDict:
            sf = self.getSf('BIOSYM chirality constraint')
            sf['id'] += 1
            if len(sf['loop']['tags']) == 0:
                sf['loop']['tags'] = ['index_id', 'id',
                                      'auth_asym_id', 'auth_seq_id', 'auth_comp_id', 'auth_atom_id',
                                      'chirality',
                                      'list_id']

        for atom1 in self.atomSelectionSet[0]:
            if self.debug:
                print(f"subtype={self.cur_subtype} id={self.geoRestraints} "
                      f"atom={atom1} chirality={chirality}")
            if self.createSfDict and sf is not None:
                sf['index_id'] += 1
                sf['loop']['data'].append([sf['index_id'], sf['id'],
                                           atom1['chain_id'], atom1['seq_id'], atom1['comp_id'], atom1['atom_id'],
                                           chirality,
                                           sf['list_id']])

    def enterProchirality_constraints(self, ctx: BiosymMRParser.Prochirality_constraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#prochirality_constraints.
        """

        self.cur_subtype = 'geo'

    def exitProchirality_constraints(self, ctx: BiosymMRParser.Prochirality_constraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#prochirality_constraints.
        """

    def enterProchirality_constraint(self, ctx: BiosymMRParser.Prochirality_constraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#prochirality_constraint.
        """

        self.geoRestraints += 1

        self.atomSelectionSet.clear()

    def exitProchirality_constraint(self, ctx: BiosymMRParser.Prochirality_constraintContext):
        """ Exit a parse tree produced by BiosymMRParser#prochirality_constraint.
        """

        chainId1, seqId1, compId1, atomId1 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(0)))
        chainId2, seqId2, compId2, atomId2 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(1)))
        chainId3, seqId3, compId3, atomId3 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(2)))
        chainId4, seqId4, compId4, atomId4 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(3)))
        chainId5, seqId5, compId5, atomId5 = self.__splitAtomSelectionExpr(str(ctx.Atom_selection(4)))

        if not self.hasPolySeq and not self.hasNonPolySeq or None in (atomId1, atomId2, atomId3, atomId4, atomId5):
            return

        self.retrieveLocalSeqScheme()

        chainAssign1, _ = self.assignCoordPolymerSequenceWithChainId(chainId1, seqId1, compId1, atomId1)
        chainAssign2, _ = self.assignCoordPolymerSequenceWithChainId(chainId2, seqId2, compId2, atomId2)
        chainAssign3, _ = self.assignCoordPolymerSequenceWithChainId(chainId3, seqId3, compId3, atomId3)
        chainAssign4, _ = self.assignCoordPolymerSequenceWithChainId(chainId4, seqId4, compId4, atomId4)
        chainAssign5, _ = self.assignCoordPolymerSequenceWithChainId(chainId5, seqId5, compId5, atomId5)

        if 0 in (len(chainAssign1), len(chainAssign2), len(chainAssign3), len(chainAssign4), len(chainAssign5)):
            return

        self.selectCoordAtoms(chainAssign1, seqId1, compId1, atomId1)
        self.selectCoordAtoms(chainAssign2, seqId2, compId2, atomId2)
        self.selectCoordAtoms(chainAssign3, seqId3, compId3, atomId3, False)
        self.selectCoordAtoms(chainAssign4, seqId4, compId4, atomId4, False)
        self.selectCoordAtoms(chainAssign4, seqId4, compId4, atomId4, False)

        if len(self.atomSelectionSet) < 5:
            return

        if self.createSfDict:
            sf = self.getSf('BIOSYM prochirality constraint')
            sf['id'] += 1
            if len(sf['loop']['tags']) == 0:
                sf['loop']['tags'] = ['index_id', 'id',
                                      'auth_asym_id_1', 'auth_seq_id_1', 'auth_comp_id_1', 'auth_atom_id_1',
                                      'auth_asym_id_2', 'auth_seq_id_2', 'auth_comp_id_2', 'auth_atom_id_2',
                                      'auth_asym_id_3', 'auth_seq_id_3', 'auth_comp_id_3', 'auth_atom_id_3',
                                      'auth_asym_id_4', 'auth_seq_id_4', 'auth_comp_id_4', 'auth_atom_id_4',
                                      'auth_asym_id_5', 'auth_seq_id_5', 'auth_comp_id_5', 'auth_atom_id_5',
                                      'list_id']

        for atom1, atom2, atom3, atom4, atom5 in itertools.product(self.atomSelectionSet[0],
                                                                   self.atomSelectionSet[1],
                                                                   self.atomSelectionSet[2],
                                                                   self.atomSelectionSet[3],
                                                                   self.atomSelectionSet[4]):
            if self.debug:
                print(f"subtype={self.cur_subtype} id={self.geoRestraints} "
                      f"atom1={atom1} atom2={atom2} atom3={atom3} atom4={atom4} atom5={atom5}")
            if self.createSfDict and sf is not None:
                sf['index_id'] += 1
                sf['loop']['data'].append([sf['index_id'], sf['id'],
                                           atom1['chain_id'], atom1['seq_id'], atom1['comp_id'], atom1['atom_id'],
                                           atom2['chain_id'], atom2['seq_id'], atom2['comp_id'], atom2['atom_id'],
                                           atom3['chain_id'], atom3['seq_id'], atom3['comp_id'], atom3['atom_id'],
                                           atom4['chain_id'], atom4['seq_id'], atom4['comp_id'], atom4['atom_id'],
                                           atom5['chain_id'], atom5['seq_id'], atom5['comp_id'], atom5['atom_id'],
                                           sf['list_id']])

    def enterMixing_time(self, ctx: BiosymMRParser.Mixing_timeContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#mixing_time.
        """

    def exitMixing_time(self, ctx: BiosymMRParser.Mixing_timeContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#mixing_time.
        """

    def enterNumber(self, ctx: BiosymMRParser.NumberContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#number.
        """

    def exitNumber(self, ctx: BiosymMRParser.NumberContext):
        """ Exit a parse tree produced by BiosymMRParser#number.
        """

        if ctx.Float():
            self.numberSelection.append(float(str(ctx.Float())))
            self.typeOfNumberSelection.append('float')

        elif ctx.Float_DecimalComma():
            self.numberSelection.append(float(str(ctx.Float_DecimalComma()).replace(',', '.', 1)))
            self.typeOfNumberSelection.append('float')

        elif ctx.Integer():
            self.numberSelection.append(float(str(ctx.Integer())))
            self.typeOfNumberSelection.append('int')

        else:
            self.numberSelection.append(None)
            self.typeOfNumberSelection.append(None)

    def enterIns_distance_restraints(self, ctx: BiosymMRParser.Ins_distance_restraintsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#ins_distance_restraints.
        """

        self.cur_subtype = 'dist'

    def exitIns_distance_restraints(self, ctx: BiosymMRParser.Ins_distance_restraintsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_distance_restraints.
        """

    def enterIns_distance_restraint(self, ctx: BiosymMRParser.Ins_distance_restraintContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#ins_distance_restraint.
        """

        self.distRestraints += 1

        self.atomSelectionSet.clear()
        self.insAtomSelection.clear()

    def exitIns_distance_restraint(self, ctx: BiosymMRParser.Ins_distance_restraintContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_distance_restraint.
        """

        if len(self.insAtomSelection) != 2:
            self.distRestraints -= 1
            return

        chainId1, seqId1, atomId1 = self.insAtomSelection[0]
        chainId2, seqId2, atomId2 = self.insAtomSelection[1]

        target_value = None
        lower_limit = self.cur_lower_limit
        upper_limit = self.cur_upper_limit

        weight = 1.0

        if not self.hasPolySeq and not self.hasNonPolySeq:
            return

        if None in (atomId1, atomId2):
            self.distRestraints -= 1
            return

        self.retrieveLocalSeqScheme()

        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId1):
            chainId1 = None
        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId2):
            chainId2 = None

        chainAssign1 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId1, seqId1,
                                                                               convertAtomNameToList(atomId1, 1)[0])
        chainAssign2 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId2, seqId2,
                                                                               convertAtomNameToList(atomId2, 1)[0])

        if 0 in (len(chainAssign1), len(chainAssign2)):
            return

        self.selectCoordAtoms(chainAssign1, seqId1, None, atomId1)
        self.selectCoordAtoms(chainAssign2, seqId2, None, atomId2)

        if len(self.atomSelectionSet) < 2:
            return

        self.allowZeroUpperLimit = False
        if self.reasons is not None and 'model_chain_id_ext' in self.reasons\
           and len(self.atomSelectionSet[0]) > 0\
           and len(self.atomSelectionSet[0]) == len(self.atomSelectionSet[1]):
            chain_id_1 = self.atomSelectionSet[0][0]['chain_id']
            seq_id_1 = self.atomSelectionSet[0][0]['seq_id']
            atom_id_1 = self.atomSelectionSet[0][0]['atom_id']

            chain_id_2 = self.atomSelectionSet[1][0]['chain_id']
            seq_id_2 = self.atomSelectionSet[1][0]['seq_id']
            atom_id_2 = self.atomSelectionSet[1][0]['atom_id']

            if chain_id_1 != chain_id_2 and seq_id_1 == seq_id_2 and atom_id_1 == atom_id_2\
               and ((chain_id_1 in self.reasons['model_chain_id_ext']
                     and chain_id_2 in self.reasons['model_chain_id_ext'][chain_id_1])
                    or (chain_id_2 in self.reasons['model_chain_id_ext']
                        and chain_id_1 in self.reasons['model_chain_id_ext'][chain_id_2])):
                self.allowZeroUpperLimit = True
        self.allowZeroUpperLimit |= hasInterChainRestraint(self.atomSelectionSet)

        dstFunc = self.validateDistanceRange(weight, target_value, lower_limit, upper_limit, None, self.omitDistLimitOutlier)

        if dstFunc is None:
            atom1 = self.atomSelectionSet[0][0]
            atom2 = self.atomSelectionSet[1][0]

            dstFunc = getDstFuncForHBond(atom1, atom2) if atom1['atom_id'][0] != 'S' or atom2['atom_id'][1] != 'S'\
                else getDstFuncForSsBond(atom1, atom2)

            try:
                if self.validateDistanceRange(float(dstFunc['weight']), None,
                                              float(dstFunc['lower_limit']),
                                              float(dstFunc['upper_limit']),
                                              None, self.omitDistLimitOutlier) is None:
                    return
            except (ValueError, TypeError):
                return

        memberId = '.'
        if self.createSfDict:
            sf = self.getSf(constraintType=getDistConstraintType(self.atomSelectionSet, dstFunc,
                                                                 self.csStat, self.originalFileName),
                            potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))
            sf['id'] += 1
            memberLogicCode = 'OR' if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1 else '.'

            if memberLogicCode == 'OR':
                if len(self.atomSelectionSet[0]) * len(self.atomSelectionSet[1]) > 1\
                   and (isAmbigAtomSelection(self.atomSelectionSet[0], self.csStat)
                        or isAmbigAtomSelection(self.atomSelectionSet[1], self.csStat)):
                    memberId = 0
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
                             '.', memberId, memberLogicCode,
                             sf['list_id'], self.entryId, dstFunc,
                             self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                             atom1, atom2)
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
            sf['loop'].data[-1] = resetMemberId(self.cur_subtype, sf['loop'].data[-1])

    def enterIns_dihedral_angle_restraints(self, ctx: BiosymMRParser.Ins_dihedral_angle_restraintsContext
                                           ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#ins_dihedral_angle_restraints.
        """

        self.cur_subtype = 'dihed'

    def exitIns_dihedral_angle_restraints(self, ctx: BiosymMRParser.Ins_dihedral_angle_restraintsContext
                                          ):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_dihedral_angle_restraints.
        """

    def enterIns_dihedral_angle_restraint(self, ctx: BiosymMRParser.Ins_dihedral_angle_restraintContext
                                          ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#ins_dihedral_angle_restraint.
        """

        self.dihedRestraints += 1

        self.atomSelectionSet.clear()
        self.insAtomSelection.clear()

    def exitIns_dihedral_angle_restraint(self, ctx: BiosymMRParser.Ins_dihedral_angle_restraintContext
                                         ):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_dihedral_angle_restraint.
        """

        if len(self.insAtomSelection) != 4:
            self.dihedRestraints -= 1
            return

        chainId1, seqId1, atomId1 = self.insAtomSelection[0]
        chainId2, seqId2, atomId2 = self.insAtomSelection[1]
        chainId3, seqId3, atomId3 = self.insAtomSelection[2]
        chainId4, seqId4, atomId4 = self.insAtomSelection[3]

        target_value = None
        lower_limit = self.cur_lower_limit
        upper_limit = self.cur_upper_limit

        weight = 1.0

        if not self.hasPolySeq and not self.hasNonPolySeq:
            return

        if None in (atomId1, atomId2, atomId3, atomId4):
            self.dihedRestraints -= 1
            return

        dstFunc = self.validateAngleRange(weight, target_value, lower_limit, upper_limit)

        if dstFunc is None:
            return

        self.retrieveLocalSeqScheme()

        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId1):
            chainId1 = None
        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId2):
            chainId2 = None
        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId3):
            chainId3 = None
        if not any(True for ps in self.polySeq if ps['auth_chain_id'] == chainId4):
            chainId4 = None

        chainAssign1 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId1, seqId1, atomId1)
        chainAssign2 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId2, seqId2, atomId2)
        chainAssign3 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId3, seqId3, atomId3)
        chainAssign4 = self.assignCoordPolymerSequenceWithChainIdWithoutCompId(chainId4, seqId4, atomId4)

        if 0 in (len(chainAssign1), len(chainAssign2), len(chainAssign3), len(chainAssign4)):
            return

        self.selectCoordAtoms(chainAssign1, seqId1, None, atomId1, False)
        self.selectCoordAtoms(chainAssign2, seqId2, None, atomId2, False)
        self.selectCoordAtoms(chainAssign3, seqId3, None, atomId3, False)
        self.selectCoordAtoms(chainAssign4, seqId4, None, atomId4, False)

        if len(self.atomSelectionSet) < 4:
            return

        try:
            compId = self.atomSelectionSet[0][0]['comp_id']
            peptide, nucleotide, carbohydrate = self.csStat.getTypeOfCompId(compId)
        except IndexError:
            self.areUniqueCoordAtoms('a dihedral angle')
            return

        len_f = len(self.f)
        self.areUniqueCoordAtoms('a dihedral angle',
                                 allow_ambig=True, allow_ambig_warn_title='Ambiguous dihedral angle')
        combinationId = '.' if len_f == len(self.f) else 0

        atomSelTotal = sum(len(s) for s in self.atomSelectionSet)

        if isinstance(combinationId, int):
            fixedAngleName = '.'
            for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                                self.atomSelectionSet[1],
                                                                self.atomSelectionSet[2],
                                                                self.atomSelectionSet[3]):
                atoms = [atom1, atom2, atom3, atom4]
                angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                       atoms,
                                                       'plane_like' in dstFunc,
                                                       self.cR, self.ccU,
                                                       self.representativeModelId, self.representativeAltId, self.modelNumName)

                if angleName is not None and angleName.startswith('pseudo'):
                    angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                       atoms,
                                                                                       self.getCurrentRestraint())
                    self.f.append(err)

                if angleName in EMPTY_VALUE and atomSelTotal != 4:
                    continue

                fixedAngleName = angleName
                break

        sf = None
        if self.createSfDict:
            sf = self.getSf(potentialType=getPotentialType(self.file_type, self.cur_subtype, dstFunc))

        first_item = True

        for atom1, atom2, atom3, atom4 in itertools.product(self.atomSelectionSet[0],
                                                            self.atomSelectionSet[1],
                                                            self.atomSelectionSet[2],
                                                            self.atomSelectionSet[3]):
            atoms = [atom1, atom2, atom3, atom4]
            angleName = getTypeOfDihedralRestraint(peptide, nucleotide, carbohydrate,
                                                   atoms,
                                                   'plane_like' in dstFunc,
                                                   self.cR, self.ccU,
                                                   self.representativeModelId, self.representativeAltId, self.modelNumName)

            if angleName is not None and angleName.startswith('pseudo'):
                angleName, atom2, atom3, err = fixBackboneAtomsOfDihedralRestraint(angleName,
                                                                                   atoms,
                                                                                   self.getCurrentRestraint())
                self.f.append(err)

            if angleName in EMPTY_VALUE and atomSelTotal != 4:
                continue

            if isinstance(combinationId, int):
                if angleName != fixedAngleName:
                    continue
                combinationId += 1
            if peptide and angleName == 'CHI2' and atom4['atom_id'] == 'CD1' and isLikePheOrTyr(atom2['comp_id'], self.ccU):
                dstFunc = self.selectRealisticChi2AngleConstraint(atom1, atom2, atom3, atom4,
                                                                  dstFunc)
            if self.debug:
                print(f"subtype={self.cur_subtype} id={self.dihedRestraints} angleName={angleName} "
                      f"atom1={atom1} atom2={atom2} atom3={atom3} atom4={atom4} {dstFunc}")
            if self.createSfDict and sf is not None:
                if first_item:
                    sf['id'] += 1
                    first_item = False
                sf['index_id'] += 1
                row = getRow(self.cur_subtype, sf['id'], sf['index_id'],
                             combinationId, None, angleName,
                             sf['list_id'], self.entryId, dstFunc,
                             self.authToStarSeq, self.authToOrigSeq, self.authToInsCode, self.offsetHolder,
                             atom1, atom2, atom3, atom4)
                sf['loop'].add_data(row)

        if self.createSfDict and sf is not None and isinstance(combinationId, int) and combinationId == 1:
            sf['loop'].data[-1] = resetCombinationId(self.cur_subtype, sf['loop'].data[-1])

    def enterDecl_create_dist(self, ctx: BiosymMRParser.Decl_create_distContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#decl_create_dist.
        """

    def exitDecl_create_dist(self, ctx: BiosymMRParser.Decl_create_distContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#decl_create.
        """

        self.__cur_ins_decl = self.cur_ins_decl

    def enterDecl_create_dihed(self, ctx: BiosymMRParser.Decl_create_dihedContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#decl_create_dihed.
        """

    def exitDecl_create_dihed(self, ctx: BiosymMRParser.Decl_create_dihedContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#decl_create_dihed.
        """

        self.__cur_ins_decl = self.cur_ins_decl

    def enterDecl_function(self, ctx: BiosymMRParser.Decl_functionContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#decl_function.
        """

    def exitDecl_function(self, ctx: BiosymMRParser.Decl_functionContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#decl_function.
        """

        if self.cur_subtype == 'dihed' and ctx.Trans():
            self.cur_upper_limit = None
            self.cur_lower_limit = None

            if len(self.numberSelection) > 0 and self.numberSelection[0] is not None:
                self.cur_lower_limit = 180.0 - self.numberSelection[0]
                self.cur_upper_limit = 180.0 + self.numberSelection[0]

        self.numberSelection.clear()
        self.typeOfNumberSelection.clear()

    def enterDecl_target(self, ctx: BiosymMRParser.Decl_targetContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by BiosymMRParser#decl_target.
        """

    def exitDecl_target(self, ctx: BiosymMRParser.Decl_targetContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#decl_target.
        """

        self.cur_upper_limit = None
        self.cur_lower_limit = None

        if self.cur_ins_decl != self.__cur_ins_decl or ctx.Relative():
            return

        len_num = len(self.numberSelection)

        if len_num > 0:

            if self.numberSelection[0] is not None:
                self.cur_lower_limit = self.numberSelection[0]

            if len_num > 1:
                if self.numberSelection[1] is not None:
                    self.cur_upper_limit = self.numberSelection[1]

        # Enter a parse tree produced by BiosymMRParser#ins_rst_id.
    def enterIns_rst_id(self, ctx: BiosymMRParser.Ins_rst_idContext):
        """ Enter a parse tree produced by BiosymMRParser#ins_rst_id.
        """

        if ctx.Double_quote_string_II():
            self.cur_ins_decl = str(ctx.Double_quote_string_II()).strip("")

        elif ctx.Simple_name_II():
            self.cur_ins_decl = str(ctx.Simple_name_II())

        else:
            self.cur_ins_decl = str(ctx.Integer_II())

    # Exit a parse tree produced by BiosymMRParser#ins_rst_id.
    def exitIns_rst_id(self, ctx: BiosymMRParser.Ins_rst_idContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_rst_id.
        """

    # Enter a parse tree produced by BiosymMRParser#ins_atom_sel.
    def enterIns_atom_sel(self, ctx: BiosymMRParser.Ins_atom_selContext):
        """ Enter a parse tree produced by BiosymMRParser#ins_atom_sel.
        """

        if ctx.Double_quote_string_II():
            self.insAtomSelection.append(self.splitInsAtomSelectionExpr(str(ctx.Double_quote_string_II()).strip('"')))

        elif ctx.Simple_name_II():
            self.insAtomSelection.append(self.splitInsAtomSelectionExpr(str(ctx.Simple_name_II())))

    def exitIns_atom_sel(self, ctx: BiosymMRParser.Ins_atom_selContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_atom_sel.
        """

    def enterIns_num_sel(self, ctx: BiosymMRParser.Ins_num_selContext):
        """ Enter a parse tree produced by BiosymMRParser#ins_num_sel.
        """

        try:

            if ctx.Double_quote_string_II():
                self.numberSelection.append(float(str(ctx.Double_quote_string_II()).strip('"')))

            elif ctx.Float_II():
                self.numberSelection.append(float(str(ctx.Float_II())))

            else:
                self.numberSelection.append(float(str(ctx.Integer_II())))

        except (ValueError, TypeError):
            self.numberSelection.append(None)

    # Exit a parse tree produced by BiosymMRParser#ins_num_sel.
    def exitIns_num_sel(self, ctx: BiosymMRParser.Ins_num_selContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by BiosymMRParser#ins_num_sel.
        """

    def splitInsAtomSelectionExpr(self, atomSelection: str  # pylint: disable=no-self-use
                                  ) -> Tuple[str, int, str]:
        """ Split Insight II atom selection expression.
        """

        try:

            atomSel = atomSelection.upper().split(':')

            return atomSel[0], int(atomSel[1]), atomSel[2]

        except ValueError:

            digits = re.findall(r'\d+', atomSel[1])

            if len(digits) > 0:
                return atomSel[0], int(digits[0]), atomSel[2]

            return None, None, None

        except (IndexError, TypeError):
            return None, None, None
