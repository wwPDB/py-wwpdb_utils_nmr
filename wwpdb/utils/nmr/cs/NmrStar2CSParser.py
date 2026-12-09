# Generated from NmrStar2CSParser.g4 by ANTLR 4.13.0
# encoding: utf-8
from antlr4 import *
from io import StringIO
import sys
if sys.version_info[1] > 5:
	from typing import TextIO
else:
	from typing.io import TextIO

def serializedATN():
    return [
        4,1,30,140,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
        6,2,7,7,7,1,0,3,0,18,8,0,1,0,1,0,1,0,3,0,23,8,0,1,0,1,0,1,0,5,0,
        28,8,0,10,0,12,0,31,9,0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,3,1,40,8,1,1,
        1,3,1,43,8,1,1,1,1,1,3,1,47,8,1,1,1,4,1,50,8,1,11,1,12,1,51,1,1,
        3,1,55,8,1,1,1,4,1,58,8,1,11,1,12,1,59,1,1,1,1,1,1,3,1,65,8,1,1,
        1,3,1,68,8,1,1,2,1,2,1,2,1,3,4,3,74,8,3,11,3,12,3,75,1,3,1,3,1,4,
        1,4,1,4,1,4,1,4,3,4,85,8,4,1,4,3,4,88,8,4,1,4,1,4,3,4,92,8,4,1,4,
        4,4,95,8,4,11,4,12,4,96,1,4,3,4,100,8,4,1,4,4,4,103,8,4,11,4,12,
        4,104,1,4,1,4,1,4,3,4,110,8,4,1,4,3,4,113,8,4,1,5,1,5,1,5,1,6,4,
        6,119,8,6,11,6,12,6,120,1,6,1,6,1,7,1,7,1,7,1,7,1,7,1,7,1,7,5,7,
        132,8,7,10,7,12,7,135,9,7,1,7,3,7,138,8,7,1,7,0,0,8,0,2,4,6,8,10,
        12,14,0,3,1,1,25,25,1,0,7,8,1,0,7,15,161,0,22,1,0,0,0,2,39,1,0,0,
        0,4,69,1,0,0,0,6,73,1,0,0,0,8,84,1,0,0,0,10,114,1,0,0,0,12,118,1,
        0,0,0,14,137,1,0,0,0,16,18,5,25,0,0,17,16,1,0,0,0,17,18,1,0,0,0,
        18,19,1,0,0,0,19,20,5,1,0,0,20,23,5,25,0,0,21,23,5,25,0,0,22,17,
        1,0,0,0,22,21,1,0,0,0,22,23,1,0,0,0,23,29,1,0,0,0,24,28,3,2,1,0,
        25,28,3,8,4,0,26,28,5,25,0,0,27,24,1,0,0,0,27,25,1,0,0,0,27,26,1,
        0,0,0,28,31,1,0,0,0,29,27,1,0,0,0,29,30,1,0,0,0,30,32,1,0,0,0,31,
        29,1,0,0,0,32,33,5,0,0,1,33,1,1,0,0,0,34,35,5,2,0,0,35,36,5,25,0,
        0,36,37,5,3,0,0,37,38,5,21,0,0,38,40,5,25,0,0,39,34,1,0,0,0,39,40,
        1,0,0,0,40,42,1,0,0,0,41,43,5,25,0,0,42,41,1,0,0,0,42,43,1,0,0,0,
        43,44,1,0,0,0,44,46,5,5,0,0,45,47,5,25,0,0,46,45,1,0,0,0,46,47,1,
        0,0,0,47,49,1,0,0,0,48,50,3,4,2,0,49,48,1,0,0,0,50,51,1,0,0,0,51,
        49,1,0,0,0,51,52,1,0,0,0,52,54,1,0,0,0,53,55,5,25,0,0,54,53,1,0,
        0,0,54,55,1,0,0,0,55,57,1,0,0,0,56,58,3,6,3,0,57,56,1,0,0,0,58,59,
        1,0,0,0,59,57,1,0,0,0,59,60,1,0,0,0,60,61,1,0,0,0,61,64,5,6,0,0,
        62,63,5,25,0,0,63,65,5,4,0,0,64,62,1,0,0,0,64,65,1,0,0,0,65,67,1,
        0,0,0,66,68,7,0,0,0,67,66,1,0,0,0,67,68,1,0,0,0,68,3,1,0,0,0,69,
        70,7,1,0,0,70,71,5,25,0,0,71,5,1,0,0,0,72,74,3,14,7,0,73,72,1,0,
        0,0,74,75,1,0,0,0,75,73,1,0,0,0,75,76,1,0,0,0,76,77,1,0,0,0,77,78,
        5,25,0,0,78,7,1,0,0,0,79,80,5,2,0,0,80,81,5,25,0,0,81,82,5,3,0,0,
        82,83,5,21,0,0,83,85,5,25,0,0,84,79,1,0,0,0,84,85,1,0,0,0,85,87,
        1,0,0,0,86,88,5,25,0,0,87,86,1,0,0,0,87,88,1,0,0,0,88,89,1,0,0,0,
        89,91,5,5,0,0,90,92,5,25,0,0,91,90,1,0,0,0,91,92,1,0,0,0,92,94,1,
        0,0,0,93,95,3,10,5,0,94,93,1,0,0,0,95,96,1,0,0,0,96,94,1,0,0,0,96,
        97,1,0,0,0,97,99,1,0,0,0,98,100,5,25,0,0,99,98,1,0,0,0,99,100,1,
        0,0,0,100,102,1,0,0,0,101,103,3,12,6,0,102,101,1,0,0,0,103,104,1,
        0,0,0,104,102,1,0,0,0,104,105,1,0,0,0,105,106,1,0,0,0,106,109,5,
        6,0,0,107,108,5,25,0,0,108,110,5,4,0,0,109,107,1,0,0,0,109,110,1,
        0,0,0,110,112,1,0,0,0,111,113,7,0,0,0,112,111,1,0,0,0,112,113,1,
        0,0,0,113,9,1,0,0,0,114,115,7,2,0,0,115,116,5,25,0,0,116,11,1,0,
        0,0,117,119,3,14,7,0,118,117,1,0,0,0,119,120,1,0,0,0,120,118,1,0,
        0,0,120,121,1,0,0,0,121,122,1,0,0,0,122,123,5,25,0,0,123,13,1,0,
        0,0,124,138,5,17,0,0,125,138,5,16,0,0,126,138,5,21,0,0,127,138,5,
        22,0,0,128,138,5,23,0,0,129,133,5,20,0,0,130,132,5,29,0,0,131,130,
        1,0,0,0,132,135,1,0,0,0,133,131,1,0,0,0,133,134,1,0,0,0,134,136,
        1,0,0,0,135,133,1,0,0,0,136,138,5,30,0,0,137,124,1,0,0,0,137,125,
        1,0,0,0,137,126,1,0,0,0,137,127,1,0,0,0,137,128,1,0,0,0,137,129,
        1,0,0,0,138,15,1,0,0,0,24,17,22,27,29,39,42,46,51,54,59,64,67,75,
        84,87,91,96,99,104,109,112,120,133,137
    ]

class NmrStar2CSParser ( Parser ):

    grammarFileName = "NmrStar2CSParser.g4"

    atn = ATNDeserializer().deserialize(serializedATN())

    decisionsToDFA = [ DFA(ds, i) for i, ds in enumerate(atn.decisionToState) ]

    sharedContextCache = PredictionContextCache()

    literalNames = [ "<INVALID>", "<INVALID>", "<INVALID>", "'_Saveframe_category'", 
                     "'save_'", "'loop_'", "'stop_'", "'_Residue_seq_code'", 
                     "'_Residue_label'", "'_Atom_shift_assign_ID'", "'_Residue_author_seq_code'", 
                     "'_Atom_name'", "'_Atom_type'", "'_Chem_shift_value'", 
                     "'_Chem_shift_value_error'" ]

    symbolicNames = [ "<INVALID>", "Data_block", "Saveframe_block", "Saveframe_category", 
                      "Save", "Loop", "Stop", "Residue_seq_code", "Residue_label", 
                      "Atom_shift_assign_ID", "Residue_author_seq_code", 
                      "Atom_name", "Atom_type", "Chem_shift_value", "Chem_shift_value_error", 
                      "Chem_shift_ambiguity_code", "Integer", "Float", "SHARP_COMMENT", 
                      "EXCLM_COMMENT", "SMCLN_COMMENT_START", "Simple_name", 
                      "Double_quote_string", "Single_quote_string", "SPACE", 
                      "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", 
                      "Any_line", "SMCLN_COMMENT_END" ]

    RULE_nmrstar2_cs = 0
    RULE_seq_loop = 1
    RULE_seq_tags = 2
    RULE_seq_data = 3
    RULE_cs_loop = 4
    RULE_cs_tags = 5
    RULE_cs_data = 6
    RULE_any = 7

    ruleNames =  [ "nmrstar2_cs", "seq_loop", "seq_tags", "seq_data", "cs_loop", 
                   "cs_tags", "cs_data", "any" ]

    EOF = Token.EOF
    Data_block=1
    Saveframe_block=2
    Saveframe_category=3
    Save=4
    Loop=5
    Stop=6
    Residue_seq_code=7
    Residue_label=8
    Atom_shift_assign_ID=9
    Residue_author_seq_code=10
    Atom_name=11
    Atom_type=12
    Chem_shift_value=13
    Chem_shift_value_error=14
    Chem_shift_ambiguity_code=15
    Integer=16
    Float=17
    SHARP_COMMENT=18
    EXCLM_COMMENT=19
    SMCLN_COMMENT_START=20
    Simple_name=21
    Double_quote_string=22
    Single_quote_string=23
    SPACE=24
    RETURN=25
    CSTYLE_COMMENT=26
    SECTION_COMMENT=27
    LINE_COMMENT=28
    Any_line=29
    SMCLN_COMMENT_END=30

    def __init__(self, input:TokenStream, output:TextIO = sys.stdout):
        super().__init__(input, output)
        self.checkVersion("4.13.0")
        self._interp = ParserATNSimulator(self, self.atn, self.decisionsToDFA, self.sharedContextCache)
        self._predicates = None




    class Nmrstar2_csContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def EOF(self):
            return self.getToken(NmrStar2CSParser.EOF, 0)

        def Data_block(self):
            return self.getToken(NmrStar2CSParser.Data_block, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2CSParser.RETURN)
            else:
                return self.getToken(NmrStar2CSParser.RETURN, i)

        def seq_loop(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Seq_loopContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Seq_loopContext,i)


        def cs_loop(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Cs_loopContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Cs_loopContext,i)


        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_nmrstar2_cs

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterNmrstar2_cs" ):
                listener.enterNmrstar2_cs(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitNmrstar2_cs" ):
                listener.exitNmrstar2_cs(self)




    def nmrstar2_cs(self):

        localctx = NmrStar2CSParser.Nmrstar2_csContext(self, self._ctx, self.state)
        self.enterRule(localctx, 0, self.RULE_nmrstar2_cs)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 22
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,1,self._ctx)
            if la_ == 1:
                self.state = 17
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if _la==25:
                    self.state = 16
                    self.match(NmrStar2CSParser.RETURN)


                self.state = 19
                self.match(NmrStar2CSParser.Data_block)
                self.state = 20
                self.match(NmrStar2CSParser.RETURN)

            elif la_ == 2:
                self.state = 21
                self.match(NmrStar2CSParser.RETURN)


            self.state = 29
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while (((_la) & ~0x3f) == 0 and ((1 << _la) & 33554468) != 0):
                self.state = 27
                self._errHandler.sync(self)
                la_ = self._interp.adaptivePredict(self._input,2,self._ctx)
                if la_ == 1:
                    self.state = 24
                    self.seq_loop()
                    pass

                elif la_ == 2:
                    self.state = 25
                    self.cs_loop()
                    pass

                elif la_ == 3:
                    self.state = 26
                    self.match(NmrStar2CSParser.RETURN)
                    pass


                self.state = 31
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 32
            self.match(NmrStar2CSParser.EOF)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Seq_loopContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Loop(self):
            return self.getToken(NmrStar2CSParser.Loop, 0)

        def Stop(self):
            return self.getToken(NmrStar2CSParser.Stop, 0)

        def Saveframe_block(self):
            return self.getToken(NmrStar2CSParser.Saveframe_block, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2CSParser.RETURN)
            else:
                return self.getToken(NmrStar2CSParser.RETURN, i)

        def Saveframe_category(self):
            return self.getToken(NmrStar2CSParser.Saveframe_category, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2CSParser.Simple_name, 0)

        def seq_tags(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Seq_tagsContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Seq_tagsContext,i)


        def seq_data(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Seq_dataContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Seq_dataContext,i)


        def Save(self):
            return self.getToken(NmrStar2CSParser.Save, 0)

        def EOF(self):
            return self.getToken(NmrStar2CSParser.EOF, 0)

        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_seq_loop

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterSeq_loop" ):
                listener.enterSeq_loop(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitSeq_loop" ):
                listener.exitSeq_loop(self)




    def seq_loop(self):

        localctx = NmrStar2CSParser.Seq_loopContext(self, self._ctx, self.state)
        self.enterRule(localctx, 2, self.RULE_seq_loop)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 39
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==2:
                self.state = 34
                self.match(NmrStar2CSParser.Saveframe_block)
                self.state = 35
                self.match(NmrStar2CSParser.RETURN)
                self.state = 36
                self.match(NmrStar2CSParser.Saveframe_category)
                self.state = 37
                self.match(NmrStar2CSParser.Simple_name)
                self.state = 38
                self.match(NmrStar2CSParser.RETURN)


            self.state = 42
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 41
                self.match(NmrStar2CSParser.RETURN)


            self.state = 44
            self.match(NmrStar2CSParser.Loop)
            self.state = 46
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 45
                self.match(NmrStar2CSParser.RETURN)


            self.state = 49 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 48
                self.seq_tags()
                self.state = 51 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not (_la==7 or _la==8):
                    break

            self.state = 54
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 53
                self.match(NmrStar2CSParser.RETURN)


            self.state = 57 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 56
                self.seq_data()
                self.state = 59 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 15925248) != 0)):
                    break

            self.state = 61
            self.match(NmrStar2CSParser.Stop)
            self.state = 64
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,10,self._ctx)
            if la_ == 1:
                self.state = 62
                self.match(NmrStar2CSParser.RETURN)
                self.state = 63
                self.match(NmrStar2CSParser.Save)


            self.state = 67
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,11,self._ctx)
            if la_ == 1:
                self.state = 66
                _la = self._input.LA(1)
                if not(_la==-1 or _la==25):
                    self._errHandler.recoverInline(self)
                else:
                    self._errHandler.reportMatch(self)
                    self.consume()


        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Seq_tagsContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def RETURN(self):
            return self.getToken(NmrStar2CSParser.RETURN, 0)

        def Residue_seq_code(self):
            return self.getToken(NmrStar2CSParser.Residue_seq_code, 0)

        def Residue_label(self):
            return self.getToken(NmrStar2CSParser.Residue_label, 0)

        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_seq_tags

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterSeq_tags" ):
                listener.enterSeq_tags(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitSeq_tags" ):
                listener.exitSeq_tags(self)




    def seq_tags(self):

        localctx = NmrStar2CSParser.Seq_tagsContext(self, self._ctx, self.state)
        self.enterRule(localctx, 4, self.RULE_seq_tags)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 69
            _la = self._input.LA(1)
            if not(_la==7 or _la==8):
                self._errHandler.recoverInline(self)
            else:
                self._errHandler.reportMatch(self)
                self.consume()
            self.state = 70
            self.match(NmrStar2CSParser.RETURN)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Seq_dataContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def RETURN(self):
            return self.getToken(NmrStar2CSParser.RETURN, 0)

        def any_(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.AnyContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.AnyContext,i)


        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_seq_data

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterSeq_data" ):
                listener.enterSeq_data(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitSeq_data" ):
                listener.exitSeq_data(self)




    def seq_data(self):

        localctx = NmrStar2CSParser.Seq_dataContext(self, self._ctx, self.state)
        self.enterRule(localctx, 6, self.RULE_seq_data)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 73 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 72
                self.any_()
                self.state = 75 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 15925248) != 0)):
                    break

            self.state = 77
            self.match(NmrStar2CSParser.RETURN)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Cs_loopContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Loop(self):
            return self.getToken(NmrStar2CSParser.Loop, 0)

        def Stop(self):
            return self.getToken(NmrStar2CSParser.Stop, 0)

        def Saveframe_block(self):
            return self.getToken(NmrStar2CSParser.Saveframe_block, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2CSParser.RETURN)
            else:
                return self.getToken(NmrStar2CSParser.RETURN, i)

        def Saveframe_category(self):
            return self.getToken(NmrStar2CSParser.Saveframe_category, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2CSParser.Simple_name, 0)

        def cs_tags(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Cs_tagsContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Cs_tagsContext,i)


        def cs_data(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.Cs_dataContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.Cs_dataContext,i)


        def Save(self):
            return self.getToken(NmrStar2CSParser.Save, 0)

        def EOF(self):
            return self.getToken(NmrStar2CSParser.EOF, 0)

        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_cs_loop

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterCs_loop" ):
                listener.enterCs_loop(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitCs_loop" ):
                listener.exitCs_loop(self)




    def cs_loop(self):

        localctx = NmrStar2CSParser.Cs_loopContext(self, self._ctx, self.state)
        self.enterRule(localctx, 8, self.RULE_cs_loop)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 84
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==2:
                self.state = 79
                self.match(NmrStar2CSParser.Saveframe_block)
                self.state = 80
                self.match(NmrStar2CSParser.RETURN)
                self.state = 81
                self.match(NmrStar2CSParser.Saveframe_category)
                self.state = 82
                self.match(NmrStar2CSParser.Simple_name)
                self.state = 83
                self.match(NmrStar2CSParser.RETURN)


            self.state = 87
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 86
                self.match(NmrStar2CSParser.RETURN)


            self.state = 89
            self.match(NmrStar2CSParser.Loop)
            self.state = 91
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 90
                self.match(NmrStar2CSParser.RETURN)


            self.state = 94 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 93
                self.cs_tags()
                self.state = 96 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 65408) != 0)):
                    break

            self.state = 99
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==25:
                self.state = 98
                self.match(NmrStar2CSParser.RETURN)


            self.state = 102 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 101
                self.cs_data()
                self.state = 104 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 15925248) != 0)):
                    break

            self.state = 106
            self.match(NmrStar2CSParser.Stop)
            self.state = 109
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,19,self._ctx)
            if la_ == 1:
                self.state = 107
                self.match(NmrStar2CSParser.RETURN)
                self.state = 108
                self.match(NmrStar2CSParser.Save)


            self.state = 112
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,20,self._ctx)
            if la_ == 1:
                self.state = 111
                _la = self._input.LA(1)
                if not(_la==-1 or _la==25):
                    self._errHandler.recoverInline(self)
                else:
                    self._errHandler.reportMatch(self)
                    self.consume()


        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Cs_tagsContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def RETURN(self):
            return self.getToken(NmrStar2CSParser.RETURN, 0)

        def Atom_shift_assign_ID(self):
            return self.getToken(NmrStar2CSParser.Atom_shift_assign_ID, 0)

        def Residue_author_seq_code(self):
            return self.getToken(NmrStar2CSParser.Residue_author_seq_code, 0)

        def Residue_seq_code(self):
            return self.getToken(NmrStar2CSParser.Residue_seq_code, 0)

        def Residue_label(self):
            return self.getToken(NmrStar2CSParser.Residue_label, 0)

        def Atom_name(self):
            return self.getToken(NmrStar2CSParser.Atom_name, 0)

        def Atom_type(self):
            return self.getToken(NmrStar2CSParser.Atom_type, 0)

        def Chem_shift_value(self):
            return self.getToken(NmrStar2CSParser.Chem_shift_value, 0)

        def Chem_shift_value_error(self):
            return self.getToken(NmrStar2CSParser.Chem_shift_value_error, 0)

        def Chem_shift_ambiguity_code(self):
            return self.getToken(NmrStar2CSParser.Chem_shift_ambiguity_code, 0)

        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_cs_tags

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterCs_tags" ):
                listener.enterCs_tags(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitCs_tags" ):
                listener.exitCs_tags(self)




    def cs_tags(self):

        localctx = NmrStar2CSParser.Cs_tagsContext(self, self._ctx, self.state)
        self.enterRule(localctx, 10, self.RULE_cs_tags)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 114
            _la = self._input.LA(1)
            if not((((_la) & ~0x3f) == 0 and ((1 << _la) & 65408) != 0)):
                self._errHandler.recoverInline(self)
            else:
                self._errHandler.reportMatch(self)
                self.consume()
            self.state = 115
            self.match(NmrStar2CSParser.RETURN)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Cs_dataContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def RETURN(self):
            return self.getToken(NmrStar2CSParser.RETURN, 0)

        def any_(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2CSParser.AnyContext)
            else:
                return self.getTypedRuleContext(NmrStar2CSParser.AnyContext,i)


        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_cs_data

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterCs_data" ):
                listener.enterCs_data(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitCs_data" ):
                listener.exitCs_data(self)




    def cs_data(self):

        localctx = NmrStar2CSParser.Cs_dataContext(self, self._ctx, self.state)
        self.enterRule(localctx, 12, self.RULE_cs_data)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 118 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 117
                self.any_()
                self.state = 120 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 15925248) != 0)):
                    break

            self.state = 122
            self.match(NmrStar2CSParser.RETURN)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class AnyContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Float(self):
            return self.getToken(NmrStar2CSParser.Float, 0)

        def Integer(self):
            return self.getToken(NmrStar2CSParser.Integer, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2CSParser.Simple_name, 0)

        def Double_quote_string(self):
            return self.getToken(NmrStar2CSParser.Double_quote_string, 0)

        def Single_quote_string(self):
            return self.getToken(NmrStar2CSParser.Single_quote_string, 0)

        def SMCLN_COMMENT_START(self):
            return self.getToken(NmrStar2CSParser.SMCLN_COMMENT_START, 0)

        def SMCLN_COMMENT_END(self):
            return self.getToken(NmrStar2CSParser.SMCLN_COMMENT_END, 0)

        def Any_line(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2CSParser.Any_line)
            else:
                return self.getToken(NmrStar2CSParser.Any_line, i)

        def getRuleIndex(self):
            return NmrStar2CSParser.RULE_any

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterAny" ):
                listener.enterAny(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitAny" ):
                listener.exitAny(self)




    def any_(self):

        localctx = NmrStar2CSParser.AnyContext(self, self._ctx, self.state)
        self.enterRule(localctx, 14, self.RULE_any)
        self._la = 0 # Token type
        try:
            self.state = 137
            self._errHandler.sync(self)
            token = self._input.LA(1)
            if token in [17]:
                self.enterOuterAlt(localctx, 1)
                self.state = 124
                self.match(NmrStar2CSParser.Float)
                pass
            elif token in [16]:
                self.enterOuterAlt(localctx, 2)
                self.state = 125
                self.match(NmrStar2CSParser.Integer)
                pass
            elif token in [21]:
                self.enterOuterAlt(localctx, 3)
                self.state = 126
                self.match(NmrStar2CSParser.Simple_name)
                pass
            elif token in [22]:
                self.enterOuterAlt(localctx, 4)
                self.state = 127
                self.match(NmrStar2CSParser.Double_quote_string)
                pass
            elif token in [23]:
                self.enterOuterAlt(localctx, 5)
                self.state = 128
                self.match(NmrStar2CSParser.Single_quote_string)
                pass
            elif token in [20]:
                self.enterOuterAlt(localctx, 6)
                self.state = 129
                self.match(NmrStar2CSParser.SMCLN_COMMENT_START)
                self.state = 133
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==29:
                    self.state = 130
                    self.match(NmrStar2CSParser.Any_line)
                    self.state = 135
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 136
                self.match(NmrStar2CSParser.SMCLN_COMMENT_END)
                pass
            else:
                raise NoViableAltException(self)

        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx





