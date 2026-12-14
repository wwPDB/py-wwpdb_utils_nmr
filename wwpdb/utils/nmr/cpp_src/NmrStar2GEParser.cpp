
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2GEParser.g4 by ANTLR 4.13.2


#include "NmrStar2GEParserVisitor.h"

#include "NmrStar2GEParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct NmrStar2GEParserStaticData final {
  NmrStar2GEParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  NmrStar2GEParserStaticData(const NmrStar2GEParserStaticData&) = delete;
  NmrStar2GEParserStaticData(NmrStar2GEParserStaticData&&) = delete;
  NmrStar2GEParserStaticData& operator=(const NmrStar2GEParserStaticData&) = delete;
  NmrStar2GEParserStaticData& operator=(NmrStar2GEParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag nmrstar2geparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<NmrStar2GEParserStaticData> nmrstar2geparserParserStaticData = nullptr;

void nmrstar2geparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (nmrstar2geparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(nmrstar2geparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<NmrStar2GEParserStaticData>(
    std::vector<std::string>{
      "nmrstar2_ge", "saveframe", "loop", "loop_data", "any_tag_value", 
      "any"
    },
    std::vector<std::string>{
      "", "", "", "'_Saveframe_category'", "'save_'", "'loop_'", "'stop_'"
    },
    std::vector<std::string>{
      "", "Data_block", "Saveframe_block", "Saveframe_category", "Save", 
      "Loop", "Stop", "Item_name", "Integer", "Float", "SHARP_COMMENT", 
      "EXCLM_COMMENT", "SMCLN_COMMENT_START", "Simple_name", "Double_quote_string", 
      "Single_quote_string", "SPACE", "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT", "Any_line", "SMCLN_COMMENT_END"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,22,162,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,1,0,5,0,14,
  	8,0,10,0,12,0,17,9,0,1,0,1,0,5,0,21,8,0,10,0,12,0,24,9,0,3,0,26,8,0,1,
  	0,1,0,4,0,30,8,0,11,0,12,0,31,4,0,34,8,0,11,0,12,0,35,1,0,3,0,39,8,0,
  	1,1,1,1,5,1,43,8,1,10,1,12,1,46,9,1,1,1,1,1,1,1,5,1,51,8,1,10,1,12,1,
  	54,9,1,1,1,1,1,1,1,5,1,59,8,1,10,1,12,1,62,9,1,5,1,64,8,1,10,1,12,1,67,
  	9,1,1,1,3,1,70,8,1,1,1,5,1,73,8,1,10,1,12,1,76,9,1,1,1,5,1,79,8,1,10,
  	1,12,1,82,9,1,1,1,1,1,3,1,86,8,1,1,2,1,2,5,2,90,8,2,10,2,12,2,93,9,2,
  	1,2,1,2,5,2,97,8,2,10,2,12,2,100,9,2,4,2,102,8,2,11,2,12,2,103,1,2,3,
  	2,107,8,2,1,2,5,2,110,8,2,10,2,12,2,113,9,2,1,2,5,2,116,8,2,10,2,12,2,
  	119,9,2,1,2,1,2,3,2,123,8,2,1,3,4,3,126,8,3,11,3,12,3,127,1,3,1,3,1,4,
  	1,4,1,4,1,4,1,4,1,4,1,4,5,4,139,8,4,10,4,12,4,142,9,4,1,4,3,4,145,8,4,
  	1,5,1,5,1,5,1,5,1,5,1,5,1,5,5,5,154,8,5,10,5,12,5,157,9,5,1,5,3,5,160,
  	8,5,1,5,0,0,6,0,2,4,6,8,10,0,1,1,1,17,17,190,0,33,1,0,0,0,2,40,1,0,0,
  	0,4,87,1,0,0,0,6,125,1,0,0,0,8,144,1,0,0,0,10,159,1,0,0,0,12,14,5,17,
  	0,0,13,12,1,0,0,0,14,17,1,0,0,0,15,13,1,0,0,0,15,16,1,0,0,0,16,25,1,0,
  	0,0,17,15,1,0,0,0,18,22,5,1,0,0,19,21,5,17,0,0,20,19,1,0,0,0,21,24,1,
  	0,0,0,22,20,1,0,0,0,22,23,1,0,0,0,23,26,1,0,0,0,24,22,1,0,0,0,25,18,1,
  	0,0,0,25,26,1,0,0,0,26,29,1,0,0,0,27,30,3,2,1,0,28,30,3,4,2,0,29,27,1,
  	0,0,0,29,28,1,0,0,0,30,31,1,0,0,0,31,29,1,0,0,0,31,32,1,0,0,0,32,34,1,
  	0,0,0,33,15,1,0,0,0,34,35,1,0,0,0,35,33,1,0,0,0,35,36,1,0,0,0,36,38,1,
  	0,0,0,37,39,5,0,0,1,38,37,1,0,0,0,38,39,1,0,0,0,39,1,1,0,0,0,40,44,5,
  	2,0,0,41,43,5,17,0,0,42,41,1,0,0,0,43,46,1,0,0,0,44,42,1,0,0,0,44,45,
  	1,0,0,0,45,47,1,0,0,0,46,44,1,0,0,0,47,48,5,3,0,0,48,52,5,13,0,0,49,51,
  	5,17,0,0,50,49,1,0,0,0,51,54,1,0,0,0,52,50,1,0,0,0,52,53,1,0,0,0,53,65,
  	1,0,0,0,54,52,1,0,0,0,55,56,5,7,0,0,56,60,3,8,4,0,57,59,5,17,0,0,58,57,
  	1,0,0,0,59,62,1,0,0,0,60,58,1,0,0,0,60,61,1,0,0,0,61,64,1,0,0,0,62,60,
  	1,0,0,0,63,55,1,0,0,0,64,67,1,0,0,0,65,63,1,0,0,0,65,66,1,0,0,0,66,69,
  	1,0,0,0,67,65,1,0,0,0,68,70,5,17,0,0,69,68,1,0,0,0,69,70,1,0,0,0,70,74,
  	1,0,0,0,71,73,3,4,2,0,72,71,1,0,0,0,73,76,1,0,0,0,74,72,1,0,0,0,74,75,
  	1,0,0,0,75,80,1,0,0,0,76,74,1,0,0,0,77,79,5,17,0,0,78,77,1,0,0,0,79,82,
  	1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,83,1,0,0,0,82,80,1,0,0,0,83,85,
  	5,4,0,0,84,86,7,0,0,0,85,84,1,0,0,0,85,86,1,0,0,0,86,3,1,0,0,0,87,91,
  	5,5,0,0,88,90,5,17,0,0,89,88,1,0,0,0,90,93,1,0,0,0,91,89,1,0,0,0,91,92,
  	1,0,0,0,92,101,1,0,0,0,93,91,1,0,0,0,94,98,5,7,0,0,95,97,5,17,0,0,96,
  	95,1,0,0,0,97,100,1,0,0,0,98,96,1,0,0,0,98,99,1,0,0,0,99,102,1,0,0,0,
  	100,98,1,0,0,0,101,94,1,0,0,0,102,103,1,0,0,0,103,101,1,0,0,0,103,104,
  	1,0,0,0,104,106,1,0,0,0,105,107,5,17,0,0,106,105,1,0,0,0,106,107,1,0,
  	0,0,107,111,1,0,0,0,108,110,3,6,3,0,109,108,1,0,0,0,110,113,1,0,0,0,111,
  	109,1,0,0,0,111,112,1,0,0,0,112,117,1,0,0,0,113,111,1,0,0,0,114,116,5,
  	17,0,0,115,114,1,0,0,0,116,119,1,0,0,0,117,115,1,0,0,0,117,118,1,0,0,
  	0,118,120,1,0,0,0,119,117,1,0,0,0,120,122,5,6,0,0,121,123,7,0,0,0,122,
  	121,1,0,0,0,122,123,1,0,0,0,123,5,1,0,0,0,124,126,3,10,5,0,125,124,1,
  	0,0,0,126,127,1,0,0,0,127,125,1,0,0,0,127,128,1,0,0,0,128,129,1,0,0,0,
  	129,130,5,17,0,0,130,7,1,0,0,0,131,145,5,9,0,0,132,145,5,8,0,0,133,145,
  	5,13,0,0,134,145,5,14,0,0,135,145,5,15,0,0,136,140,5,12,0,0,137,139,5,
  	21,0,0,138,137,1,0,0,0,139,142,1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,
  	0,141,143,1,0,0,0,142,140,1,0,0,0,143,145,5,22,0,0,144,131,1,0,0,0,144,
  	132,1,0,0,0,144,133,1,0,0,0,144,134,1,0,0,0,144,135,1,0,0,0,144,136,1,
  	0,0,0,145,9,1,0,0,0,146,160,5,9,0,0,147,160,5,8,0,0,148,160,5,13,0,0,
  	149,160,5,14,0,0,150,160,5,15,0,0,151,155,5,12,0,0,152,154,5,21,0,0,153,
  	152,1,0,0,0,154,157,1,0,0,0,155,153,1,0,0,0,155,156,1,0,0,0,156,158,1,
  	0,0,0,157,155,1,0,0,0,158,160,5,22,0,0,159,146,1,0,0,0,159,147,1,0,0,
  	0,159,148,1,0,0,0,159,149,1,0,0,0,159,150,1,0,0,0,159,151,1,0,0,0,160,
  	11,1,0,0,0,27,15,22,25,29,31,35,38,44,52,60,65,69,74,80,85,91,98,103,
  	106,111,117,122,127,140,144,155,159
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  nmrstar2geparserParserStaticData = std::move(staticData);
}

}

NmrStar2GEParser::NmrStar2GEParser(TokenStream *input) : NmrStar2GEParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

NmrStar2GEParser::NmrStar2GEParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  NmrStar2GEParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *nmrstar2geparserParserStaticData->atn, nmrstar2geparserParserStaticData->decisionToDFA, nmrstar2geparserParserStaticData->sharedContextCache, options);
}

NmrStar2GEParser::~NmrStar2GEParser() {
  delete _interpreter;
}

const atn::ATN& NmrStar2GEParser::getATN() const {
  return *nmrstar2geparserParserStaticData->atn;
}

std::string NmrStar2GEParser::getGrammarFileName() const {
  return "NmrStar2GEParser.g4";
}

const std::vector<std::string>& NmrStar2GEParser::getRuleNames() const {
  return nmrstar2geparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& NmrStar2GEParser::getVocabulary() const {
  return nmrstar2geparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView NmrStar2GEParser::getSerializedATN() const {
  return nmrstar2geparserParserStaticData->serializedATN;
}


//----------------- Nmrstar2_geContext ------------------------------------------------------------------

NmrStar2GEParser::Nmrstar2_geContext::Nmrstar2_geContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::EOF() {
  return getToken(NmrStar2GEParser::EOF, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::Nmrstar2_geContext::RETURN() {
  return getTokens(NmrStar2GEParser::RETURN);
}

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::RETURN(size_t i) {
  return getToken(NmrStar2GEParser::RETURN, i);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::Nmrstar2_geContext::Data_block() {
  return getTokens(NmrStar2GEParser::Data_block);
}

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::Data_block(size_t i) {
  return getToken(NmrStar2GEParser::Data_block, i);
}

std::vector<NmrStar2GEParser::SaveframeContext *> NmrStar2GEParser::Nmrstar2_geContext::saveframe() {
  return getRuleContexts<NmrStar2GEParser::SaveframeContext>();
}

NmrStar2GEParser::SaveframeContext* NmrStar2GEParser::Nmrstar2_geContext::saveframe(size_t i) {
  return getRuleContext<NmrStar2GEParser::SaveframeContext>(i);
}

std::vector<NmrStar2GEParser::LoopContext *> NmrStar2GEParser::Nmrstar2_geContext::loop() {
  return getRuleContexts<NmrStar2GEParser::LoopContext>();
}

NmrStar2GEParser::LoopContext* NmrStar2GEParser::Nmrstar2_geContext::loop(size_t i) {
  return getRuleContext<NmrStar2GEParser::LoopContext>(i);
}


size_t NmrStar2GEParser::Nmrstar2_geContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleNmrstar2_ge;
}


std::any NmrStar2GEParser::Nmrstar2_geContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitNmrstar2_ge(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::Nmrstar2_geContext* NmrStar2GEParser::nmrstar2_ge() {
  Nmrstar2_geContext *_localctx = _tracker.createInstance<Nmrstar2_geContext>(_ctx, getState());
  enterRule(_localctx, 0, NmrStar2GEParser::RuleNmrstar2_ge);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(33); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(15);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == NmrStar2GEParser::RETURN) {
        setState(12);
        match(NmrStar2GEParser::RETURN);
        setState(17);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(25);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == NmrStar2GEParser::Data_block) {
        setState(18);
        match(NmrStar2GEParser::Data_block);
        setState(22);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == NmrStar2GEParser::RETURN) {
          setState(19);
          match(NmrStar2GEParser::RETURN);
          setState(24);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(29); 
      _errHandler->sync(this);
      alt = 1;
      do {
        switch (alt) {
          case 1: {
                setState(29);
                _errHandler->sync(this);
                switch (_input->LA(1)) {
                  case NmrStar2GEParser::Saveframe_block: {
                    setState(27);
                    saveframe();
                    break;
                  }

                  case NmrStar2GEParser::Loop: {
                    setState(28);
                    loop();
                    break;
                  }

                default:
                  throw NoViableAltException(this);
                }
                break;
              }

        default:
          throw NoViableAltException(this);
        }
        setState(31); 
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
      } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
      setState(35); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 131110) != 0));
    setState(38);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx)) {
    case 1: {
      setState(37);
      match(NmrStar2GEParser::EOF);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SaveframeContext ------------------------------------------------------------------

NmrStar2GEParser::SaveframeContext::SaveframeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::Saveframe_block() {
  return getToken(NmrStar2GEParser::Saveframe_block, 0);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::Saveframe_category() {
  return getToken(NmrStar2GEParser::Saveframe_category, 0);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::Simple_name() {
  return getToken(NmrStar2GEParser::Simple_name, 0);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::Save() {
  return getToken(NmrStar2GEParser::Save, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::SaveframeContext::RETURN() {
  return getTokens(NmrStar2GEParser::RETURN);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::RETURN(size_t i) {
  return getToken(NmrStar2GEParser::RETURN, i);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::SaveframeContext::Item_name() {
  return getTokens(NmrStar2GEParser::Item_name);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::Item_name(size_t i) {
  return getToken(NmrStar2GEParser::Item_name, i);
}

std::vector<NmrStar2GEParser::Any_tag_valueContext *> NmrStar2GEParser::SaveframeContext::any_tag_value() {
  return getRuleContexts<NmrStar2GEParser::Any_tag_valueContext>();
}

NmrStar2GEParser::Any_tag_valueContext* NmrStar2GEParser::SaveframeContext::any_tag_value(size_t i) {
  return getRuleContext<NmrStar2GEParser::Any_tag_valueContext>(i);
}

std::vector<NmrStar2GEParser::LoopContext *> NmrStar2GEParser::SaveframeContext::loop() {
  return getRuleContexts<NmrStar2GEParser::LoopContext>();
}

NmrStar2GEParser::LoopContext* NmrStar2GEParser::SaveframeContext::loop(size_t i) {
  return getRuleContext<NmrStar2GEParser::LoopContext>(i);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::EOF() {
  return getToken(NmrStar2GEParser::EOF, 0);
}


size_t NmrStar2GEParser::SaveframeContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleSaveframe;
}


std::any NmrStar2GEParser::SaveframeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitSaveframe(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::SaveframeContext* NmrStar2GEParser::saveframe() {
  SaveframeContext *_localctx = _tracker.createInstance<SaveframeContext>(_ctx, getState());
  enterRule(_localctx, 2, NmrStar2GEParser::RuleSaveframe);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(40);
    match(NmrStar2GEParser::Saveframe_block);
    setState(44);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::RETURN) {
      setState(41);
      match(NmrStar2GEParser::RETURN);
      setState(46);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(47);
    match(NmrStar2GEParser::Saveframe_category);
    setState(48);
    match(NmrStar2GEParser::Simple_name);
    setState(52);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(49);
        match(NmrStar2GEParser::RETURN); 
      }
      setState(54);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    }
    setState(65);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::Item_name) {
      setState(55);
      match(NmrStar2GEParser::Item_name);
      setState(56);
      any_tag_value();
      setState(60);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(57);
          match(NmrStar2GEParser::RETURN); 
        }
        setState(62);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx);
      }
      setState(67);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(69);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx)) {
    case 1: {
      setState(68);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    default:
      break;
    }
    setState(74);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::Loop) {
      setState(71);
      loop();
      setState(76);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(80);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::RETURN) {
      setState(77);
      match(NmrStar2GEParser::RETURN);
      setState(82);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(83);
    match(NmrStar2GEParser::Save);
    setState(85);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      setState(84);
      _la = _input->LA(1);
      if (!(_la == NmrStar2GEParser::EOF

      || _la == NmrStar2GEParser::RETURN)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LoopContext ------------------------------------------------------------------

NmrStar2GEParser::LoopContext::LoopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::LoopContext::Loop() {
  return getToken(NmrStar2GEParser::Loop, 0);
}

tree::TerminalNode* NmrStar2GEParser::LoopContext::Stop() {
  return getToken(NmrStar2GEParser::Stop, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::LoopContext::RETURN() {
  return getTokens(NmrStar2GEParser::RETURN);
}

tree::TerminalNode* NmrStar2GEParser::LoopContext::RETURN(size_t i) {
  return getToken(NmrStar2GEParser::RETURN, i);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::LoopContext::Item_name() {
  return getTokens(NmrStar2GEParser::Item_name);
}

tree::TerminalNode* NmrStar2GEParser::LoopContext::Item_name(size_t i) {
  return getToken(NmrStar2GEParser::Item_name, i);
}

std::vector<NmrStar2GEParser::Loop_dataContext *> NmrStar2GEParser::LoopContext::loop_data() {
  return getRuleContexts<NmrStar2GEParser::Loop_dataContext>();
}

NmrStar2GEParser::Loop_dataContext* NmrStar2GEParser::LoopContext::loop_data(size_t i) {
  return getRuleContext<NmrStar2GEParser::Loop_dataContext>(i);
}

tree::TerminalNode* NmrStar2GEParser::LoopContext::EOF() {
  return getToken(NmrStar2GEParser::EOF, 0);
}


size_t NmrStar2GEParser::LoopContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleLoop;
}


std::any NmrStar2GEParser::LoopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitLoop(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::LoopContext* NmrStar2GEParser::loop() {
  LoopContext *_localctx = _tracker.createInstance<LoopContext>(_ctx, getState());
  enterRule(_localctx, 4, NmrStar2GEParser::RuleLoop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(87);
    match(NmrStar2GEParser::Loop);
    setState(91);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::RETURN) {
      setState(88);
      match(NmrStar2GEParser::RETURN);
      setState(93);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(101); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(94);
      match(NmrStar2GEParser::Item_name);
      setState(98);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(95);
          match(NmrStar2GEParser::RETURN); 
        }
        setState(100);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
      }
      setState(103); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while (_la == NmrStar2GEParser::Item_name);
    setState(106);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      setState(105);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    default:
      break;
    }
    setState(111);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 62208) != 0)) {
      setState(108);
      loop_data();
      setState(113);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(117);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::RETURN) {
      setState(114);
      match(NmrStar2GEParser::RETURN);
      setState(119);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(120);
    match(NmrStar2GEParser::Stop);
    setState(122);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx)) {
    case 1: {
      setState(121);
      _la = _input->LA(1);
      if (!(_la == NmrStar2GEParser::EOF

      || _la == NmrStar2GEParser::RETURN)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Loop_dataContext ------------------------------------------------------------------

NmrStar2GEParser::Loop_dataContext::Loop_dataContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::Loop_dataContext::RETURN() {
  return getToken(NmrStar2GEParser::RETURN, 0);
}

std::vector<NmrStar2GEParser::AnyContext *> NmrStar2GEParser::Loop_dataContext::any() {
  return getRuleContexts<NmrStar2GEParser::AnyContext>();
}

NmrStar2GEParser::AnyContext* NmrStar2GEParser::Loop_dataContext::any(size_t i) {
  return getRuleContext<NmrStar2GEParser::AnyContext>(i);
}


size_t NmrStar2GEParser::Loop_dataContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleLoop_data;
}


std::any NmrStar2GEParser::Loop_dataContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitLoop_data(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::Loop_dataContext* NmrStar2GEParser::loop_data() {
  Loop_dataContext *_localctx = _tracker.createInstance<Loop_dataContext>(_ctx, getState());
  enterRule(_localctx, 6, NmrStar2GEParser::RuleLoop_data);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(125); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(124);
      any();
      setState(127); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 62208) != 0));
    setState(129);
    match(NmrStar2GEParser::RETURN);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Any_tag_valueContext ------------------------------------------------------------------

NmrStar2GEParser::Any_tag_valueContext::Any_tag_valueContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Float() {
  return getToken(NmrStar2GEParser::Float, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Integer() {
  return getToken(NmrStar2GEParser::Integer, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Simple_name() {
  return getToken(NmrStar2GEParser::Simple_name, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Double_quote_string() {
  return getToken(NmrStar2GEParser::Double_quote_string, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Single_quote_string() {
  return getToken(NmrStar2GEParser::Single_quote_string, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::SMCLN_COMMENT_START() {
  return getToken(NmrStar2GEParser::SMCLN_COMMENT_START, 0);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::SMCLN_COMMENT_END() {
  return getToken(NmrStar2GEParser::SMCLN_COMMENT_END, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::Any_tag_valueContext::Any_line() {
  return getTokens(NmrStar2GEParser::Any_line);
}

tree::TerminalNode* NmrStar2GEParser::Any_tag_valueContext::Any_line(size_t i) {
  return getToken(NmrStar2GEParser::Any_line, i);
}


size_t NmrStar2GEParser::Any_tag_valueContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleAny_tag_value;
}


std::any NmrStar2GEParser::Any_tag_valueContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitAny_tag_value(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::Any_tag_valueContext* NmrStar2GEParser::any_tag_value() {
  Any_tag_valueContext *_localctx = _tracker.createInstance<Any_tag_valueContext>(_ctx, getState());
  enterRule(_localctx, 8, NmrStar2GEParser::RuleAny_tag_value);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(144);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case NmrStar2GEParser::Float: {
        enterOuterAlt(_localctx, 1);
        setState(131);
        match(NmrStar2GEParser::Float);
        break;
      }

      case NmrStar2GEParser::Integer: {
        enterOuterAlt(_localctx, 2);
        setState(132);
        match(NmrStar2GEParser::Integer);
        break;
      }

      case NmrStar2GEParser::Simple_name: {
        enterOuterAlt(_localctx, 3);
        setState(133);
        match(NmrStar2GEParser::Simple_name);
        break;
      }

      case NmrStar2GEParser::Double_quote_string: {
        enterOuterAlt(_localctx, 4);
        setState(134);
        match(NmrStar2GEParser::Double_quote_string);
        break;
      }

      case NmrStar2GEParser::Single_quote_string: {
        enterOuterAlt(_localctx, 5);
        setState(135);
        match(NmrStar2GEParser::Single_quote_string);
        break;
      }

      case NmrStar2GEParser::SMCLN_COMMENT_START: {
        enterOuterAlt(_localctx, 6);
        setState(136);
        match(NmrStar2GEParser::SMCLN_COMMENT_START);
        setState(140);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == NmrStar2GEParser::Any_line) {
          setState(137);
          match(NmrStar2GEParser::Any_line);
          setState(142);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(143);
        match(NmrStar2GEParser::SMCLN_COMMENT_END);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AnyContext ------------------------------------------------------------------

NmrStar2GEParser::AnyContext::AnyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Float() {
  return getToken(NmrStar2GEParser::Float, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Integer() {
  return getToken(NmrStar2GEParser::Integer, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Simple_name() {
  return getToken(NmrStar2GEParser::Simple_name, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Double_quote_string() {
  return getToken(NmrStar2GEParser::Double_quote_string, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Single_quote_string() {
  return getToken(NmrStar2GEParser::Single_quote_string, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::SMCLN_COMMENT_START() {
  return getToken(NmrStar2GEParser::SMCLN_COMMENT_START, 0);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::SMCLN_COMMENT_END() {
  return getToken(NmrStar2GEParser::SMCLN_COMMENT_END, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::AnyContext::Any_line() {
  return getTokens(NmrStar2GEParser::Any_line);
}

tree::TerminalNode* NmrStar2GEParser::AnyContext::Any_line(size_t i) {
  return getToken(NmrStar2GEParser::Any_line, i);
}


size_t NmrStar2GEParser::AnyContext::getRuleIndex() const {
  return NmrStar2GEParser::RuleAny;
}


std::any NmrStar2GEParser::AnyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<NmrStar2GEParserVisitor*>(visitor))
    return parserVisitor->visitAny(this);
  else
    return visitor->visitChildren(this);
}

NmrStar2GEParser::AnyContext* NmrStar2GEParser::any() {
  AnyContext *_localctx = _tracker.createInstance<AnyContext>(_ctx, getState());
  enterRule(_localctx, 10, NmrStar2GEParser::RuleAny);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(159);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case NmrStar2GEParser::Float: {
        enterOuterAlt(_localctx, 1);
        setState(146);
        match(NmrStar2GEParser::Float);
        break;
      }

      case NmrStar2GEParser::Integer: {
        enterOuterAlt(_localctx, 2);
        setState(147);
        match(NmrStar2GEParser::Integer);
        break;
      }

      case NmrStar2GEParser::Simple_name: {
        enterOuterAlt(_localctx, 3);
        setState(148);
        match(NmrStar2GEParser::Simple_name);
        break;
      }

      case NmrStar2GEParser::Double_quote_string: {
        enterOuterAlt(_localctx, 4);
        setState(149);
        match(NmrStar2GEParser::Double_quote_string);
        break;
      }

      case NmrStar2GEParser::Single_quote_string: {
        enterOuterAlt(_localctx, 5);
        setState(150);
        match(NmrStar2GEParser::Single_quote_string);
        break;
      }

      case NmrStar2GEParser::SMCLN_COMMENT_START: {
        enterOuterAlt(_localctx, 6);
        setState(151);
        match(NmrStar2GEParser::SMCLN_COMMENT_START);
        setState(155);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == NmrStar2GEParser::Any_line) {
          setState(152);
          match(NmrStar2GEParser::Any_line);
          setState(157);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(158);
        match(NmrStar2GEParser::SMCLN_COMMENT_END);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void NmrStar2GEParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  nmrstar2geparserParserInitialize();
#else
  ::antlr4::internal::call_once(nmrstar2geparserParserOnceFlag, nmrstar2geparserParserInitialize);
#endif
}
