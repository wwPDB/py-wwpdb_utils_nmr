##
# File: NmrStar2CSParserListener.py
# Date: 09-Dec-2026
#
# Updates:
""" ParserLister class for NMR-STAR V2.1 CS files.
    @author: Masashi Yokochi
"""
__docformat__ = "restructuredtext en"
__author__ = "Masashi Yokochi"
__email__ = "yokochi@protein.osaka-u.ac.jp"
__license__ = "Apache License 2.0"
__version__ = "1.2.0"

import sys
from typing import IO, List, Optional

from antlr4 import ParseTreeListener

try:
    from wwpdb.utils.nmr.NmrDpConstant import (EMPTY_VALUE,
                                               STD_MON_DICT)
    from wwpdb.utils.nmr.nef.NefTranslator import NefTranslator
    from wwpdb.utils.nmr.mr.NmrStar2GEParser import NmrStar2GEParser
    from wwpdb.utils.nmr.cs.BaseCSParserListener import BaseCSParserListener
except ImportError:
    from nmr.NmrDpConstant import (EMPTY_VALUE,
                                   STD_MON_DICT)
    from nmr.nef.NefTranslator import NefTranslator
    from nmr.mr.NmrStar2GEParser import NmrStar2GEParser
    from nmr.cs.BaseCSParserListener import BaseCSParserListener


class NmrStar2CSParserListener(ParseTreeListener, BaseCSParserListener):
    """ This class defines a complete listener for a parse tree produced by NmrStar2GEParser.
    """
    __slots__ = ()

    __sf_category = None
    __lp_cateogry = None

    # collection of any tag value
    anyTagValue = []

    # collection of any selection
    anySelection = []

    __first_seq_id = None
    __cur_seq_ids = None
    __cur_comp_ids = None
    __cur_auth_seq_ids = None

    __col_name = []
    __tag_order = []

    def __init__(self, verbose: bool = True, log: IO = sys.stdout,
                 polySeq: List[dict] = None, entityAssembly: Optional[dict] = None,
                 nefT: NefTranslator = None,
                 reasons: Optional[dict] = None) -> None:
        super().__init__(verbose, log, polySeq, entityAssembly, nefT, reasons)

        self.file_type = 'nm-shi-st2'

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

    def exitSaveframe(self, ctx: NmrStar2GEParser.SaveframeContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#saveframe.
        """

        self.anyTagValue.clear()

    def enterLoop(self, ctx: NmrStar2GEParser.LoopContext):
        """ Enter a parse tree produced by NmrStar2GEParser#loop.
        """

        if self.__sf_category not in ('assigned_chemical_shifts', None):
            return

        idx = 0
        while ctx.Item_name(idx):
            self.__col_name.append(str(ctx.Item_name(idx)))
            idx += 1

        if '_Residue_seq_code' in self.__col_name and '_Residue_label' in self.__col_name:

            if '_Chem_shift_value' in self.__col_name:

                if not self.hasPolySeq and self.__first_seq_id is not None:
                    self.hasPolySeq = True

                    self.polySeq = [{'chain_id': '1', 'seq_id': self.__cur_seq_ids, 'comp_id': self.__cur_comp_ids,
                                     'auth_seq_id': self.__cur_auth_seq_ids}]
                    self.entityAssembly = {'1': {'entity_id': 1, 'auth_asym_id': 'A'}}

                    super().__init__(False, sys.stdout, self.polySeq, self.entityAssembly, self.nefT, self.reasons)

                    self.labelToAuthSeq = {}
                    for ps in self.polySeq:
                        chainId = ps['chain_id']
                        for seqId in ps['seq_id']:
                            self.labelToAuthSeq[(chainId, seqId)] = (chainId, seqId)
                    self.authToLabelSeq = {v: k for k, v in self.labelToAuthSeq.items()}

                    self.chainIdSet = set(ps['chain_id'] for ps in self.polySeq)
                    self.compIdSet = set()

                    def is_data(array: list) -> bool:
                        return not any(True for d in array if d in EMPTY_VALUE)

                    for ps in self.polySeq:
                        self.compIdSet.update(set(filter(is_data, ps['comp_id'])))

                    for compId in self.compIdSet:
                        if compId in STD_MON_DICT:
                            if len(compId) == 3:
                                self.polyPeptide = True
                            elif len(compId) == 2 and compId.startswith('D'):
                                self.polyDeoxyribonucleotide = True
                            elif len(compId) == 1:
                                self.polyRibonucleotide = True

                self.cur_list_id = max(self.cur_list_id, 0)
                self.cur_list_id += 1

                self.chemShifts = 0
                self.offset = {}

                self.cur_subtype = 'csp' if self.csp else 'chem_shift'

                self.__tag_order.clear()

                for tag_name in self.__col_name:
                    if tag_name == '_Atom_shift_assign_ID':
                        self.__tag_order.append('index')
                    elif tag_name == '_Residue_author_seq_code':
                        self.__tag_order.append('author_sequence_code')
                    elif tag_name == '_Residue_seq_code':
                        self.__tag_order.append('sequence_code')
                    elif tag_name == '_Residue_label':
                        self.__tag_order.append('residue_name')
                    elif tag_name == '_Atom_name':
                        self.__tag_order.append('atom_name')
                    elif tag_name == '_Atom_type':
                        self.__tag_order.append('element')
                    elif tag_name == '_Chem_shift_value':
                        self.__tag_order.append('value')
                    elif tag_name == '_Chem_shift_value_error':
                        self.__tag_order.append('value_uncertainty')
                    elif tag_name == '_Chem_shift_ambiguity_code':
                        self.__tag_order.append('ambiguity_code')
                    else:
                        self.__tag_order.append('unknown')

                self.__lp_cateogry = 'chem_shift'

            else:
                self.__first_seq_id = None
                self.__cur_seq_ids = []
                self.__cur_comp_ids = []
                self.__cur_auth_seq_ids = []

                self.__lp_cateogry = 'poly_seq'

        else:
            self.__lp_cateogry = None

    def exitLoop(self, ctx: NmrStar2GEParser.LoopContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#loop.
        """

        if self.__sf_category not in ('assigned_chemical_shifts', None):
            return

        if len(self.__col_name) == 0 or self.__lp_cateogry not in ('poly_seq', 'chem_shift'):
            return

        self.__col_name.clear()

    def enterLoop_data(self, ctx: NmrStar2GEParser.Loop_dataContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrStar2GEParser#loop_data.
        """

    def exitLoop_data(self, ctx: NmrStar2GEParser.Loop_dataContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrStar2GEParser#loop_data.
        """

        if self.__sf_category not in ('assigned_chemical_shifts', None):
            return

        if len(self.__col_name) == 0:
            return

        try:

            if self.__lp_cateogry == 'poly_seq':

                seq_id_col = comp_id_col = auth_seq_id_col = -1

                if '_Residue_seq_code' in self.__col_name:
                    seq_id_col = self.__col_name.index('_Residue_seq_code')
                    seq_id = self.anySelection[seq_id_col]
                    if isinstance(seq_id, int):
                        pass
                    elif isinstance(seq_id, str) and seq_id.isdigit():
                        seq_id = int(seq_id)
                    else:
                        return
                else:
                    return

                if '_Residue_label' in self.__col_name:
                    comp_id_col = self.__col_name.index('_Residue_label')
                    comp_id = self.anySelection[comp_id_col]
                    if comp_id in EMPTY_VALUE:
                        return
                else:
                    return

                auth_seq_id = None
                if '_Residue_author_seq_code' in self.__col_name:
                    auth_seq_id_col = self.__col_name.index('_Residue_author_seq_code')
                    auth_seq_id = self.anySelection[auth_seq_id_col]
                    if isinstance(auth_seq_id, int):
                        pass
                    elif isinstance(auth_seq_id, str) and auth_seq_id.isdigit():
                        auth_seq_id = int(auth_seq_id)
                    else:
                        auth_seq_id = None
                        auth_seq_id_col = -1

                self.__cur_seq_ids.append(seq_id)
                self.__cur_comp_ids.append(comp_id)
                self.__cur_auth_seq_ids.append(auth_seq_id if auth_seq_id is not None else seq_id)

                if self.__first_seq_id is None and len(self.__cur_seq_ids) > 0:
                    self.__first_seq_id = self.__cur_seq_ids[0]

                step = len(self.__col_name)
                len_data = len(self.anySelection)

                if len_data > step:

                    for pos in range(step, len_data, step):
                        seq_id = self.anySelection[pos + seq_id_col]
                        if isinstance(seq_id, int):
                            pass
                        elif isinstance(seq_id, str) and seq_id.isdigit():
                            seq_id = int(seq_id)
                        else:
                            return

                        comp_id = self.anySelection[pos + comp_id_col]
                        if comp_id in EMPTY_VALUE:
                            return

                        auth_seq_id = None
                        if auth_seq_id_col != -1:
                            auth_seq_id = self.anySelection[pos + auth_seq_id_col]
                            if isinstance(auth_seq_id, int):
                                pass
                            elif isinstance(auth_seq_id, str) and auth_seq_id.isdigit():
                                auth_seq_id = int(auth_seq_id)
                            else:
                                auth_seq_id = None

                        self.__cur_seq_ids.append(seq_id)
                        self.__cur_comp_ids.append(comp_id)
                        self.__cur_auth_seq_ids.append(auth_seq_id if auth_seq_id is not None else seq_id)

            elif self.__lp_cateogry == 'chem_shift':

                def concat_assignment(seq, comp, atom):
                    L = f'{str(seq)}:'
                    if comp is not None:
                        L += comp + ':'
                    L += atom
                    return L

                len_tag = len(self.__tag_order)
                len_any = len(self.anySelection)

                if len_tag > len_any:
                    return

                if 'sequence_code' not in self.__tag_order or 'atom_name' not in self.__tag_order\
                   or 'value' not in self.__tag_order:
                    return

                # if not self.hasPolySeq:
                #     return

                if 'index' in self.__tag_order:
                    index = self.anySelection[self.__tag_order.index('index')]
                else:
                    index = self.chemShifts + 1

                seq_id = comp_id = atom_id = value = value_uncertainty = ambig_code = None

                for idx in range(len_any):
                    if idx < len_tag:
                        tag = self.__tag_order[idx]
                        if tag == 'sequence_code':
                            if isinstance(self.anySelection[idx], int):
                                seq_id = self.anySelection[idx]
                        elif tag == 'residue_name':
                            if isinstance(self.anySelection[idx], str):
                                comp_id = self.anySelection[idx]
                        elif tag == 'atom_name':
                            if isinstance(self.anySelection[idx], str):
                                atom_id = self.anySelection[idx]
                        elif tag == 'value':
                            value = self.anySelection[idx]
                            if isinstance(value, float):
                                if self.validateCsValue(index, value, None) is None:
                                    return
                            elif isinstance(value, int):
                                value = float(value)
                                if self.validateCsValue(index, value, None) is None:
                                    return
                        elif tag == 'value_uncertainty':
                            value_uncetainty = self.anySelection[idx]
                            if not isinstance(value_uncertainty, float) and not isinstance(value_uncertainty, int):
                                value_uncertainty = None
                        elif tag == 'ambig_code':
                            ambig_code = self.anySelection[idx]
                            if not isinstance(value_uncetainty, int):
                                ambig_code = None

                if None in (seq_id, atom_id):
                    return

                _seq_id = seq_id
                auth_seq_id_map = {}

                self.atomSelectionSets.clear()

                dstFunc = self.validateCsValue(index, value, value_uncertainty)

                if dstFunc is None:
                    return

                if self.__first_seq_id is not None:
                    self.predictSequenceNumberOffsetByFirstResidue(None, self.__first_seq_id, None)
                else:
                    self.predictSequenceNumberOffsetByFirstResidue(None, _seq_id, comp_id)

                if None in self.offset:
                    seq_id = _seq_id + self.offset[None]
                    auth_seq_id_map[seq_id] = _seq_id

                L = concat_assignment(seq_id, comp_id, atom_id)

                self.updatePolySeqCsAttemp(None, seq_id, comp_id)

                assignment = self.extractChemShiftAssignment(1, L, index, with_compid=comp_id, with_atomid=atom_id)

                if assignment is None:
                    return

                has_assignments, has_multiple_assignments = self.checkAssignment(index, assignment)

                self.addCsRow(index, dstFunc, has_assignments, has_multiple_assignments, auth_seq_id_map,
                              f'{L} -> ', default_ambig_code=ambig_code)

                self.chemShifts += 1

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
