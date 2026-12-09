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
        4,1,22,128,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,1,0,3,
        0,14,8,0,1,0,1,0,1,0,3,0,19,8,0,1,0,1,0,1,0,5,0,24,8,0,10,0,12,0,
        27,9,0,1,0,3,0,30,8,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,1,40,8,1,
        5,1,42,8,1,10,1,12,1,45,9,1,1,1,3,1,48,8,1,1,1,5,1,51,8,1,10,1,12,
        1,54,9,1,1,1,3,1,57,8,1,1,1,1,1,3,1,61,8,1,1,2,1,2,3,2,65,8,2,1,
        2,1,2,3,2,69,8,2,4,2,71,8,2,11,2,12,2,72,1,2,3,2,76,8,2,1,2,5,2,
        79,8,2,10,2,12,2,82,9,2,1,2,3,2,85,8,2,1,2,1,2,3,2,89,8,2,1,3,4,
        3,92,8,3,11,3,12,3,93,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,4,1,4,5,4,105,
        8,4,10,4,12,4,108,9,4,1,4,3,4,111,8,4,1,5,1,5,1,5,1,5,1,5,1,5,1,
        5,5,5,120,8,5,10,5,12,5,123,9,5,1,5,3,5,126,8,5,1,5,0,0,6,0,2,4,
        6,8,10,0,1,1,1,17,17,154,0,18,1,0,0,0,2,31,1,0,0,0,4,62,1,0,0,0,
        6,91,1,0,0,0,8,110,1,0,0,0,10,125,1,0,0,0,12,14,5,17,0,0,13,12,1,
        0,0,0,13,14,1,0,0,0,14,15,1,0,0,0,15,16,5,1,0,0,16,19,5,17,0,0,17,
        19,5,17,0,0,18,13,1,0,0,0,18,17,1,0,0,0,18,19,1,0,0,0,19,25,1,0,
        0,0,20,24,3,2,1,0,21,24,3,4,2,0,22,24,5,17,0,0,23,20,1,0,0,0,23,
        21,1,0,0,0,23,22,1,0,0,0,24,27,1,0,0,0,25,23,1,0,0,0,25,26,1,0,0,
        0,26,29,1,0,0,0,27,25,1,0,0,0,28,30,5,0,0,1,29,28,1,0,0,0,29,30,
        1,0,0,0,30,1,1,0,0,0,31,32,5,2,0,0,32,33,5,17,0,0,33,34,5,3,0,0,
        34,35,5,13,0,0,35,43,5,17,0,0,36,37,5,7,0,0,37,39,3,8,4,0,38,40,
        5,17,0,0,39,38,1,0,0,0,39,40,1,0,0,0,40,42,1,0,0,0,41,36,1,0,0,0,
        42,45,1,0,0,0,43,41,1,0,0,0,43,44,1,0,0,0,44,47,1,0,0,0,45,43,1,
        0,0,0,46,48,5,17,0,0,47,46,1,0,0,0,47,48,1,0,0,0,48,52,1,0,0,0,49,
        51,3,4,2,0,50,49,1,0,0,0,51,54,1,0,0,0,52,50,1,0,0,0,52,53,1,0,0,
        0,53,56,1,0,0,0,54,52,1,0,0,0,55,57,5,17,0,0,56,55,1,0,0,0,56,57,
        1,0,0,0,57,58,1,0,0,0,58,60,5,4,0,0,59,61,7,0,0,0,60,59,1,0,0,0,
        60,61,1,0,0,0,61,3,1,0,0,0,62,64,5,5,0,0,63,65,5,17,0,0,64,63,1,
        0,0,0,64,65,1,0,0,0,65,70,1,0,0,0,66,68,5,7,0,0,67,69,5,17,0,0,68,
        67,1,0,0,0,68,69,1,0,0,0,69,71,1,0,0,0,70,66,1,0,0,0,71,72,1,0,0,
        0,72,70,1,0,0,0,72,73,1,0,0,0,73,75,1,0,0,0,74,76,5,17,0,0,75,74,
        1,0,0,0,75,76,1,0,0,0,76,80,1,0,0,0,77,79,3,6,3,0,78,77,1,0,0,0,
        79,82,1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,84,1,0,0,0,82,80,1,
        0,0,0,83,85,5,17,0,0,84,83,1,0,0,0,84,85,1,0,0,0,85,86,1,0,0,0,86,
        88,5,6,0,0,87,89,7,0,0,0,88,87,1,0,0,0,88,89,1,0,0,0,89,5,1,0,0,
        0,90,92,3,10,5,0,91,90,1,0,0,0,92,93,1,0,0,0,93,91,1,0,0,0,93,94,
        1,0,0,0,94,95,1,0,0,0,95,96,5,17,0,0,96,7,1,0,0,0,97,111,5,9,0,0,
        98,111,5,8,0,0,99,111,5,13,0,0,100,111,5,14,0,0,101,111,5,15,0,0,
        102,106,5,12,0,0,103,105,5,21,0,0,104,103,1,0,0,0,105,108,1,0,0,
        0,106,104,1,0,0,0,106,107,1,0,0,0,107,109,1,0,0,0,108,106,1,0,0,
        0,109,111,5,22,0,0,110,97,1,0,0,0,110,98,1,0,0,0,110,99,1,0,0,0,
        110,100,1,0,0,0,110,101,1,0,0,0,110,102,1,0,0,0,111,9,1,0,0,0,112,
        126,5,9,0,0,113,126,5,8,0,0,114,126,5,13,0,0,115,126,5,14,0,0,116,
        126,5,15,0,0,117,121,5,12,0,0,118,120,5,21,0,0,119,118,1,0,0,0,120,
        123,1,0,0,0,121,119,1,0,0,0,121,122,1,0,0,0,122,124,1,0,0,0,123,
        121,1,0,0,0,124,126,5,22,0,0,125,112,1,0,0,0,125,113,1,0,0,0,125,
        114,1,0,0,0,125,115,1,0,0,0,125,116,1,0,0,0,125,117,1,0,0,0,126,
        11,1,0,0,0,23,13,18,23,25,29,39,43,47,52,56,60,64,68,72,75,80,84,
        88,93,106,110,121,125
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

        def Data_block(self):
            return self.getToken(NmrStar2GEParser.Data_block, 0)

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.RETURN)
            else:
                return self.getToken(NmrStar2GEParser.RETURN, i)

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


        def EOF(self):
            return self.getToken(NmrStar2GEParser.EOF, 0)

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
            self.state = 18
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,1,self._ctx)
            if la_ == 1:
                self.state = 13
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if _la==17:
                    self.state = 12
                    self.match(NmrStar2GEParser.RETURN)


                self.state = 15
                self.match(NmrStar2GEParser.Data_block)
                self.state = 16
                self.match(NmrStar2GEParser.RETURN)

            elif la_ == 2:
                self.state = 17
                self.match(NmrStar2GEParser.RETURN)


            self.state = 25
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while (((_la) & ~0x3f) == 0 and ((1 << _la) & 131108) != 0):
                self.state = 23
                self._errHandler.sync(self)
                token = self._input.LA(1)
                if token in [2]:
                    self.state = 20
                    self.saveframe()
                    pass
                elif token in [5]:
                    self.state = 21
                    self.loop()
                    pass
                elif token in [17]:
                    self.state = 22
                    self.match(NmrStar2GEParser.RETURN)
                    pass
                else:
                    raise NoViableAltException(self)

                self.state = 27
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 29
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,4,self._ctx)
            if la_ == 1:
                self.state = 28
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

        def RETURN(self, i:int=None):
            if i is None:
                return self.getTokens(NmrStar2GEParser.RETURN)
            else:
                return self.getToken(NmrStar2GEParser.RETURN, i)

        def Saveframe_category(self):
            return self.getToken(NmrStar2GEParser.Saveframe_category, 0)

        def Simple_name(self):
            return self.getToken(NmrStar2GEParser.Simple_name, 0)

        def Save(self):
            return self.getToken(NmrStar2GEParser.Save, 0)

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
            self.state = 31
            self.match(NmrStar2GEParser.Saveframe_block)
            self.state = 32
            self.match(NmrStar2GEParser.RETURN)
            self.state = 33
            self.match(NmrStar2GEParser.Saveframe_category)
            self.state = 34
            self.match(NmrStar2GEParser.Simple_name)
            self.state = 35
            self.match(NmrStar2GEParser.RETURN)
            self.state = 43
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==7:
                self.state = 36
                self.match(NmrStar2GEParser.Item_name)
                self.state = 37
                self.any_tag_value()
                self.state = 39
                self._errHandler.sync(self)
                la_ = self._interp.adaptivePredict(self._input,5,self._ctx)
                if la_ == 1:
                    self.state = 38
                    self.match(NmrStar2GEParser.RETURN)


                self.state = 45
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 47
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,7,self._ctx)
            if la_ == 1:
                self.state = 46
                self.match(NmrStar2GEParser.RETURN)


            self.state = 52
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while _la==5:
                self.state = 49
                self.loop()
                self.state = 54
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 56
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==17:
                self.state = 55
                self.match(NmrStar2GEParser.RETURN)


            self.state = 58
            self.match(NmrStar2GEParser.Save)
            self.state = 60
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,10,self._ctx)
            if la_ == 1:
                self.state = 59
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
            self.state = 62
            self.match(NmrStar2GEParser.Loop)
            self.state = 64
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==17:
                self.state = 63
                self.match(NmrStar2GEParser.RETURN)


            self.state = 70 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 66
                self.match(NmrStar2GEParser.Item_name)
                self.state = 68
                self._errHandler.sync(self)
                la_ = self._interp.adaptivePredict(self._input,12,self._ctx)
                if la_ == 1:
                    self.state = 67
                    self.match(NmrStar2GEParser.RETURN)


                self.state = 72 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not (_la==7):
                    break

            self.state = 75
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,14,self._ctx)
            if la_ == 1:
                self.state = 74
                self.match(NmrStar2GEParser.RETURN)


            self.state = 80
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while (((_la) & ~0x3f) == 0 and ((1 << _la) & 62208) != 0):
                self.state = 77
                self.loop_data()
                self.state = 82
                self._errHandler.sync(self)
                _la = self._input.LA(1)

            self.state = 84
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            if _la==17:
                self.state = 83
                self.match(NmrStar2GEParser.RETURN)


            self.state = 86
            self.match(NmrStar2GEParser.Stop)
            self.state = 88
            self._errHandler.sync(self)
            la_ = self._interp.adaptivePredict(self._input,17,self._ctx)
            if la_ == 1:
                self.state = 87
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
            self.state = 91 
            self._errHandler.sync(self)
            _la = self._input.LA(1)
            while True:
                self.state = 90
                self.any_()
                self.state = 93 
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                if not ((((_la) & ~0x3f) == 0 and ((1 << _la) & 62208) != 0)):
                    break

            self.state = 95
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
            self.state = 110
            self._errHandler.sync(self)
            token = self._input.LA(1)
            if token in [9]:
                self.enterOuterAlt(localctx, 1)
                self.state = 97
                self.match(NmrStar2GEParser.Float)
                pass
            elif token in [8]:
                self.enterOuterAlt(localctx, 2)
                self.state = 98
                self.match(NmrStar2GEParser.Integer)
                pass
            elif token in [13]:
                self.enterOuterAlt(localctx, 3)
                self.state = 99
                self.match(NmrStar2GEParser.Simple_name)
                pass
            elif token in [14]:
                self.enterOuterAlt(localctx, 4)
                self.state = 100
                self.match(NmrStar2GEParser.Double_quote_string)
                pass
            elif token in [15]:
                self.enterOuterAlt(localctx, 5)
                self.state = 101
                self.match(NmrStar2GEParser.Single_quote_string)
                pass
            elif token in [12]:
                self.enterOuterAlt(localctx, 6)
                self.state = 102
                self.match(NmrStar2GEParser.SMCLN_COMMENT_START)
                self.state = 106
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==21:
                    self.state = 103
                    self.match(NmrStar2GEParser.Any_line)
                    self.state = 108
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 109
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
            self.state = 125
            self._errHandler.sync(self)
            token = self._input.LA(1)
            if token in [9]:
                self.enterOuterAlt(localctx, 1)
                self.state = 112
                self.match(NmrStar2GEParser.Float)
                pass
            elif token in [8]:
                self.enterOuterAlt(localctx, 2)
                self.state = 113
                self.match(NmrStar2GEParser.Integer)
                pass
            elif token in [13]:
                self.enterOuterAlt(localctx, 3)
                self.state = 114
                self.match(NmrStar2GEParser.Simple_name)
                pass
            elif token in [14]:
                self.enterOuterAlt(localctx, 4)
                self.state = 115
                self.match(NmrStar2GEParser.Double_quote_string)
                pass
            elif token in [15]:
                self.enterOuterAlt(localctx, 5)
                self.state = 116
                self.match(NmrStar2GEParser.Single_quote_string)
                pass
            elif token in [12]:
                self.enterOuterAlt(localctx, 6)
                self.state = 117
                self.match(NmrStar2GEParser.SMCLN_COMMENT_START)
                self.state = 121
                self._errHandler.sync(self)
                _la = self._input.LA(1)
                while _la==21:
                    self.state = 118
                    self.match(NmrStar2GEParser.Any_line)
                    self.state = 123
                    self._errHandler.sync(self)
                    _la = self._input.LA(1)

                self.state = 124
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





