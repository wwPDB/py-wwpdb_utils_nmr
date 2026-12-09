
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
  	4,1,22,128,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,1,0,3,0,14,
  	8,0,1,0,1,0,1,0,3,0,19,8,0,1,0,1,0,1,0,5,0,24,8,0,10,0,12,0,27,9,0,1,
  	0,3,0,30,8,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,1,40,8,1,5,1,42,8,1,10,
  	1,12,1,45,9,1,1,1,3,1,48,8,1,1,1,5,1,51,8,1,10,1,12,1,54,9,1,1,1,3,1,
  	57,8,1,1,1,1,1,3,1,61,8,1,1,2,1,2,3,2,65,8,2,1,2,1,2,3,2,69,8,2,4,2,71,
  	8,2,11,2,12,2,72,1,2,3,2,76,8,2,1,2,5,2,79,8,2,10,2,12,2,82,9,2,1,2,3,
  	2,85,8,2,1,2,1,2,3,2,89,8,2,1,3,4,3,92,8,3,11,3,12,3,93,1,3,1,3,1,4,1,
  	4,1,4,1,4,1,4,1,4,1,4,5,4,105,8,4,10,4,12,4,108,9,4,1,4,3,4,111,8,4,1,
  	5,1,5,1,5,1,5,1,5,1,5,1,5,5,5,120,8,5,10,5,12,5,123,9,5,1,5,3,5,126,8,
  	5,1,5,0,0,6,0,2,4,6,8,10,0,1,1,1,17,17,154,0,18,1,0,0,0,2,31,1,0,0,0,
  	4,62,1,0,0,0,6,91,1,0,0,0,8,110,1,0,0,0,10,125,1,0,0,0,12,14,5,17,0,0,
  	13,12,1,0,0,0,13,14,1,0,0,0,14,15,1,0,0,0,15,16,5,1,0,0,16,19,5,17,0,
  	0,17,19,5,17,0,0,18,13,1,0,0,0,18,17,1,0,0,0,18,19,1,0,0,0,19,25,1,0,
  	0,0,20,24,3,2,1,0,21,24,3,4,2,0,22,24,5,17,0,0,23,20,1,0,0,0,23,21,1,
  	0,0,0,23,22,1,0,0,0,24,27,1,0,0,0,25,23,1,0,0,0,25,26,1,0,0,0,26,29,1,
  	0,0,0,27,25,1,0,0,0,28,30,5,0,0,1,29,28,1,0,0,0,29,30,1,0,0,0,30,1,1,
  	0,0,0,31,32,5,2,0,0,32,33,5,17,0,0,33,34,5,3,0,0,34,35,5,13,0,0,35,43,
  	5,17,0,0,36,37,5,7,0,0,37,39,3,8,4,0,38,40,5,17,0,0,39,38,1,0,0,0,39,
  	40,1,0,0,0,40,42,1,0,0,0,41,36,1,0,0,0,42,45,1,0,0,0,43,41,1,0,0,0,43,
  	44,1,0,0,0,44,47,1,0,0,0,45,43,1,0,0,0,46,48,5,17,0,0,47,46,1,0,0,0,47,
  	48,1,0,0,0,48,52,1,0,0,0,49,51,3,4,2,0,50,49,1,0,0,0,51,54,1,0,0,0,52,
  	50,1,0,0,0,52,53,1,0,0,0,53,56,1,0,0,0,54,52,1,0,0,0,55,57,5,17,0,0,56,
  	55,1,0,0,0,56,57,1,0,0,0,57,58,1,0,0,0,58,60,5,4,0,0,59,61,7,0,0,0,60,
  	59,1,0,0,0,60,61,1,0,0,0,61,3,1,0,0,0,62,64,5,5,0,0,63,65,5,17,0,0,64,
  	63,1,0,0,0,64,65,1,0,0,0,65,70,1,0,0,0,66,68,5,7,0,0,67,69,5,17,0,0,68,
  	67,1,0,0,0,68,69,1,0,0,0,69,71,1,0,0,0,70,66,1,0,0,0,71,72,1,0,0,0,72,
  	70,1,0,0,0,72,73,1,0,0,0,73,75,1,0,0,0,74,76,5,17,0,0,75,74,1,0,0,0,75,
  	76,1,0,0,0,76,80,1,0,0,0,77,79,3,6,3,0,78,77,1,0,0,0,79,82,1,0,0,0,80,
  	78,1,0,0,0,80,81,1,0,0,0,81,84,1,0,0,0,82,80,1,0,0,0,83,85,5,17,0,0,84,
  	83,1,0,0,0,84,85,1,0,0,0,85,86,1,0,0,0,86,88,5,6,0,0,87,89,7,0,0,0,88,
  	87,1,0,0,0,88,89,1,0,0,0,89,5,1,0,0,0,90,92,3,10,5,0,91,90,1,0,0,0,92,
  	93,1,0,0,0,93,91,1,0,0,0,93,94,1,0,0,0,94,95,1,0,0,0,95,96,5,17,0,0,96,
  	7,1,0,0,0,97,111,5,9,0,0,98,111,5,8,0,0,99,111,5,13,0,0,100,111,5,14,
  	0,0,101,111,5,15,0,0,102,106,5,12,0,0,103,105,5,21,0,0,104,103,1,0,0,
  	0,105,108,1,0,0,0,106,104,1,0,0,0,106,107,1,0,0,0,107,109,1,0,0,0,108,
  	106,1,0,0,0,109,111,5,22,0,0,110,97,1,0,0,0,110,98,1,0,0,0,110,99,1,0,
  	0,0,110,100,1,0,0,0,110,101,1,0,0,0,110,102,1,0,0,0,111,9,1,0,0,0,112,
  	126,5,9,0,0,113,126,5,8,0,0,114,126,5,13,0,0,115,126,5,14,0,0,116,126,
  	5,15,0,0,117,121,5,12,0,0,118,120,5,21,0,0,119,118,1,0,0,0,120,123,1,
  	0,0,0,121,119,1,0,0,0,121,122,1,0,0,0,122,124,1,0,0,0,123,121,1,0,0,0,
  	124,126,5,22,0,0,125,112,1,0,0,0,125,113,1,0,0,0,125,114,1,0,0,0,125,
  	115,1,0,0,0,125,116,1,0,0,0,125,117,1,0,0,0,126,11,1,0,0,0,23,13,18,23,
  	25,29,39,43,47,52,56,60,64,68,72,75,80,84,88,93,106,110,121,125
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

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::Data_block() {
  return getToken(NmrStar2GEParser::Data_block, 0);
}

std::vector<tree::TerminalNode *> NmrStar2GEParser::Nmrstar2_geContext::RETURN() {
  return getTokens(NmrStar2GEParser::RETURN);
}

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::RETURN(size_t i) {
  return getToken(NmrStar2GEParser::RETURN, i);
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

tree::TerminalNode* NmrStar2GEParser::Nmrstar2_geContext::EOF() {
  return getToken(NmrStar2GEParser::EOF, 0);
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
    enterOuterAlt(_localctx, 1);
    setState(18);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
    case 1: {
      setState(13);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == NmrStar2GEParser::RETURN) {
        setState(12);
        match(NmrStar2GEParser::RETURN);
      }
      setState(15);
      match(NmrStar2GEParser::Data_block);
      setState(16);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    case 2: {
      setState(17);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    default:
      break;
    }
    setState(25);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 131108) != 0)) {
      setState(23);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case NmrStar2GEParser::Saveframe_block: {
          setState(20);
          saveframe();
          break;
        }

        case NmrStar2GEParser::Loop: {
          setState(21);
          loop();
          break;
        }

        case NmrStar2GEParser::RETURN: {
          setState(22);
          match(NmrStar2GEParser::RETURN);
          break;
        }

      default:
        throw NoViableAltException(this);
      }
      setState(27);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(29);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx)) {
    case 1: {
      setState(28);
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

std::vector<tree::TerminalNode *> NmrStar2GEParser::SaveframeContext::RETURN() {
  return getTokens(NmrStar2GEParser::RETURN);
}

tree::TerminalNode* NmrStar2GEParser::SaveframeContext::RETURN(size_t i) {
  return getToken(NmrStar2GEParser::RETURN, i);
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
    enterOuterAlt(_localctx, 1);
    setState(31);
    match(NmrStar2GEParser::Saveframe_block);
    setState(32);
    match(NmrStar2GEParser::RETURN);
    setState(33);
    match(NmrStar2GEParser::Saveframe_category);
    setState(34);
    match(NmrStar2GEParser::Simple_name);
    setState(35);
    match(NmrStar2GEParser::RETURN);
    setState(43);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::Item_name) {
      setState(36);
      match(NmrStar2GEParser::Item_name);
      setState(37);
      any_tag_value();
      setState(39);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx)) {
      case 1: {
        setState(38);
        match(NmrStar2GEParser::RETURN);
        break;
      }

      default:
        break;
      }
      setState(45);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(47);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      setState(46);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    default:
      break;
    }
    setState(52);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == NmrStar2GEParser::Loop) {
      setState(49);
      loop();
      setState(54);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(56);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == NmrStar2GEParser::RETURN) {
      setState(55);
      match(NmrStar2GEParser::RETURN);
    }
    setState(58);
    match(NmrStar2GEParser::Save);
    setState(60);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      setState(59);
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
    enterOuterAlt(_localctx, 1);
    setState(62);
    match(NmrStar2GEParser::Loop);
    setState(64);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == NmrStar2GEParser::RETURN) {
      setState(63);
      match(NmrStar2GEParser::RETURN);
    }
    setState(70); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(66);
      match(NmrStar2GEParser::Item_name);
      setState(68);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx)) {
      case 1: {
        setState(67);
        match(NmrStar2GEParser::RETURN);
        break;
      }

      default:
        break;
      }
      setState(72); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while (_la == NmrStar2GEParser::Item_name);
    setState(75);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      setState(74);
      match(NmrStar2GEParser::RETURN);
      break;
    }

    default:
      break;
    }
    setState(80);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 62208) != 0)) {
      setState(77);
      loop_data();
      setState(82);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(84);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == NmrStar2GEParser::RETURN) {
      setState(83);
      match(NmrStar2GEParser::RETURN);
    }
    setState(86);
    match(NmrStar2GEParser::Stop);
    setState(88);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      setState(87);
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
    setState(91); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(90);
      any();
      setState(93); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 62208) != 0));
    setState(95);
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
    setState(110);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case NmrStar2GEParser::Float: {
        enterOuterAlt(_localctx, 1);
        setState(97);
        match(NmrStar2GEParser::Float);
        break;
      }

      case NmrStar2GEParser::Integer: {
        enterOuterAlt(_localctx, 2);
        setState(98);
        match(NmrStar2GEParser::Integer);
        break;
      }

      case NmrStar2GEParser::Simple_name: {
        enterOuterAlt(_localctx, 3);
        setState(99);
        match(NmrStar2GEParser::Simple_name);
        break;
      }

      case NmrStar2GEParser::Double_quote_string: {
        enterOuterAlt(_localctx, 4);
        setState(100);
        match(NmrStar2GEParser::Double_quote_string);
        break;
      }

      case NmrStar2GEParser::Single_quote_string: {
        enterOuterAlt(_localctx, 5);
        setState(101);
        match(NmrStar2GEParser::Single_quote_string);
        break;
      }

      case NmrStar2GEParser::SMCLN_COMMENT_START: {
        enterOuterAlt(_localctx, 6);
        setState(102);
        match(NmrStar2GEParser::SMCLN_COMMENT_START);
        setState(106);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == NmrStar2GEParser::Any_line) {
          setState(103);
          match(NmrStar2GEParser::Any_line);
          setState(108);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(109);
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
    setState(125);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case NmrStar2GEParser::Float: {
        enterOuterAlt(_localctx, 1);
        setState(112);
        match(NmrStar2GEParser::Float);
        break;
      }

      case NmrStar2GEParser::Integer: {
        enterOuterAlt(_localctx, 2);
        setState(113);
        match(NmrStar2GEParser::Integer);
        break;
      }

      case NmrStar2GEParser::Simple_name: {
        enterOuterAlt(_localctx, 3);
        setState(114);
        match(NmrStar2GEParser::Simple_name);
        break;
      }

      case NmrStar2GEParser::Double_quote_string: {
        enterOuterAlt(_localctx, 4);
        setState(115);
        match(NmrStar2GEParser::Double_quote_string);
        break;
      }

      case NmrStar2GEParser::Single_quote_string: {
        enterOuterAlt(_localctx, 5);
        setState(116);
        match(NmrStar2GEParser::Single_quote_string);
        break;
      }

      case NmrStar2GEParser::SMCLN_COMMENT_START: {
        enterOuterAlt(_localctx, 6);
        setState(117);
        match(NmrStar2GEParser::SMCLN_COMMENT_START);
        setState(121);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == NmrStar2GEParser::Any_line) {
          setState(118);
          match(NmrStar2GEParser::Any_line);
          setState(123);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(124);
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
