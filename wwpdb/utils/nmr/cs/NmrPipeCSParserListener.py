##
# File: NmrPipeCSParserListener.py
# Date: 11-Apr-2025
#
# Updates:
""" ParserLister class for NMRPIPE CS files.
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
    from wwpdb.utils.nmr.cs.NmrPipeCSParser import NmrPipeCSParser
    from wwpdb.utils.nmr.cs.BaseCSParserListener import BaseCSParserListener
except ImportError:
    from nmr.NmrDpConstant import (EMPTY_VALUE,
                                   STD_MON_DICT)
    from nmr.nef.NefTranslator import NefTranslator
    from nmr.cs.NmrPipeCSParser import NmrPipeCSParser
    from nmr.cs.BaseCSParserListener import BaseCSParserListener


class NmrPipeCSParserListener(ParseTreeListener, BaseCSParserListener):
    """ This class defines a complete listener for a parse tree produced by NmrPipeCSParser.
    """
    __slots__ = ()

    __first_seq_id = 1
    __cur_sequence = ''
    __open_sequence = False
    __has_sequence = False

    __number = None

    def __init__(self, verbose: bool = True, log: IO = sys.stdout,
                 polySeq: List[dict] = None, entityAssembly: Optional[dict] = None,
                 nefT: NefTranslator = None,
                 reasons: Optional[dict] = None) -> None:
        super().__init__(verbose, log, polySeq, entityAssembly, nefT, reasons)

        self.file_type = 'nm-shi-npi'
        self.software_name = 'NMRPipe'

    def enterNmrpipe_cs(self, ctx: NmrPipeCSParser.Nmrpipe_csContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#nmrpipe_cs.
        """

    def exitNmrpipe_cs(self, ctx: NmrPipeCSParser.Nmrpipe_csContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#nmrpipe_cs.
        """

        self.exit()

    def enterSequence(self, ctx: NmrPipeCSParser.SequenceContext):
        """ Enter a parse tree produced by NmrPipeCSParser#sequence.
        """

        if self.__has_sequence and not self.__open_sequence:
            self.__first_seq_id = 1
            self.__cur_sequence = ''

        if ctx.First_resid():

            try:
                self.__first_seq_id = int(str(ctx.Integer_DA()))
            except ValueError:
                pass

        if ctx.Sequence():
            i = 0
            while ctx.One_letter_code(i):
                self.__cur_sequence += str(ctx.One_letter_code(i))
                i += 1

        self.__open_sequence = True

        self.offset = {}

    def exitSequence(self, ctx: NmrPipeCSParser.SequenceContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#sequence.
        """

    def closeSequqnce(self) -> None:
        """ Close and fix sequence.
        """

        if not self.__open_sequence:
            return

        self.__has_sequence = len(self.__cur_sequence) > 0

        self.__open_sequence = False

        if self.__has_sequence and not self.hasPolySeq:
            self.hasPolySeq = True

            def get_comp_id(one_letter_code: str):
                return next((k for k, v in STD_MON_DICT.items() if v == one_letter_code and len(k) == 3), one_letter_code)

            comp_ids = [get_comp_id(one_letter_code) for one_letter_code in self.__cur_sequence]
            seq_ids = list(range(self.__first_seq_id, self.__first_seq_id + len(comp_ids) + 1))

            self.polySeq = [{'chain_id': '1', 'seq_id': seq_ids, 'comp_id': comp_ids}]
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

    def enterChemical_shifts(self, ctx: NmrPipeCSParser.Chemical_shiftsContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shifts.
        """

        self.cur_list_id = max(self.cur_list_id, 0)
        self.cur_list_id += 1

        self.chemShifts = 0

        self.cur_subtype = 'csp' if self.csp else 'chem_shift'

        self.predictSequenceNumberOffsetByFirstResidue(None, self.__first_seq_id, None)

        self.closeSequqnce()

    def exitChemical_shifts(self, ctx: NmrPipeCSParser.Chemical_shiftsContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shifts.
        """

    def enterChemical_shift(self, ctx: NmrPipeCSParser.Chemical_shiftContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shift.
        """

    def exitChemical_shift(self, ctx: NmrPipeCSParser.Chemical_shiftContext):
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shift.
        """

        index = self.chemShifts + 1

        try:

            seq_id = int(str(ctx.Integer()))
            comp_id = str(ctx.Simple_name(0))
            atom_id = str(ctx.Simple_name(1))

        except (IndexError, ValueError):
            return

        value = self.__number

        if value is None:
            return

        if len(comp_id) == 1 and not self.polyRibonucleotide and not self.polyDeoxyribonucleotide and self.polyPeptide:
            comp_id = next((_comp_id for _comp_id in self.compIdSet
                            if _comp_id in STD_MON_DICT and STD_MON_DICT[_comp_id] == comp_id), comp_id)

        self.atomSelectionSets.clear()

        dstFunc = self.validateCsValue(index, value, None)

        if dstFunc is None:
            return

        _seq_id = seq_id

        auth_seq_id_map = {}

        self.predictSequenceNumberOffsetByFirstResidue(None, _seq_id, comp_id)

        if None in self.offset:
            seq_id += self.offset[None]
            auth_seq_id_map[seq_id] = _seq_id

        L = f'{seq_id}:{comp_id}:{atom_id}'

        self.updatePolySeqCsAttemp(None, seq_id, comp_id)

        assignment = self.extractChemShiftAssignment(1, L, index, with_compid=comp_id, with_atomid=atom_id)

        if assignment is None:
            return

        has_assignments, has_multiple_assignments = self.checkAssignment(index, assignment)

        self.addCsRow(index, dstFunc, has_assignments, has_multiple_assignments, auth_seq_id_map,
                      f'{L} -> ')

        self.chemShifts += 1

    def enterChemical_shifts_sw_segid(self, ctx: NmrPipeCSParser.Chemical_shifts_sw_segidContext
                                      ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shifts_sw_segid.
        """

        self.cur_list_id = max(self.cur_list_id, 0)
        self.cur_list_id += 1

        self.chemShifts = 0

        self.cur_subtype = 'csp' if self.csp else 'chem_shift'

        self.predictSequenceNumberOffsetByFirstResidue(None, self.__first_seq_id, None)

        self.closeSequqnce()

    def exitChemical_shifts_sw_segid(self, ctx: NmrPipeCSParser.Chemical_shifts_sw_segidContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shifts_sw_segid.
        """

    def enterChemical_shift_sw_segid(self, ctx: NmrPipeCSParser.Chemical_shift_sw_segidContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shift_sw_segid.
        """

    def exitChemical_shift_sw_segid(self, ctx: NmrPipeCSParser.Chemical_shift_sw_segidContext):
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shift_sw_segid.
        """

        index = self.chemShifts + 1

        try:

            chain_id = str(ctx.Simple_name(0))
            seq_id = int(str(ctx.Integer()))
            comp_id = str(ctx.Simple_name(1))
            atom_id = str(ctx.Simple_name(2))

        except (IndexError, ValueError):
            return

        value = self.__number

        if value is None:
            return

        if len(comp_id) == 1 and not self.polyRibonucleotide and not self.polyDeoxyribonucleotide and self.polyPeptide:
            comp_id = next((_comp_id for _comp_id in self.compIdSet
                            if _comp_id in STD_MON_DICT and STD_MON_DICT[_comp_id] == comp_id), comp_id)

        self.atomSelectionSets.clear()

        dstFunc = self.validateCsValue(index, value, None)

        if dstFunc is None:
            return

        _seq_id = seq_id

        auth_seq_id_map = {}

        self.predictSequenceNumberOffsetByFirstResidue(chain_id, _seq_id, comp_id)

        if chain_id in self.offset:
            seq_id = _seq_id + self.offset[chain_id]
            auth_seq_id_map[seq_id] = _seq_id

        L = f'{chain_id}:{seq_id}:{comp_id}:{atom_id}'

        self.updatePolySeqCsAttemp(chain_id, seq_id, comp_id)

        assignment = self.extractChemShiftAssignment(1, L, index, chain_id, comp_id, atom_id)

        if assignment is None:
            return

        has_assignments, has_multiple_assignments = self.checkAssignment(index, assignment)

        self.addCsRow(index, dstFunc, has_assignments, has_multiple_assignments, auth_seq_id_map,
                      f'{L} -> ')

        self.chemShifts += 1

    def enterChemical_shifts_ew_segid(self, ctx: NmrPipeCSParser.Chemical_shifts_ew_segidContext
                                      ):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shifts_ew_segid.
        """

        self.cur_list_id = max(self.cur_list_id, 0)
        self.cur_list_id += 1

        self.chemShifts = 0

        self.cur_subtype = 'csp' if self.csp else 'chem_shift'

        self.predictSequenceNumberOffsetByFirstResidue(None, self.__first_seq_id, None)

        self.closeSequqnce()

    def exitChemical_shifts_ew_segid(self, ctx: NmrPipeCSParser.Chemical_shifts_ew_segidContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shifts_ew_segid.
        """

    def enterChemical_shift_ew_segid(self, ctx: NmrPipeCSParser.Chemical_shift_ew_segidContext):  # pylint: disable=unused-argument
        """ Enter a parse tree produced by NmrPipeCSParser#chemical_shift_ew_segid.
        """

    def exitChemical_shift_ew_segid(self, ctx: NmrPipeCSParser.Chemical_shift_ew_segidContext):
        """ Exit a parse tree produced by NmrPipeCSParser#chemical_shift_ew_segid.
        """

        index = self.chemShifts + 1

        try:

            seq_id = int(str(ctx.Integer()))
            comp_id = str(ctx.Simple_name(0))
            atom_id = str(ctx.Simple_name(1))
            chain_id = str(ctx.Simple_name(2))

        except (IndexError, ValueError):
            return

        value = self.__number

        if value is None:
            return

        if len(comp_id) == 1 and not self.polyRibonucleotide and not self.polyDeoxyribonucleotide and self.polyPeptide:
            comp_id = next((_comp_id for _comp_id in self.compIdSet
                            if _comp_id in STD_MON_DICT and STD_MON_DICT[_comp_id] == comp_id), comp_id)

        self.atomSelectionSets.clear()

        dstFunc = self.validateCsValue(index, value, None)

        if dstFunc is None:
            return

        _seq_id = seq_id

        auth_seq_id_map = {}

        self.predictSequenceNumberOffsetByFirstResidue(chain_id, _seq_id, comp_id)

        if chain_id in self.offset:
            seq_id = _seq_id + self.offset[chain_id]
            auth_seq_id_map[seq_id] = _seq_id

        L = f'{chain_id}:{seq_id}:{comp_id}:{atom_id}'

        self.updatePolySeqCsAttemp(chain_id, seq_id, comp_id)

        assignment = self.extractChemShiftAssignment(1, L, index, chain_id, comp_id, atom_id)

        if assignment is None:
            return

        has_assignments, has_multiple_assignments = self.checkAssignment(index, assignment)

        self.addCsRow(index, dstFunc, has_assignments, has_multiple_assignments, auth_seq_id_map,
                      f'{L} -> ')

        self.chemShifts += 1

    def enterNumber(self, ctx: NmrPipeCSParser.NumberContext):
        """ Enter a parse tree produced by NmrPipeCSParser#number.
        """

        if ctx.Float():
            self.__number = float(str(ctx.Float()))

        elif ctx.Float_DecimalComma():
            self.__number = float(str(ctx.Float_DecimalComma()).replace(',', '.', 1))

        elif ctx.Integer():
            self.__number = float(str(ctx.Integer()))

        else:
            self.__number = None

    def exitNumber(self, ctx: NmrPipeCSParser.NumberContext):  # pylint: disable=unused-argument
        """ Exit a parse tree produced by NmrPipeCSParser#number.
        """
