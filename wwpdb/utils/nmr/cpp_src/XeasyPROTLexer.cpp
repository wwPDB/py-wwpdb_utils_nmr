
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/XeasyPROTLexer.g4 by ANTLR 4.13.2


#include "XeasyPROTLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct XeasyPROTLexerStaticData final {
  XeasyPROTLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  XeasyPROTLexerStaticData(const XeasyPROTLexerStaticData&) = delete;
  XeasyPROTLexerStaticData(XeasyPROTLexerStaticData&&) = delete;
  XeasyPROTLexerStaticData& operator=(const XeasyPROTLexerStaticData&) = delete;
  XeasyPROTLexerStaticData& operator=(XeasyPROTLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag xeasyprotlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<XeasyPROTLexerStaticData> xeasyprotlexerLexerStaticData = nullptr;

void xeasyprotlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (xeasyprotlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(xeasyprotlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<XeasyPROTLexerStaticData>(
    std::vector<std::string>{
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "INLINE_COMMENT", 
      "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", 
      "SPACE", "RETURN", "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", 
      "COMMENT_HEADER", "ENCLOSE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
    },
    std::vector<std::string>{
      "", "Integer", "Float", "INLINE_COMMENT", "Simple_name", "SPACE", 
      "RETURN", "ENCLOSE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,10,236,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,1,0,3,0,47,8,0,1,0,1,0,1,1,3,1,52,8,1,1,1,1,1,3,1,56,8,1,1,2,1,2,
  	1,2,1,2,1,2,1,2,3,2,64,8,2,1,3,1,3,1,4,4,4,69,8,4,11,4,12,4,70,1,5,4,
  	5,74,8,5,11,5,12,5,75,1,5,5,5,79,8,5,10,5,12,5,82,9,5,1,5,5,5,85,8,5,
  	10,5,12,5,88,9,5,1,5,5,5,91,8,5,10,5,12,5,94,9,5,1,5,1,5,1,6,1,6,1,7,
  	1,7,1,8,1,8,3,8,104,8,8,1,9,1,9,3,9,108,8,9,1,10,1,10,3,10,112,8,10,1,
  	11,1,11,5,11,116,8,11,10,11,12,11,119,9,11,1,12,4,12,122,8,12,11,12,12,
  	12,123,1,12,1,12,1,13,4,13,129,8,13,11,13,12,13,130,1,14,1,14,1,15,1,
  	15,3,15,137,8,15,1,16,1,16,4,16,141,8,16,11,16,12,16,142,1,16,1,16,4,
  	16,147,8,16,11,16,12,16,148,1,16,1,16,4,16,153,8,16,11,16,12,16,154,1,
  	16,1,16,4,16,159,8,16,11,16,12,16,160,1,16,1,16,4,16,165,8,16,11,16,12,
  	16,166,3,16,169,8,16,1,17,1,17,3,17,173,8,17,1,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,1,17,3,17,184,8,17,3,17,186,8,17,1,18,1,18,1,18,5,18,191,
  	8,18,10,18,12,18,194,9,18,1,18,1,18,1,18,1,18,1,19,1,19,1,19,1,19,1,19,
  	5,19,205,8,19,10,19,12,19,208,9,19,1,19,1,19,1,19,1,19,1,19,1,20,1,20,
  	5,20,217,8,20,10,20,12,20,220,9,20,1,20,1,20,1,20,1,20,1,21,1,21,5,21,
  	228,8,21,10,21,12,21,231,9,21,1,21,1,21,1,21,1,21,2,192,206,0,22,1,1,
  	3,2,5,0,7,0,9,0,11,3,13,4,15,0,17,0,19,0,21,0,23,0,25,5,27,6,29,0,31,
  	0,33,0,35,0,37,7,39,8,41,9,43,10,1,0,9,2,0,43,43,45,45,1,0,48,57,2,0,
  	10,10,13,13,2,0,65,90,97,122,5,0,35,35,42,43,45,46,63,63,95,95,2,0,34,
  	34,39,39,2,0,9,9,32,32,3,0,33,33,35,35,59,59,2,0,38,38,92,92,258,0,1,
  	1,0,0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,25,1,0,0,0,0,27,1,0,0,
  	0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,1,46,1,0,0,0,3,
  	51,1,0,0,0,5,63,1,0,0,0,7,65,1,0,0,0,9,68,1,0,0,0,11,73,1,0,0,0,13,97,
  	1,0,0,0,15,99,1,0,0,0,17,103,1,0,0,0,19,107,1,0,0,0,21,111,1,0,0,0,23,
  	113,1,0,0,0,25,121,1,0,0,0,27,128,1,0,0,0,29,132,1,0,0,0,31,136,1,0,0,
  	0,33,168,1,0,0,0,35,185,1,0,0,0,37,187,1,0,0,0,39,199,1,0,0,0,41,214,
  	1,0,0,0,43,225,1,0,0,0,45,47,7,0,0,0,46,45,1,0,0,0,46,47,1,0,0,0,47,48,
  	1,0,0,0,48,49,3,9,4,0,49,2,1,0,0,0,50,52,7,0,0,0,51,50,1,0,0,0,51,52,
  	1,0,0,0,52,55,1,0,0,0,53,56,3,9,4,0,54,56,3,5,2,0,55,53,1,0,0,0,55,54,
  	1,0,0,0,56,4,1,0,0,0,57,58,3,9,4,0,58,59,5,46,0,0,59,60,3,9,4,0,60,64,
  	1,0,0,0,61,62,5,46,0,0,62,64,3,9,4,0,63,57,1,0,0,0,63,61,1,0,0,0,64,6,
  	1,0,0,0,65,66,7,1,0,0,66,8,1,0,0,0,67,69,3,7,3,0,68,67,1,0,0,0,69,70,
  	1,0,0,0,70,68,1,0,0,0,70,71,1,0,0,0,71,10,1,0,0,0,72,74,3,29,14,0,73,
  	72,1,0,0,0,74,75,1,0,0,0,75,73,1,0,0,0,75,76,1,0,0,0,76,80,1,0,0,0,77,
  	79,8,2,0,0,78,77,1,0,0,0,79,82,1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,
  	86,1,0,0,0,82,80,1,0,0,0,83,85,3,29,14,0,84,83,1,0,0,0,85,88,1,0,0,0,
  	86,84,1,0,0,0,86,87,1,0,0,0,87,92,1,0,0,0,88,86,1,0,0,0,89,91,8,2,0,0,
  	90,89,1,0,0,0,91,94,1,0,0,0,92,90,1,0,0,0,92,93,1,0,0,0,93,95,1,0,0,0,
  	94,92,1,0,0,0,95,96,6,5,0,0,96,12,1,0,0,0,97,98,3,23,11,0,98,14,1,0,0,
  	0,99,100,7,3,0,0,100,16,1,0,0,0,101,104,3,15,7,0,102,104,3,7,3,0,103,
  	101,1,0,0,0,103,102,1,0,0,0,104,18,1,0,0,0,105,108,3,17,8,0,106,108,7,
  	4,0,0,107,105,1,0,0,0,107,106,1,0,0,0,108,20,1,0,0,0,109,112,3,19,9,0,
  	110,112,7,5,0,0,111,109,1,0,0,0,111,110,1,0,0,0,112,22,1,0,0,0,113,117,
  	3,19,9,0,114,116,3,21,10,0,115,114,1,0,0,0,116,119,1,0,0,0,117,115,1,
  	0,0,0,117,118,1,0,0,0,118,24,1,0,0,0,119,117,1,0,0,0,120,122,7,6,0,0,
  	121,120,1,0,0,0,122,123,1,0,0,0,123,121,1,0,0,0,123,124,1,0,0,0,124,125,
  	1,0,0,0,125,126,6,12,1,0,126,26,1,0,0,0,127,129,7,2,0,0,128,127,1,0,0,
  	0,129,130,1,0,0,0,130,128,1,0,0,0,130,131,1,0,0,0,131,28,1,0,0,0,132,
  	133,7,7,0,0,133,30,1,0,0,0,134,137,3,29,14,0,135,137,7,8,0,0,136,134,
  	1,0,0,0,136,135,1,0,0,0,137,32,1,0,0,0,138,140,5,47,0,0,139,141,5,47,
  	0,0,140,139,1,0,0,0,141,142,1,0,0,0,142,140,1,0,0,0,142,143,1,0,0,0,143,
  	169,1,0,0,0,144,146,5,42,0,0,145,147,5,42,0,0,146,145,1,0,0,0,147,148,
  	1,0,0,0,148,146,1,0,0,0,148,149,1,0,0,0,149,169,1,0,0,0,150,152,5,45,
  	0,0,151,153,5,45,0,0,152,151,1,0,0,0,153,154,1,0,0,0,154,152,1,0,0,0,
  	154,155,1,0,0,0,155,169,1,0,0,0,156,158,5,43,0,0,157,159,5,43,0,0,158,
  	157,1,0,0,0,159,160,1,0,0,0,160,158,1,0,0,0,160,161,1,0,0,0,161,169,1,
  	0,0,0,162,164,5,61,0,0,163,165,5,61,0,0,164,163,1,0,0,0,165,166,1,0,0,
  	0,166,164,1,0,0,0,166,167,1,0,0,0,167,169,1,0,0,0,168,138,1,0,0,0,168,
  	144,1,0,0,0,168,150,1,0,0,0,168,156,1,0,0,0,168,162,1,0,0,0,169,34,1,
  	0,0,0,170,186,3,31,15,0,171,173,3,31,15,0,172,171,1,0,0,0,172,173,1,0,
  	0,0,173,174,1,0,0,0,174,186,3,33,16,0,175,176,5,82,0,0,176,177,5,69,0,
  	0,177,178,5,77,0,0,178,179,5,65,0,0,179,180,5,82,0,0,180,181,5,75,0,0,
  	181,183,1,0,0,0,182,184,5,83,0,0,183,182,1,0,0,0,183,184,1,0,0,0,184,
  	186,1,0,0,0,185,170,1,0,0,0,185,172,1,0,0,0,185,175,1,0,0,0,186,36,1,
  	0,0,0,187,192,5,123,0,0,188,191,3,37,18,0,189,191,9,0,0,0,190,188,1,0,
  	0,0,190,189,1,0,0,0,191,194,1,0,0,0,192,193,1,0,0,0,192,190,1,0,0,0,193,
  	195,1,0,0,0,194,192,1,0,0,0,195,196,5,125,0,0,196,197,1,0,0,0,197,198,
  	6,18,0,0,198,38,1,0,0,0,199,200,5,47,0,0,200,201,5,42,0,0,201,206,1,0,
  	0,0,202,205,3,39,19,0,203,205,9,0,0,0,204,202,1,0,0,0,204,203,1,0,0,0,
  	205,208,1,0,0,0,206,207,1,0,0,0,206,204,1,0,0,0,207,209,1,0,0,0,208,206,
  	1,0,0,0,209,210,5,42,0,0,210,211,5,47,0,0,211,212,1,0,0,0,212,213,6,19,
  	0,0,213,40,1,0,0,0,214,218,3,35,17,0,215,217,5,32,0,0,216,215,1,0,0,0,
  	217,220,1,0,0,0,218,216,1,0,0,0,218,219,1,0,0,0,219,221,1,0,0,0,220,218,
  	1,0,0,0,221,222,3,27,13,0,222,223,1,0,0,0,223,224,6,20,0,0,224,42,1,0,
  	0,0,225,229,3,35,17,0,226,228,8,2,0,0,227,226,1,0,0,0,228,231,1,0,0,0,
  	229,227,1,0,0,0,229,230,1,0,0,0,230,232,1,0,0,0,231,229,1,0,0,0,232,233,
  	3,27,13,0,233,234,1,0,0,0,234,235,6,21,0,0,235,44,1,0,0,0,32,0,46,51,
  	55,63,70,75,80,86,92,103,107,111,117,123,130,136,142,148,154,160,166,
  	168,172,183,185,190,192,204,206,218,229,2,0,1,0,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  xeasyprotlexerLexerStaticData = std::move(staticData);
}

}

XeasyPROTLexer::XeasyPROTLexer(CharStream *input) : Lexer(input) {
  XeasyPROTLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *xeasyprotlexerLexerStaticData->atn, xeasyprotlexerLexerStaticData->decisionToDFA, xeasyprotlexerLexerStaticData->sharedContextCache);
}

XeasyPROTLexer::~XeasyPROTLexer() {
  delete _interpreter;
}

std::string XeasyPROTLexer::getGrammarFileName() const {
  return "XeasyPROTLexer.g4";
}

const std::vector<std::string>& XeasyPROTLexer::getRuleNames() const {
  return xeasyprotlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& XeasyPROTLexer::getChannelNames() const {
  return xeasyprotlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& XeasyPROTLexer::getModeNames() const {
  return xeasyprotlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& XeasyPROTLexer::getVocabulary() const {
  return xeasyprotlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView XeasyPROTLexer::getSerializedATN() const {
  return xeasyprotlexerLexerStaticData->serializedATN;
}

const atn::ATN& XeasyPROTLexer::getATN() const {
  return *xeasyprotlexerLexerStaticData->atn;
}




void XeasyPROTLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  xeasyprotlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(xeasyprotlexerLexerOnceFlag, xeasyprotlexerLexerInitialize);
#endif
}
