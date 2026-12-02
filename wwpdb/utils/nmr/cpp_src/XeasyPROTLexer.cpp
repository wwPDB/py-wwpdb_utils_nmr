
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
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "SHARP_COMMENT", 
      "EXCLM_COMMENT", "SMCLN_COMMENT", "Simple_name", "ALPHA", "ALPHA_NUM", 
      "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "SPACE", "RETURN", "COMMENT_START_CHAR", 
      "ENCLOSE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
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
      "", "Integer", "Float", "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT", 
      "Simple_name", "SPACE", "RETURN", "ENCLOSE_COMMENT", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,12,291,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,1,0,
  	3,0,45,8,0,1,0,1,0,1,1,3,1,50,8,1,1,1,1,1,3,1,54,8,1,1,2,1,2,1,2,1,2,
  	1,2,1,2,3,2,62,8,2,1,3,1,3,1,4,4,4,67,8,4,11,4,12,4,68,1,5,4,5,72,8,5,
  	11,5,12,5,73,1,5,5,5,77,8,5,10,5,12,5,80,9,5,1,5,5,5,83,8,5,10,5,12,5,
  	86,9,5,1,5,5,5,89,8,5,10,5,12,5,92,9,5,1,5,1,5,1,6,4,6,97,8,6,11,6,12,
  	6,98,1,6,5,6,102,8,6,10,6,12,6,105,9,6,1,6,5,6,108,8,6,10,6,12,6,111,
  	9,6,1,6,5,6,114,8,6,10,6,12,6,117,9,6,1,6,1,6,1,7,4,7,122,8,7,11,7,12,
  	7,123,1,7,5,7,127,8,7,10,7,12,7,130,9,7,1,7,5,7,133,8,7,10,7,12,7,136,
  	9,7,1,7,5,7,139,8,7,10,7,12,7,142,9,7,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,
  	10,3,10,152,8,10,1,11,1,11,3,11,156,8,11,1,12,1,12,3,12,160,8,12,1,13,
  	1,13,5,13,164,8,13,10,13,12,13,167,9,13,1,14,4,14,170,8,14,11,14,12,14,
  	171,1,14,1,14,1,15,4,15,177,8,15,11,15,12,15,178,1,16,1,16,1,17,1,17,
  	1,17,5,17,186,8,17,10,17,12,17,189,9,17,1,17,1,17,1,17,1,17,1,18,1,18,
  	1,18,1,18,1,18,5,18,200,8,18,10,18,12,18,203,9,18,1,18,1,18,1,18,1,18,
  	1,18,1,19,1,19,1,19,4,19,213,8,19,11,19,12,19,214,1,19,1,19,4,19,219,
  	8,19,11,19,12,19,220,1,19,1,19,4,19,225,8,19,11,19,12,19,226,1,19,1,19,
  	1,19,1,19,1,19,1,19,1,19,1,19,3,19,237,8,19,3,19,239,8,19,1,19,5,19,242,
  	8,19,10,19,12,19,245,9,19,1,19,1,19,1,19,1,19,1,20,1,20,1,20,4,20,254,
  	8,20,11,20,12,20,255,1,20,1,20,4,20,260,8,20,11,20,12,20,261,1,20,1,20,
  	4,20,266,8,20,11,20,12,20,267,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,
  	3,20,278,8,20,3,20,280,8,20,1,20,5,20,283,8,20,10,20,12,20,286,9,20,1,
  	20,1,20,1,20,1,20,2,187,201,0,21,1,1,3,2,5,0,7,0,9,0,11,3,13,4,15,5,17,
  	6,19,0,21,0,23,0,25,0,27,0,29,7,31,8,33,0,35,9,37,10,39,11,41,12,1,0,
  	8,2,0,43,43,45,45,1,0,48,57,2,0,10,10,13,13,2,0,65,90,97,122,5,0,35,35,
  	42,43,45,46,63,63,95,95,2,0,34,34,39,39,2,0,9,9,32,32,8,0,33,33,35,35,
  	38,38,42,42,47,47,59,59,61,61,92,92,326,0,1,1,0,0,0,0,3,1,0,0,0,0,11,
  	1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,29,1,0,0,0,0,31,1,0,
  	0,0,0,35,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,0,1,44,1,0,0,0,
  	3,49,1,0,0,0,5,61,1,0,0,0,7,63,1,0,0,0,9,66,1,0,0,0,11,71,1,0,0,0,13,
  	96,1,0,0,0,15,121,1,0,0,0,17,145,1,0,0,0,19,147,1,0,0,0,21,151,1,0,0,
  	0,23,155,1,0,0,0,25,159,1,0,0,0,27,161,1,0,0,0,29,169,1,0,0,0,31,176,
  	1,0,0,0,33,180,1,0,0,0,35,182,1,0,0,0,37,194,1,0,0,0,39,238,1,0,0,0,41,
  	279,1,0,0,0,43,45,7,0,0,0,44,43,1,0,0,0,44,45,1,0,0,0,45,46,1,0,0,0,46,
  	47,3,9,4,0,47,2,1,0,0,0,48,50,7,0,0,0,49,48,1,0,0,0,49,50,1,0,0,0,50,
  	53,1,0,0,0,51,54,3,9,4,0,52,54,3,5,2,0,53,51,1,0,0,0,53,52,1,0,0,0,54,
  	4,1,0,0,0,55,56,3,9,4,0,56,57,5,46,0,0,57,58,3,9,4,0,58,62,1,0,0,0,59,
  	60,5,46,0,0,60,62,3,9,4,0,61,55,1,0,0,0,61,59,1,0,0,0,62,6,1,0,0,0,63,
  	64,7,1,0,0,64,8,1,0,0,0,65,67,3,7,3,0,66,65,1,0,0,0,67,68,1,0,0,0,68,
  	66,1,0,0,0,68,69,1,0,0,0,69,10,1,0,0,0,70,72,5,35,0,0,71,70,1,0,0,0,72,
  	73,1,0,0,0,73,71,1,0,0,0,73,74,1,0,0,0,74,78,1,0,0,0,75,77,8,2,0,0,76,
  	75,1,0,0,0,77,80,1,0,0,0,78,76,1,0,0,0,78,79,1,0,0,0,79,84,1,0,0,0,80,
  	78,1,0,0,0,81,83,5,35,0,0,82,81,1,0,0,0,83,86,1,0,0,0,84,82,1,0,0,0,84,
  	85,1,0,0,0,85,90,1,0,0,0,86,84,1,0,0,0,87,89,8,2,0,0,88,87,1,0,0,0,89,
  	92,1,0,0,0,90,88,1,0,0,0,90,91,1,0,0,0,91,93,1,0,0,0,92,90,1,0,0,0,93,
  	94,6,5,0,0,94,12,1,0,0,0,95,97,5,33,0,0,96,95,1,0,0,0,97,98,1,0,0,0,98,
  	96,1,0,0,0,98,99,1,0,0,0,99,103,1,0,0,0,100,102,8,2,0,0,101,100,1,0,0,
  	0,102,105,1,0,0,0,103,101,1,0,0,0,103,104,1,0,0,0,104,109,1,0,0,0,105,
  	103,1,0,0,0,106,108,5,33,0,0,107,106,1,0,0,0,108,111,1,0,0,0,109,107,
  	1,0,0,0,109,110,1,0,0,0,110,115,1,0,0,0,111,109,1,0,0,0,112,114,8,2,0,
  	0,113,112,1,0,0,0,114,117,1,0,0,0,115,113,1,0,0,0,115,116,1,0,0,0,116,
  	118,1,0,0,0,117,115,1,0,0,0,118,119,6,6,0,0,119,14,1,0,0,0,120,122,5,
  	59,0,0,121,120,1,0,0,0,122,123,1,0,0,0,123,121,1,0,0,0,123,124,1,0,0,
  	0,124,128,1,0,0,0,125,127,8,2,0,0,126,125,1,0,0,0,127,130,1,0,0,0,128,
  	126,1,0,0,0,128,129,1,0,0,0,129,134,1,0,0,0,130,128,1,0,0,0,131,133,5,
  	59,0,0,132,131,1,0,0,0,133,136,1,0,0,0,134,132,1,0,0,0,134,135,1,0,0,
  	0,135,140,1,0,0,0,136,134,1,0,0,0,137,139,8,2,0,0,138,137,1,0,0,0,139,
  	142,1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,0,141,143,1,0,0,0,142,140,1,
  	0,0,0,143,144,6,7,0,0,144,16,1,0,0,0,145,146,3,27,13,0,146,18,1,0,0,0,
  	147,148,7,3,0,0,148,20,1,0,0,0,149,152,3,19,9,0,150,152,3,7,3,0,151,149,
  	1,0,0,0,151,150,1,0,0,0,152,22,1,0,0,0,153,156,3,21,10,0,154,156,7,4,
  	0,0,155,153,1,0,0,0,155,154,1,0,0,0,156,24,1,0,0,0,157,160,3,23,11,0,
  	158,160,7,5,0,0,159,157,1,0,0,0,159,158,1,0,0,0,160,26,1,0,0,0,161,165,
  	3,23,11,0,162,164,3,25,12,0,163,162,1,0,0,0,164,167,1,0,0,0,165,163,1,
  	0,0,0,165,166,1,0,0,0,166,28,1,0,0,0,167,165,1,0,0,0,168,170,7,6,0,0,
  	169,168,1,0,0,0,170,171,1,0,0,0,171,169,1,0,0,0,171,172,1,0,0,0,172,173,
  	1,0,0,0,173,174,6,14,1,0,174,30,1,0,0,0,175,177,7,2,0,0,176,175,1,0,0,
  	0,177,178,1,0,0,0,178,176,1,0,0,0,178,179,1,0,0,0,179,32,1,0,0,0,180,
  	181,7,7,0,0,181,34,1,0,0,0,182,187,5,123,0,0,183,186,3,35,17,0,184,186,
  	9,0,0,0,185,183,1,0,0,0,185,184,1,0,0,0,186,189,1,0,0,0,187,188,1,0,0,
  	0,187,185,1,0,0,0,188,190,1,0,0,0,189,187,1,0,0,0,190,191,5,125,0,0,191,
  	192,1,0,0,0,192,193,6,17,0,0,193,36,1,0,0,0,194,195,5,47,0,0,195,196,
  	5,42,0,0,196,201,1,0,0,0,197,200,3,37,18,0,198,200,9,0,0,0,199,197,1,
  	0,0,0,199,198,1,0,0,0,200,203,1,0,0,0,201,202,1,0,0,0,201,199,1,0,0,0,
  	202,204,1,0,0,0,203,201,1,0,0,0,204,205,5,42,0,0,205,206,5,47,0,0,206,
  	207,1,0,0,0,207,208,6,18,0,0,208,38,1,0,0,0,209,239,3,33,16,0,210,212,
  	3,33,16,0,211,213,5,47,0,0,212,211,1,0,0,0,213,214,1,0,0,0,214,212,1,
  	0,0,0,214,215,1,0,0,0,215,239,1,0,0,0,216,218,3,33,16,0,217,219,5,42,
  	0,0,218,217,1,0,0,0,219,220,1,0,0,0,220,218,1,0,0,0,220,221,1,0,0,0,221,
  	239,1,0,0,0,222,224,3,33,16,0,223,225,5,61,0,0,224,223,1,0,0,0,225,226,
  	1,0,0,0,226,224,1,0,0,0,226,227,1,0,0,0,227,239,1,0,0,0,228,229,5,82,
  	0,0,229,230,5,69,0,0,230,231,5,77,0,0,231,232,5,65,0,0,232,233,5,82,0,
  	0,233,234,5,75,0,0,234,236,1,0,0,0,235,237,5,83,0,0,236,235,1,0,0,0,236,
  	237,1,0,0,0,237,239,1,0,0,0,238,209,1,0,0,0,238,210,1,0,0,0,238,216,1,
  	0,0,0,238,222,1,0,0,0,238,228,1,0,0,0,239,243,1,0,0,0,240,242,5,32,0,
  	0,241,240,1,0,0,0,242,245,1,0,0,0,243,241,1,0,0,0,243,244,1,0,0,0,244,
  	246,1,0,0,0,245,243,1,0,0,0,246,247,3,31,15,0,247,248,1,0,0,0,248,249,
  	6,19,0,0,249,40,1,0,0,0,250,280,3,33,16,0,251,253,3,33,16,0,252,254,5,
  	47,0,0,253,252,1,0,0,0,254,255,1,0,0,0,255,253,1,0,0,0,255,256,1,0,0,
  	0,256,280,1,0,0,0,257,259,3,33,16,0,258,260,5,42,0,0,259,258,1,0,0,0,
  	260,261,1,0,0,0,261,259,1,0,0,0,261,262,1,0,0,0,262,280,1,0,0,0,263,265,
  	3,33,16,0,264,266,5,61,0,0,265,264,1,0,0,0,266,267,1,0,0,0,267,265,1,
  	0,0,0,267,268,1,0,0,0,268,280,1,0,0,0,269,270,5,82,0,0,270,271,5,69,0,
  	0,271,272,5,77,0,0,272,273,5,65,0,0,273,274,5,82,0,0,274,275,5,75,0,0,
  	275,277,1,0,0,0,276,278,5,83,0,0,277,276,1,0,0,0,277,278,1,0,0,0,278,
  	280,1,0,0,0,279,250,1,0,0,0,279,251,1,0,0,0,279,257,1,0,0,0,279,263,1,
  	0,0,0,279,269,1,0,0,0,280,284,1,0,0,0,281,283,8,2,0,0,282,281,1,0,0,0,
  	283,286,1,0,0,0,284,282,1,0,0,0,284,285,1,0,0,0,285,287,1,0,0,0,286,284,
  	1,0,0,0,287,288,3,31,15,0,288,289,1,0,0,0,289,290,6,20,0,0,290,42,1,0,
  	0,0,40,0,44,49,53,61,68,73,78,84,90,98,103,109,115,123,128,134,140,151,
  	155,159,165,171,178,185,187,199,201,214,220,226,236,238,243,255,261,267,
  	277,279,284,2,0,1,0,6,0,0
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
