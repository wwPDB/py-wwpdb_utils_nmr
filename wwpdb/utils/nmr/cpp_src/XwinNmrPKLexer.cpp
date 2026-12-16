
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/XwinNmrPKLexer.g4 by ANTLR 4.13.2


#include "XwinNmrPKLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct XwinNmrPKLexerStaticData final {
  XwinNmrPKLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  XwinNmrPKLexerStaticData(const XwinNmrPKLexerStaticData&) = delete;
  XwinNmrPKLexerStaticData(XwinNmrPKLexerStaticData&&) = delete;
  XwinNmrPKLexerStaticData& operator=(const XwinNmrPKLexerStaticData&) = delete;
  XwinNmrPKLexerStaticData& operator=(XwinNmrPKLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag xwinnmrpklexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<XwinNmrPKLexerStaticData> xwinnmrpklexerLexerStaticData = nullptr;

void xwinnmrpklexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (xwinnmrpklexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(xwinnmrpklexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<XwinNmrPKLexerStaticData>(
    std::vector<std::string>{
      "Num_of_dim", "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", 
      "COMMENT", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SPACE", 
      "RETURN", "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", 
      "COMMENT_HEADER", "INLINE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", 
      "Annotation", "Integer_ND", "SPACE_ND", "RETURN_ND", "Any_name", "SPACE_CM", 
      "RETURN_CM"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE", "NUM_OF_DIM_MODE", "COMMENT_MODE"
    },
    std::vector<std::string>{
      "", "'# PEAKLIST_DIMENSION'"
    },
    std::vector<std::string>{
      "", "Num_of_dim", "Integer", "Float", "COMMENT", "SPACE", "RETURN", 
      "INLINE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", "Annotation", 
      "Integer_ND", "SPACE_ND", "RETURN_ND", "Any_name", "SPACE_CM", "RETURN_CM"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,16,282,6,-1,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,
  	7,5,2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,
  	7,13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,
  	7,20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,
  	1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,
  	0,1,0,1,0,1,0,1,0,1,1,3,1,82,8,1,1,1,1,1,1,2,3,2,87,8,2,1,2,1,2,3,2,91,
  	8,2,1,3,1,3,1,3,1,3,1,3,1,3,3,3,99,8,3,1,4,1,4,1,5,4,5,104,8,5,11,5,12,
  	5,105,1,6,4,6,109,8,6,11,6,12,6,110,1,6,1,6,1,7,1,7,1,8,1,8,3,8,119,8,
  	8,1,9,1,9,3,9,123,8,9,1,10,1,10,3,10,127,8,10,1,11,4,11,130,8,11,11,11,
  	12,11,131,1,11,1,11,1,12,4,12,137,8,12,11,12,12,12,138,1,13,1,13,1,14,
  	1,14,3,14,145,8,14,1,15,1,15,4,15,149,8,15,11,15,12,15,150,1,15,1,15,
  	4,15,155,8,15,11,15,12,15,156,1,15,1,15,4,15,161,8,15,11,15,12,15,162,
  	1,15,1,15,4,15,167,8,15,11,15,12,15,168,1,15,1,15,4,15,173,8,15,11,15,
  	12,15,174,3,15,177,8,15,1,16,1,16,3,16,181,8,16,1,16,1,16,1,16,1,16,1,
  	16,1,16,1,16,1,16,1,16,3,16,192,8,16,3,16,194,8,16,1,17,4,17,197,8,17,
  	11,17,12,17,198,1,17,5,17,202,8,17,10,17,12,17,205,9,17,1,17,5,17,208,
  	8,17,10,17,12,17,211,9,17,1,17,5,17,214,8,17,10,17,12,17,217,9,17,1,17,
  	1,17,1,18,1,18,5,18,223,8,18,10,18,12,18,226,9,18,1,18,1,18,1,18,1,18,
  	1,19,1,19,5,19,234,8,19,10,19,12,19,237,9,19,1,19,1,19,1,19,1,19,1,20,
  	4,20,244,8,20,11,20,12,20,245,1,21,1,21,1,22,4,22,251,8,22,11,22,12,22,
  	252,1,22,1,22,1,23,4,23,258,8,23,11,23,12,23,259,1,23,1,23,1,24,4,24,
  	265,8,24,11,24,12,24,266,1,25,4,25,270,8,25,11,25,12,25,271,1,25,1,25,
  	1,26,4,26,277,8,26,11,26,12,26,278,1,26,1,26,0,0,27,3,1,5,2,7,3,9,0,11,
  	0,13,0,15,4,17,0,19,0,21,0,23,0,25,5,27,6,29,0,31,0,33,0,35,0,37,7,39,
  	8,41,9,43,10,45,11,47,12,49,13,51,14,53,15,55,16,3,0,1,2,10,2,0,43,43,
  	45,45,1,0,48,57,3,0,33,33,35,35,42,42,2,0,65,90,97,122,7,0,40,40,42,43,
  	45,46,63,63,91,91,95,95,123,123,9,0,34,35,37,37,39,39,41,41,44,44,47,
  	47,59,59,93,93,124,125,2,0,9,9,32,32,2,0,10,10,13,13,2,0,38,38,92,92,
  	3,0,9,10,13,13,32,32,305,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,15,1,0,
  	0,0,0,25,1,0,0,0,0,27,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,0,
  	0,43,1,0,0,0,1,45,1,0,0,0,1,47,1,0,0,0,1,49,1,0,0,0,2,51,1,0,0,0,2,53,
  	1,0,0,0,2,55,1,0,0,0,3,57,1,0,0,0,5,81,1,0,0,0,7,86,1,0,0,0,9,98,1,0,
  	0,0,11,100,1,0,0,0,13,103,1,0,0,0,15,108,1,0,0,0,17,114,1,0,0,0,19,118,
  	1,0,0,0,21,122,1,0,0,0,23,126,1,0,0,0,25,129,1,0,0,0,27,136,1,0,0,0,29,
  	140,1,0,0,0,31,144,1,0,0,0,33,176,1,0,0,0,35,193,1,0,0,0,37,196,1,0,0,
  	0,39,220,1,0,0,0,41,231,1,0,0,0,43,243,1,0,0,0,45,247,1,0,0,0,47,250,
  	1,0,0,0,49,257,1,0,0,0,51,264,1,0,0,0,53,269,1,0,0,0,55,276,1,0,0,0,57,
  	58,5,35,0,0,58,59,5,32,0,0,59,60,5,80,0,0,60,61,5,69,0,0,61,62,5,65,0,
  	0,62,63,5,75,0,0,63,64,5,76,0,0,64,65,5,73,0,0,65,66,5,83,0,0,66,67,5,
  	84,0,0,67,68,5,95,0,0,68,69,5,68,0,0,69,70,5,73,0,0,70,71,5,77,0,0,71,
  	72,5,69,0,0,72,73,5,78,0,0,73,74,5,83,0,0,74,75,5,73,0,0,75,76,5,79,0,
  	0,76,77,5,78,0,0,77,78,1,0,0,0,78,79,6,0,0,0,79,4,1,0,0,0,80,82,7,0,0,
  	0,81,80,1,0,0,0,81,82,1,0,0,0,82,83,1,0,0,0,83,84,3,13,5,0,84,6,1,0,0,
  	0,85,87,7,0,0,0,86,85,1,0,0,0,86,87,1,0,0,0,87,90,1,0,0,0,88,91,3,13,
  	5,0,89,91,3,9,3,0,90,88,1,0,0,0,90,89,1,0,0,0,91,8,1,0,0,0,92,93,3,13,
  	5,0,93,94,5,46,0,0,94,95,3,13,5,0,95,99,1,0,0,0,96,97,5,46,0,0,97,99,
  	3,13,5,0,98,92,1,0,0,0,98,96,1,0,0,0,99,10,1,0,0,0,100,101,7,1,0,0,101,
  	12,1,0,0,0,102,104,3,11,4,0,103,102,1,0,0,0,104,105,1,0,0,0,105,103,1,
  	0,0,0,105,106,1,0,0,0,106,14,1,0,0,0,107,109,7,2,0,0,108,107,1,0,0,0,
  	109,110,1,0,0,0,110,108,1,0,0,0,110,111,1,0,0,0,111,112,1,0,0,0,112,113,
  	6,6,1,0,113,16,1,0,0,0,114,115,7,3,0,0,115,18,1,0,0,0,116,119,3,17,7,
  	0,117,119,3,11,4,0,118,116,1,0,0,0,118,117,1,0,0,0,119,20,1,0,0,0,120,
  	123,3,19,8,0,121,123,7,4,0,0,122,120,1,0,0,0,122,121,1,0,0,0,123,22,1,
  	0,0,0,124,127,3,21,9,0,125,127,7,5,0,0,126,124,1,0,0,0,126,125,1,0,0,
  	0,127,24,1,0,0,0,128,130,7,6,0,0,129,128,1,0,0,0,130,131,1,0,0,0,131,
  	129,1,0,0,0,131,132,1,0,0,0,132,133,1,0,0,0,133,134,6,11,2,0,134,26,1,
  	0,0,0,135,137,7,7,0,0,136,135,1,0,0,0,137,138,1,0,0,0,138,136,1,0,0,0,
  	138,139,1,0,0,0,139,28,1,0,0,0,140,141,5,59,0,0,141,30,1,0,0,0,142,145,
  	3,29,13,0,143,145,7,8,0,0,144,142,1,0,0,0,144,143,1,0,0,0,145,32,1,0,
  	0,0,146,148,5,47,0,0,147,149,5,47,0,0,148,147,1,0,0,0,149,150,1,0,0,0,
  	150,148,1,0,0,0,150,151,1,0,0,0,151,177,1,0,0,0,152,154,5,45,0,0,153,
  	155,5,45,0,0,154,153,1,0,0,0,155,156,1,0,0,0,156,154,1,0,0,0,156,157,
  	1,0,0,0,157,177,1,0,0,0,158,160,5,43,0,0,159,161,5,43,0,0,160,159,1,0,
  	0,0,161,162,1,0,0,0,162,160,1,0,0,0,162,163,1,0,0,0,163,177,1,0,0,0,164,
  	166,5,61,0,0,165,167,5,61,0,0,166,165,1,0,0,0,167,168,1,0,0,0,168,166,
  	1,0,0,0,168,169,1,0,0,0,169,177,1,0,0,0,170,172,5,62,0,0,171,173,5,62,
  	0,0,172,171,1,0,0,0,173,174,1,0,0,0,174,172,1,0,0,0,174,175,1,0,0,0,175,
  	177,1,0,0,0,176,146,1,0,0,0,176,152,1,0,0,0,176,158,1,0,0,0,176,164,1,
  	0,0,0,176,170,1,0,0,0,177,34,1,0,0,0,178,194,3,31,14,0,179,181,3,31,14,
  	0,180,179,1,0,0,0,180,181,1,0,0,0,181,182,1,0,0,0,182,194,3,33,15,0,183,
  	184,5,82,0,0,184,185,5,69,0,0,185,186,5,77,0,0,186,187,5,65,0,0,187,188,
  	5,82,0,0,188,189,5,75,0,0,189,191,1,0,0,0,190,192,5,83,0,0,191,190,1,
  	0,0,0,191,192,1,0,0,0,192,194,1,0,0,0,193,178,1,0,0,0,193,180,1,0,0,0,
  	193,183,1,0,0,0,194,36,1,0,0,0,195,197,3,29,13,0,196,195,1,0,0,0,197,
  	198,1,0,0,0,198,196,1,0,0,0,198,199,1,0,0,0,199,203,1,0,0,0,200,202,8,
  	7,0,0,201,200,1,0,0,0,202,205,1,0,0,0,203,201,1,0,0,0,203,204,1,0,0,0,
  	204,209,1,0,0,0,205,203,1,0,0,0,206,208,3,29,13,0,207,206,1,0,0,0,208,
  	211,1,0,0,0,209,207,1,0,0,0,209,210,1,0,0,0,210,215,1,0,0,0,211,209,1,
  	0,0,0,212,214,8,7,0,0,213,212,1,0,0,0,214,217,1,0,0,0,215,213,1,0,0,0,
  	215,216,1,0,0,0,216,218,1,0,0,0,217,215,1,0,0,0,218,219,6,17,3,0,219,
  	38,1,0,0,0,220,224,3,35,16,0,221,223,5,32,0,0,222,221,1,0,0,0,223,226,
  	1,0,0,0,224,222,1,0,0,0,224,225,1,0,0,0,225,227,1,0,0,0,226,224,1,0,0,
  	0,227,228,3,27,12,0,228,229,1,0,0,0,229,230,6,18,3,0,230,40,1,0,0,0,231,
  	235,3,35,16,0,232,234,8,7,0,0,233,232,1,0,0,0,234,237,1,0,0,0,235,233,
  	1,0,0,0,235,236,1,0,0,0,236,238,1,0,0,0,237,235,1,0,0,0,238,239,3,27,
  	12,0,239,240,1,0,0,0,240,241,6,19,3,0,241,42,1,0,0,0,242,244,8,9,0,0,
  	243,242,1,0,0,0,244,245,1,0,0,0,245,243,1,0,0,0,245,246,1,0,0,0,246,44,
  	1,0,0,0,247,248,3,5,1,0,248,46,1,0,0,0,249,251,7,6,0,0,250,249,1,0,0,
  	0,251,252,1,0,0,0,252,250,1,0,0,0,252,253,1,0,0,0,253,254,1,0,0,0,254,
  	255,6,22,2,0,255,48,1,0,0,0,256,258,7,7,0,0,257,256,1,0,0,0,258,259,1,
  	0,0,0,259,257,1,0,0,0,259,260,1,0,0,0,260,261,1,0,0,0,261,262,6,23,4,
  	0,262,50,1,0,0,0,263,265,8,9,0,0,264,263,1,0,0,0,265,266,1,0,0,0,266,
  	264,1,0,0,0,266,267,1,0,0,0,267,52,1,0,0,0,268,270,7,6,0,0,269,268,1,
  	0,0,0,270,271,1,0,0,0,271,269,1,0,0,0,271,272,1,0,0,0,272,273,1,0,0,0,
  	273,274,6,25,2,0,274,54,1,0,0,0,275,277,7,7,0,0,276,275,1,0,0,0,277,278,
  	1,0,0,0,278,276,1,0,0,0,278,279,1,0,0,0,279,280,1,0,0,0,280,281,6,26,
  	4,0,281,56,1,0,0,0,36,0,1,2,81,86,90,98,105,110,118,122,126,131,138,144,
  	150,156,162,168,174,176,180,191,193,198,203,209,215,224,235,245,252,259,
  	266,271,278,5,5,1,0,2,2,0,6,0,0,0,1,0,2,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  xwinnmrpklexerLexerStaticData = std::move(staticData);
}

}

XwinNmrPKLexer::XwinNmrPKLexer(CharStream *input) : Lexer(input) {
  XwinNmrPKLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *xwinnmrpklexerLexerStaticData->atn, xwinnmrpklexerLexerStaticData->decisionToDFA, xwinnmrpklexerLexerStaticData->sharedContextCache);
}

XwinNmrPKLexer::~XwinNmrPKLexer() {
  delete _interpreter;
}

std::string XwinNmrPKLexer::getGrammarFileName() const {
  return "XwinNmrPKLexer.g4";
}

const std::vector<std::string>& XwinNmrPKLexer::getRuleNames() const {
  return xwinnmrpklexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& XwinNmrPKLexer::getChannelNames() const {
  return xwinnmrpklexerLexerStaticData->channelNames;
}

const std::vector<std::string>& XwinNmrPKLexer::getModeNames() const {
  return xwinnmrpklexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& XwinNmrPKLexer::getVocabulary() const {
  return xwinnmrpklexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView XwinNmrPKLexer::getSerializedATN() const {
  return xwinnmrpklexerLexerStaticData->serializedATN;
}

const atn::ATN& XwinNmrPKLexer::getATN() const {
  return *xwinnmrpklexerLexerStaticData->atn;
}




void XwinNmrPKLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  xwinnmrpklexerLexerInitialize();
#else
  ::antlr4::internal::call_once(xwinnmrpklexerLexerOnceFlag, xwinnmrpklexerLexerInitialize);
#endif
}
