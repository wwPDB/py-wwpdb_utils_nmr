# Generated from NmrStar2GEParser.g4 by ANTLR 4.13.0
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
        4,1,22,162,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,1,0,5,
        0,14,8,0,10,0,12,0,17,9,0,1,0,1,0,5,0,21,8,0,10,0,12,0,24,9,0,3,
        0,26,8,0,1,0,1,0,4,0,30,8,0,11,0,12,0,31,4,0,34,8,0,11,0,12,0,35,
        1,0,3,0,39,8,0,1,1,1,1,5,1,43,8,1,10,1,12,1,46,9,1,1,1,1,1,1,1,5,
        1,51,8,1,10,1,12,1,54,9,1,1,1,1,1,1,1,5,1,59,8,1,10,1,12,1,62,9,
        1,5,1,64,8,1,10,1,12,1,67,9,1,1,1,3,1,70,8,1,1,1,5,1,73,8,1,10,1,
        12,1,76,9,1,1,1,5,1,79,8,1,10,1,12,1,82,9,1,1,1,1,1,3,1,86,8,1,1,
        2,1,2,5,2,90,8,2,10,2,12,2,93,9,2,1,2,1,2,5,2,97,8,2,10,2,12,2,100,
        9,2,4,2,102,8,2,11,2,12,2,103,1,2,3,2,107,8,2,1,2,5,2,110,8,2,10,
        2,12,2,113,9,2,1,2,5,2,116,8,2,10,2,12,2,119,9,2,1,2,1,2,3,2,123,
        8,2,1,3,4,3,126,8,3,11,3,12,3,127,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,
        4,1,4,5,4,139,8,4,10,4,12,4,142,9,4,1,4,3,4,145,8,4,1,5,1,5,1,5,
        1,5,1,5,1,5,1,5,5,5,154,8,5,10,5,12,5,157,9,5,1,5,3,5,160,8,5,1,
        5,0,0,6,0,2,4,6,8,10,0,1,1,1,17,17,190,0,33,1,0,0,0,2,40,1,0,0,0,
        4,87,1,0,0,0,6,125,1,0,0,0,8,144,1,0,0,0,10,159,1,0,0,0,12,14,5,
        17,0,0,13,12,1,0,0,0,14,17,1,0,0,0,15,13,1,0,0,0,15,16,1,0,0,0,16,
        25,1,0,0,0,17,15,1,0,0,0,18,22,5,1,0,0,19,21,5,17,0,0,20,19,1,0,
        0,0,21,24,1,0,0,0,22,20,1,0,0,0,22,23,1,0,0,0,23,26,1,0,0,0,24,22,
        1,0,0,0,25,18,1,0,0,0,25,26,1,0,0,0,26,29,1,0,0,0,27,30,3,2,1,0,
        28,30,3,4,2,0,29,27,1,0,0,0,29,28,1,0,0,0,30,31,1,0,0,0,31,29,1,
        0,0,0,31,32,1,0,0,0,32,34,1,0,0,0,33,15,1,0,0,0,34,35,1,0,0,0,35,
        33,1,0,0,0,35,36,1,0,0,0,36,38,1,0,0,0,37,39,5,0,0,1,38,37,1,0,0,
        0,38,39,1,0,0,0,39,1,1,0,0,0,40,44,5,2,0,0,41,43,5,17,0,0,42,41,
        1,0,0,0,43,46,1,0,0,0,44,42,1,0,0,0,44,45,1,0,0,0,45,47,1,0,0,0,
        46,44,1,0,0,0,47,48,5,3,0,0,48,52,5,13,0,0,49,51,5,17,0,0,50,49,
        1,0,0,0,51,54,1,0,0,0,52,50,1,0,0,0,52,53,1,0,0,0,53,65,1,0,0,0,
        54,52,1,0,0,0,55,56,5,7,0,0,56,60,3,8,4,0,57,59,5,17,0,0,58,57,1,
        0,0,0,59,62,1,0,0,0,60,58,1,0,0,0,60,61,1,0,0,0,61,64,1,0,0,0,62,
        60,1,0,0,0,63,55,1,0,0,0,64,67,1,0,0,0,65,63,1,0,0,0,65,66,1,0,0,
        0,66,69,1,0,0,0,67,65,1,0,0,0,68,70,5,17,0,0,69,68,1,0,0,0,69,70,
        1,0,0,0,70,74,1,0,0,0,71,73,3,4,2,0,72,71,1,0,0,0,73,76,1,0,0,0,
        74,72,1,0,0,0,74,75,1,0,0,0,75,80,1,0,0,0,76,74,1,0,0,0,77,79,5,
        17,0,0,78,77,1,0,0,0,79,82,1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,
        83,1,0,0,0,82,80,1,0,0,0,83,85,5,4,0,0,84,86,7,0,0,0,85,84,1,0,0,
        0,85,86,1,0,0,0,86,3,1,0,0,0,87,91,5,5,0,0,88,90,5,17,0,0,89,88,
        1,0,0,0,90,93,1,0,0,0,91,89,1,0,0,0,91,92,1,0,0,0,92,101,1,0,0,0,
        93,91,1,0,0,0,94,98,5,7,0,0,95,97,5,17,0,0,96,95,1,0,0,0,97,100,
        1,0,0,0,98,96,1,0,0,0,98,99,1,0,0,0,99,102,1,0,0,0,100,98,1,0,0,
        0,101,94,1,0,0,0,102,103,1,0,0,0,103,101,1,0,0,0,103,104,1,0,0,0,
        104,106,1,0,0,0,105,107,5,17,0,0,106,105,1,0,0,0,106,107,1,0,0,0,
        107,111,1,0,0,0,108,110,3,6,3,0,109,108,1,0,0,0,110,113,1,0,0,0,
        111,109,1,0,0,0,111,112,1,0,0,0,112,117,1,0,0,0,113,111,1,0,0,0,
        114,116,5,17,0,0,115,114,1,0,0,0,116,119,1,0,0,0,117,115,1,0,0,0,
        117,118,1,0,0,0,118,120,1,0,0,0,119,117,1,0,0,0,120,122,5,6,0,0,
        121,123,7,0,0,0,122,121,1,0,0,0,122,123,1,0,0,0,123,5,1,0,0,0,124,
        126,3,10,5,0,125,124,1,0,0,0,126,127,1,0,0,0,127,125,1,0,0,0,127,
        128,1,0,0,0,128,129,1,0,0,0,129,130,5,17,0,0,130,7,1,0,0,0,131,145,
        5,9,0,0,132,145,5,8,0,0,133,145,5,13,0,0,134,145,5,14,0,0,135,145,
        5,15,0,0,136,140,5,12,0,0,137,139,5,21,0,0,138,137,1,0,0,0,139,142,
        1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,0,141,143,1,0,0,0,142,140,
        1,0,0,0,143,145,5,22,0,0,144,131,1,0,0,0,144,132,1,0,0,0,144,133,
        1,0,0,0,144,134,1,0,0,0,144,135,1,0,0,0,144,136,1,0,0,0,145,9,1,
        0,0,0,146,160,5,9,0,0,147,160,5,8,0,0,148,160,5,13,0,0,149,160,5,
        14,0,0,150,160,5,15,0,0,151,155,5,12,0,0,152,154,5,21,0,0,153,152,
        1,0,0,0,154,157,1,0,0,0,155,153,1,0,0,0,155,156,1,0,0,0,156,158,
        1,0,0,0,157,155,1,0,0,0,158,160,5,22,0,0,159,146,1,0,0,0,159,147,
        1,0,0,0,159,148,1,0,0,0,159,149,1,0,0,0,159,150,1,0,0,0,159,151,
        1,0,0,0,160,11,1,0,0,0,27,15,22,25,29,31,35,38,44,52,60,65,69,74,
        80,85,91,98,103,106,111,117,122,127,140,144,155,159
    ]

class NmrStar2GEParser ( Parser ):

    grammarFileName = "NmrStar2GEParser.g4"

    atn = ATNDeserializer().deserialize(serializedATN())

    decisionsToDFA = [ DFA(ds, i) for i, ds in enumerate(atn.decisionToState) ]

    sharedContextCache = PredictionContextCache()

    literalNames = [ "<INVALID>", "<INVALID>", "<INVALID>", "'_Saveframe_category'", 
                     "'save_'", "'loop_'", "'stop_'" ]

    symbolicNames = [ "<INVALID>", "Data_block", "Saveframe_block", "Saveframe_category", 
                      "Save", "Loop", "Stop", "Item_name", "Integer", "Float", 
                      "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT_START", 
                      "Simple_name", "Double_quote_string", "Single_quote_string", 
                      "SPACE", "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", 
                      "LINE_COMMENT", "Any_line", "SMCLN_COMMENT_END" ]

    RULE_nmrstar2_ge = 0
    RULE_saveframe = 1
    RULE_loop = 2
    RULE_loop_data = 3
    RULE_any_tag_value = 4
    RULE_any = 5

    ruleNames =  [ "nmrstar2_ge", "saveframe", "loop", "loop_data", "any_tag_value", 
                   "any" ]

    EOF = Token.EOF
    Data_block=1
    Saveframe_block=2
    Saveframe_category=3
    Save=4
    Loop=5
    Stop=6
    Item_name=7
    Integer=8
    Float=9
    SHARP_COMMENT=10
    EXCLM_COMMENT=11
    SMCLN_COMMENT_START=12
    Simple_name=13
    Double_quote_string=14
    Single_quote_string=15
    SPACE=16
    RETURN=17
    CSTYLE_COMMENT=18
    SECTION_COMMENT=19
    LINE_COMMENT=20
    Any_line=21
    SMCLN_COMMENT_END=22

    def __init__(self, input:TokenStream, output:TextIO = sys.stdout):
        super().__init__(input, output)
        self.checkVersion("4.13.0")
        self._interp = ParserATNSimulator(self, self.atn, self.decisionsToDFA, self.sharedContextCache)
        self._predicates = None




    class Nmrstar2_geContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def EOF(self):
            return self.getToken(NmrStar2GEParser.EOF, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.RETURN)
            else:
                return self.getToken(NmrStar2GEParser.RETURN, i)

        def Data_block(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.Data_block)
            else:
                return self.getToken(NmrStar2GEParser.Data_block, i)

        def saveframe(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.SaveframeContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.SaveframeContext,i)


        def loop(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.LoopContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.LoopContext,i)


        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_nmrstar2_ge

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterNmrstar2_ge" ):
                listener.enterNmrstar2_ge(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitNmrstar2_ge" ):
                listener.exitNmrstar2_ge(self)




    def nmrstar2_ge(self):

        localctx = NmrStar2GEParser.Nmrstar2_geContext(self, self._ctx, self.state)
        self.enterRule(localctx, 0, self.RULE_nmrstar2_ge)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 33 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 15
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==17:
                    self.state = 12
                    self.match(NmrStar2GEParser.RETURN)
                    self.state = 17
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 25
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if _la==1:
                    self.state = 18
                    self.match(NmrStar2GEParser.Data_block)
                    self.state = 22
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)
                    while _la==17:
                        self.state = 19
                        self.match(NmrStar2GEParser.RETURN)
                        self.state = 24
                        self._errHandler.sync(self)
                        _la = self._input.LA(1)



                self.state = 29 
                self._errHandler.sync(self)
                _alt = 1
                while _alt!=2 and _alt!=ATN.INVALID_ALT_NUMBER:
                    if _alt == 1:
                        self.state = 29
                        self._errHandler.sync(self)
                        token = self._input.LA(1)
                        if token in [2]:
                            self.state = 27
                            self.saveframe()
                            pass
                        elif token in [5]:
                            self.state = 28
                            self.loop()
                            pass
                        else:
                            raise NoViableAltException(self)


                    else:
                        raise NoViableAltException(self)
                    self.state = 31 
                    self._errHandler.sync(self)
                    _alt = self._interp.adaptivePredict(self._input,4,self._ctx)

                self.state = 35 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 131110) != 0)):
                    break

            self.state = 38
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,6,self._ctx)
            if la_ == 1:
                self.state = 37
                self.match(NmrStar2GEParser.EOF)


        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class SaveframeContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Saveframe_block(self):
            return self.getToken(NmrStar2GEParser.Saveframe_block, 0)

        def Saveframe_category(self):
            return self.getToken(NmrStar2GEParser.Saveframe_category, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2GEParser.Simple_name, 0)

        def Save(self):
            return self.getToken(NmrStar2GEParser.Save, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.RETURN)
            else:
                return self.getToken(NmrStar2GEParser.RETURN, i)

        def Item_name(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.Item_name)
            else:
                return self.getToken(NmrStar2GEParser.Item_name, i)

        def any_tag_value(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.Any_tag_valueContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.Any_tag_valueContext,i)


        def loop(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.LoopContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.LoopContext,i)


        def EOF(self):
            return self.getToken(NmrStar2GEParser.EOF, 0)

        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_saveframe

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterSaveframe" ):
                listener.enterSaveframe(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitSaveframe" ):
                listener.exitSaveframe(self)




    def saveframe(self):

        localctx = NmrStar2GEParser.SaveframeContext(self, self._ctx, self.state)
        self.enterRule(localctx, 2, self.RULE_saveframe)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 40
            self.match(NmrStar2GEParser.Saveframe_block)
            self.state = 44
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==17:
                self.state = 41
                self.match(NmrStar2GEParser.RETURN)
                self.state = 46
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 47
            self.match(NmrStar2GEParser.Saveframe_category)
            self.state = 48
            self.match(NmrStar2GEParser.Simple_name)
            self.state = 52
            self._errHandler.sync(self)
            _alt = self._interp.adaptivePredict(self._input,8,self._ctx)
            while _alt!=2 and _alt!=ATN.INVALID_ALT_NUMBER:
                if _alt==1:
                    self.state = 49
                    self.match(NmrStar2GEParser.RETURN) 
                self.state = 54
                self._errHandler.sync(self)
                _alt = self._interp.adaptivePredict(self._input,8,self._ctx)

            self.state = 65
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==7:
                self.state = 55
                self.match(NmrStar2GEParser.Item_name)
                self.state = 56
                self.any_tag_value()
                self.state = 60
                self._errHandler.sync(self)
                _alt = self._interp.adaptivePredict(self._input,9,self._ctx)
                while _alt!=2 and _alt!=ATN.INVALID_ALT_NUMBER:
                    if _alt==1:
                        self.state = 57
                        self.match(NmrStar2GEParser.RETURN) 
                    self.state = 62
                    self._errHandler.sync(self)
                    _alt = self._interp.adaptivePredict(self._input,9,self._ctx)

                self.state = 67
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 69
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,11,self._ctx)
            if la_ == 1:
                self.state = 68
                self.match(NmrStar2GEParser.RETURN)


            self.state = 74
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==5:
                self.state = 71
                self.loop()
                self.state = 76
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 80
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==17:
                self.state = 77
                self.match(NmrStar2GEParser.RETURN)
                self.state = 82
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 83
            self.match(NmrStar2GEParser.Save)
            self.state = 85
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,14,self._ctx)
            if la_ == 1:
                self.state = 84
                _la = self._input.LA(1)
                if not(_la==-1 or _la==17):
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


    class LoopContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Loop(self):
            return self.getToken(NmrStar2GEParser.Loop, 0)

        def Stop(self):
            return self.getToken(NmrStar2GEParser.Stop, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.RETURN)
            else:
                return self.getToken(NmrStar2GEParser.RETURN, i)

        def Item_name(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.Item_name)
            else:
                return self.getToken(NmrStar2GEParser.Item_name, i)

        def loop_data(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.Loop_dataContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.Loop_dataContext,i)


        def EOF(self):
            return self.getToken(NmrStar2GEParser.EOF, 0)

        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_loop

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterLoop" ):
                listener.enterLoop(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitLoop" ):
                listener.exitLoop(self)




    def loop(self):

        localctx = NmrStar2GEParser.LoopContext(self, self._ctx, self.state)
        self.enterRule(localctx, 4, self.RULE_loop)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 87
            self.match(NmrStar2GEParser.Loop)
            self.state = 91
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==17:
                self.state = 88
                self.match(NmrStar2GEParser.RETURN)
                self.state = 93
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 101 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 94
                self.match(NmrStar2GEParser.Item_name)
                self.state = 98
                self._errHandler.sync(self)
                _alt = self._interp.adaptivePredict(self._input,16,self._ctx)
                while _alt!=2 and _alt!=ATN.INVALID_ALT_NUMBER:
                    if _alt==1:
                        self.state = 95
                        self.match(NmrStar2GEParser.RETURN) 
                    self.state = 100
                    self._errHandler.sync(self)
                    _alt = self._interp.adaptivePredict(self._input,16,self._ctx)

                self.state = 103 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not (_la==7):
                    break

            self.state = 106
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,18,self._ctx)
            if la_ == 1:
                self.state = 105
                self.match(NmrStar2GEParser.RETURN)


            self.state = 111
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while (((_la) & ~0x3f) == 0 and ((1 << _la) & 62208) != 0):
                self.state = 108
                self.loop_data()
                self.state = 113
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 117
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==17:
                self.state = 114
                self.match(NmrStar2GEParser.RETURN)
                self.state = 119
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 120
            self.match(NmrStar2GEParser.Stop)
            self.state = 122
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,21,self._ctx)
            if la_ == 1:
                self.state = 121
                _la = self._input.LA(1)
                if not(_la==-1 or _la==17):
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


    class Loop_dataContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def RETURN(self):
            return self.getToken(NmrStar2GEParser.RETURN, 0)

        def any_(self, i:int=None):
            if i is None:
                return self.getTypedRuleContexts(NmrStar2GEParser.AnyContext)
            else:
                return self.getTypedRuleContext(NmrStar2GEParser.AnyContext,i)


        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_loop_data

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterLoop_data" ):
                listener.enterLoop_data(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitLoop_data" ):
                listener.exitLoop_data(self)




    def loop_data(self):

        localctx = NmrStar2GEParser.Loop_dataContext(self, self._ctx, self.state)
        self.enterRule(localctx, 6, self.RULE_loop_data)
        self._la = 0 # Token type
        try:
            self.enterOuterAlt(localctx, 1)
            self.state = 125 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 124
                self.any_()
                self.state = 127 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 62208) != 0)):
                    break

            self.state = 129
            self.match(NmrStar2GEParser.RETURN)
        except RecognitionException as re:
            localctx.exception = re
            self._errHandler.reportError(self, re)
            self._errHandler.recover(self, re)
        finally:
            self.exitRule()
        return localctx


    class Any_tag_valueContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Float(self):
            return self.getToken(NmrStar2GEParser.Float, 0)

        def Integer(self):
            return self.getToken(NmrStar2GEParser.Integer, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2GEParser.Simple_name, 0)

        def Double_quote_string(self):
            return self.getToken(NmrStar2GEParser.Double_quote_string, 0)

        def Single_quote_string(self):
            return self.getToken(NmrStar2GEParser.Single_quote_string, 0)

        def SMCLN_COMMENT_START(self):
            return self.getToken(NmrStar2GEParser.SMCLN_COMMENT_START, 0)

        def SMCLN_COMMENT_END(self):
            return self.getToken(NmrStar2GEParser.SMCLN_COMMENT_END, 0)

        def Any_line(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.Any_line)
            else:
                return self.getToken(NmrStar2GEParser.Any_line, i)

        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_any_tag_value

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterAny_tag_value" ):
                listener.enterAny_tag_value(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitAny_tag_value" ):
                listener.exitAny_tag_value(self)




    def any_tag_value(self):

        localctx = NmrStar2GEParser.Any_tag_valueContext(self, self._ctx, self.state)
        self.enterRule(localctx, 8, self.RULE_any_tag_value)
        self._la = 0 # Token type
        try:
            self.state = 144
            self._errHandler.sync(self)
            token = self._input.LA(1)
            if token in [9]:
                self.enterOuterAlt(localctx, 1)
                self.state = 131
                self.match(NmrStar2GEParser.Float)
                pass
            elif token in [8]:
                self.enterOuterAlt(localctx, 2)
                self.state = 132
                self.match(NmrStar2GEParser.Integer)
                pass
            elif token in [13]:
                self.enterOuterAlt(localctx, 3)
                self.state = 133
                self.match(NmrStar2GEParser.Simple_name)
                pass
            elif token in [14]:
                self.enterOuterAlt(localctx, 4)
                self.state = 134
                self.match(NmrStar2GEParser.Double_quote_string)
                pass
            elif token in [15]:
                self.enterOuterAlt(localctx, 5)
                self.state = 135
                self.match(NmrStar2GEParser.Single_quote_string)
                pass
            elif token in [12]:
                self.enterOuterAlt(localctx, 6)
                self.state = 136
                self.match(NmrStar2GEParser.SMCLN_COMMENT_START)
                self.state = 140
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==21:
                    self.state = 137
                    self.match(NmrStar2GEParser.Any_line)
                    self.state = 142
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 143
                self.match(NmrStar2GEParser.SMCLN_COMMENT_END)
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


    class AnyContext(ParserRuleContext):
        __slots__ = 'parser'

        def __init__(self, parser, parent:ParserRuleContext=None, invokingState:int=-1):
            super().__init__(parent, invokingState)
            self.parser = parser

        def Float(self):
            return self.getToken(NmrStar2GEParser.Float, 0)

        def Integer(self):
            return self.getToken(NmrStar2GEParser.Integer, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2GEParser.Simple_name, 0)

        def Double_quote_string(self):
            return self.getToken(NmrStar2GEParser.Double_quote_string, 0)

        def Single_quote_string(self):
            return self.getToken(NmrStar2GEParser.Single_quote_string, 0)

        def SMCLN_COMMENT_START(self):
            return self.getToken(NmrStar2GEParser.SMCLN_COMMENT_START, 0)

        def SMCLN_COMMENT_END(self):
            return self.getToken(NmrStar2GEParser.SMCLN_COMMENT_END, 0)

        def Any_line(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.Any_line)
            else:
                return self.getToken(NmrStar2GEParser.Any_line, i)

        def getRuleIndex(self):
            return NmrStar2GEParser.RULE_any

        def enterRule(self, listener:ParseTreeListener):
            if hasattr( listener, "enterAny" ):
                listener.enterAny(self)

        def exitRule(self, listener:ParseTreeListener):
            if hasattr( listener, "exitAny" ):
                listener.exitAny(self)




    def any_(self):

        localctx = NmrStar2GEParser.AnyContext(self, self._ctx, self.state)
        self.enterRule(localctx, 10, self.RULE_any)
        self._la = 0 # Token type
        try:
            self.state = 159
            self._errHandler.sync(self)
            token = self._input.LA(1)
            if token in [9]:
                self.enterOuterAlt(localctx, 1)
                self.state = 146
                self.match(NmrStar2GEParser.Float)
                pass
            elif token in [8]:
                self.enterOuterAlt(localctx, 2)
                self.state = 147
                self.match(NmrStar2GEParser.Integer)
                pass
            elif token in [13]:
                self.enterOuterAlt(localctx, 3)
                self.state = 148
                self.match(NmrStar2GEParser.Simple_name)
                pass
            elif token in [14]:
                self.enterOuterAlt(localctx, 4)
                self.state = 149
                self.match(NmrStar2GEParser.Double_quote_string)
                pass
            elif token in [15]:
                self.enterOuterAlt(localctx, 5)
                self.state = 150
                self.match(NmrStar2GEParser.Single_quote_string)
                pass
            elif token in [12]:
                self.enterOuterAlt(localctx, 6)
                self.state = 151
                self.match(NmrStar2GEParser.SMCLN_COMMENT_START)
                self.state = 155
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==21:
                    self.state = 152
                    self.match(NmrStar2GEParser.Any_line)
                    self.state = 157
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 158
                self.match(NmrStar2GEParser.SMCLN_COMMENT_END)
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





