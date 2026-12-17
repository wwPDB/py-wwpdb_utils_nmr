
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
      "EMPTY_COMMENT", "COMMENT", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", 
      "SPACE", "RETURN", "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", 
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
      "", "Num_of_dim", "Integer", "Float", "EMPTY_COMMENT", "COMMENT", 
      "SPACE", "RETURN", "INLINE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", 
      "Annotation", "Integer_ND", "SPACE_ND", "RETURN_ND", "Any_name", "SPACE_CM", 
      "RETURN_CM"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,17,305,6,-1,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,
  	7,5,2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,
  	7,13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,
  	7,20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,
  	7,27,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,
  	1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,1,3,1,84,8,1,1,1,1,1,1,2,3,2,89,8,2,1,2,
  	1,2,3,2,93,8,2,1,3,1,3,1,3,1,3,1,3,1,3,3,3,101,8,3,1,4,1,4,1,5,4,5,106,
  	8,5,11,5,12,5,107,1,6,4,6,111,8,6,11,6,12,6,112,1,6,5,6,116,8,6,10,6,
  	12,6,119,9,6,1,6,3,6,122,8,6,1,6,4,6,125,8,6,11,6,12,6,126,1,6,1,6,1,
  	7,4,7,132,8,7,11,7,12,7,133,1,7,1,7,1,8,1,8,1,9,1,9,3,9,142,8,9,1,10,
  	1,10,3,10,146,8,10,1,11,1,11,3,11,150,8,11,1,12,4,12,153,8,12,11,12,12,
  	12,154,1,12,1,12,1,13,4,13,160,8,13,11,13,12,13,161,1,14,1,14,1,15,1,
  	15,3,15,168,8,15,1,16,1,16,4,16,172,8,16,11,16,12,16,173,1,16,1,16,4,
  	16,178,8,16,11,16,12,16,179,1,16,1,16,4,16,184,8,16,11,16,12,16,185,1,
  	16,1,16,4,16,190,8,16,11,16,12,16,191,1,16,1,16,4,16,196,8,16,11,16,12,
  	16,197,3,16,200,8,16,1,17,1,17,3,17,204,8,17,1,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,1,17,3,17,215,8,17,3,17,217,8,17,1,18,4,18,220,8,18,11,
  	18,12,18,221,1,18,5,18,225,8,18,10,18,12,18,228,9,18,1,18,5,18,231,8,
  	18,10,18,12,18,234,9,18,1,18,5,18,237,8,18,10,18,12,18,240,9,18,1,18,
  	1,18,1,19,1,19,5,19,246,8,19,10,19,12,19,249,9,19,1,19,1,19,1,19,1,19,
  	1,20,1,20,5,20,257,8,20,10,20,12,20,260,9,20,1,20,1,20,1,20,1,20,1,21,
  	4,21,267,8,21,11,21,12,21,268,1,22,1,22,1,23,4,23,274,8,23,11,23,12,23,
  	275,1,23,1,23,1,24,4,24,281,8,24,11,24,12,24,282,1,24,1,24,1,25,4,25,
  	288,8,25,11,25,12,25,289,1,26,4,26,293,8,26,11,26,12,26,294,1,26,1,26,
  	1,27,4,27,300,8,27,11,27,12,27,301,1,27,1,27,0,0,28,3,1,5,2,7,3,9,0,11,
  	0,13,0,15,4,17,5,19,0,21,0,23,0,25,0,27,6,29,7,31,0,33,0,35,0,37,0,39,
  	8,41,9,43,10,45,11,47,12,49,13,51,14,53,15,55,16,57,17,3,0,1,2,10,2,0,
  	43,43,45,45,1,0,48,57,3,0,33,33,35,35,42,42,2,0,10,10,13,13,2,0,65,90,
  	97,122,7,0,40,40,42,43,45,46,63,63,91,91,95,95,123,123,9,0,34,35,37,37,
  	39,39,41,41,44,44,47,47,59,59,93,93,124,125,2,0,9,9,32,32,2,0,38,38,92,
  	92,3,0,9,10,13,13,32,32,332,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,15,
  	1,0,0,0,0,17,1,0,0,0,0,27,1,0,0,0,0,29,1,0,0,0,0,39,1,0,0,0,0,41,1,0,
  	0,0,0,43,1,0,0,0,0,45,1,0,0,0,1,47,1,0,0,0,1,49,1,0,0,0,1,51,1,0,0,0,
  	2,53,1,0,0,0,2,55,1,0,0,0,2,57,1,0,0,0,3,59,1,0,0,0,5,83,1,0,0,0,7,88,
  	1,0,0,0,9,100,1,0,0,0,11,102,1,0,0,0,13,105,1,0,0,0,15,110,1,0,0,0,17,
  	131,1,0,0,0,19,137,1,0,0,0,21,141,1,0,0,0,23,145,1,0,0,0,25,149,1,0,0,
  	0,27,152,1,0,0,0,29,159,1,0,0,0,31,163,1,0,0,0,33,167,1,0,0,0,35,199,
  	1,0,0,0,37,216,1,0,0,0,39,219,1,0,0,0,41,243,1,0,0,0,43,254,1,0,0,0,45,
  	266,1,0,0,0,47,270,1,0,0,0,49,273,1,0,0,0,51,280,1,0,0,0,53,287,1,0,0,
  	0,55,292,1,0,0,0,57,299,1,0,0,0,59,60,5,35,0,0,60,61,5,32,0,0,61,62,5,
  	80,0,0,62,63,5,69,0,0,63,64,5,65,0,0,64,65,5,75,0,0,65,66,5,76,0,0,66,
  	67,5,73,0,0,67,68,5,83,0,0,68,69,5,84,0,0,69,70,5,95,0,0,70,71,5,68,0,
  	0,71,72,5,73,0,0,72,73,5,77,0,0,73,74,5,69,0,0,74,75,5,78,0,0,75,76,5,
  	83,0,0,76,77,5,73,0,0,77,78,5,79,0,0,78,79,5,78,0,0,79,80,1,0,0,0,80,
  	81,6,0,0,0,81,4,1,0,0,0,82,84,7,0,0,0,83,82,1,0,0,0,83,84,1,0,0,0,84,
  	85,1,0,0,0,85,86,3,13,5,0,86,6,1,0,0,0,87,89,7,0,0,0,88,87,1,0,0,0,88,
  	89,1,0,0,0,89,92,1,0,0,0,90,93,3,13,5,0,91,93,3,9,3,0,92,90,1,0,0,0,92,
  	91,1,0,0,0,93,8,1,0,0,0,94,95,3,13,5,0,95,96,5,46,0,0,96,97,3,13,5,0,
  	97,101,1,0,0,0,98,99,5,46,0,0,99,101,3,13,5,0,100,94,1,0,0,0,100,98,1,
  	0,0,0,101,10,1,0,0,0,102,103,7,1,0,0,103,12,1,0,0,0,104,106,3,11,4,0,
  	105,104,1,0,0,0,106,107,1,0,0,0,107,105,1,0,0,0,107,108,1,0,0,0,108,14,
  	1,0,0,0,109,111,7,2,0,0,110,109,1,0,0,0,111,112,1,0,0,0,112,110,1,0,0,
  	0,112,113,1,0,0,0,113,121,1,0,0,0,114,116,5,32,0,0,115,114,1,0,0,0,116,
  	119,1,0,0,0,117,115,1,0,0,0,117,118,1,0,0,0,118,122,1,0,0,0,119,117,1,
  	0,0,0,120,122,3,35,16,0,121,117,1,0,0,0,121,120,1,0,0,0,122,124,1,0,0,
  	0,123,125,7,3,0,0,124,123,1,0,0,0,125,126,1,0,0,0,126,124,1,0,0,0,126,
  	127,1,0,0,0,127,128,1,0,0,0,128,129,6,6,1,0,129,16,1,0,0,0,130,132,7,
  	2,0,0,131,130,1,0,0,0,132,133,1,0,0,0,133,131,1,0,0,0,133,134,1,0,0,0,
  	134,135,1,0,0,0,135,136,6,7,2,0,136,18,1,0,0,0,137,138,7,4,0,0,138,20,
  	1,0,0,0,139,142,3,19,8,0,140,142,3,11,4,0,141,139,1,0,0,0,141,140,1,0,
  	0,0,142,22,1,0,0,0,143,146,3,21,9,0,144,146,7,5,0,0,145,143,1,0,0,0,145,
  	144,1,0,0,0,146,24,1,0,0,0,147,150,3,23,10,0,148,150,7,6,0,0,149,147,
  	1,0,0,0,149,148,1,0,0,0,150,26,1,0,0,0,151,153,7,7,0,0,152,151,1,0,0,
  	0,153,154,1,0,0,0,154,152,1,0,0,0,154,155,1,0,0,0,155,156,1,0,0,0,156,
  	157,6,12,3,0,157,28,1,0,0,0,158,160,7,3,0,0,159,158,1,0,0,0,160,161,1,
  	0,0,0,161,159,1,0,0,0,161,162,1,0,0,0,162,30,1,0,0,0,163,164,5,59,0,0,
  	164,32,1,0,0,0,165,168,3,31,14,0,166,168,7,8,0,0,167,165,1,0,0,0,167,
  	166,1,0,0,0,168,34,1,0,0,0,169,171,5,47,0,0,170,172,5,47,0,0,171,170,
  	1,0,0,0,172,173,1,0,0,0,173,171,1,0,0,0,173,174,1,0,0,0,174,200,1,0,0,
  	0,175,177,5,45,0,0,176,178,5,45,0,0,177,176,1,0,0,0,178,179,1,0,0,0,179,
  	177,1,0,0,0,179,180,1,0,0,0,180,200,1,0,0,0,181,183,5,43,0,0,182,184,
  	5,43,0,0,183,182,1,0,0,0,184,185,1,0,0,0,185,183,1,0,0,0,185,186,1,0,
  	0,0,186,200,1,0,0,0,187,189,5,61,0,0,188,190,5,61,0,0,189,188,1,0,0,0,
  	190,191,1,0,0,0,191,189,1,0,0,0,191,192,1,0,0,0,192,200,1,0,0,0,193,195,
  	5,62,0,0,194,196,5,62,0,0,195,194,1,0,0,0,196,197,1,0,0,0,197,195,1,0,
  	0,0,197,198,1,0,0,0,198,200,1,0,0,0,199,169,1,0,0,0,199,175,1,0,0,0,199,
  	181,1,0,0,0,199,187,1,0,0,0,199,193,1,0,0,0,200,36,1,0,0,0,201,217,3,
  	33,15,0,202,204,3,33,15,0,203,202,1,0,0,0,203,204,1,0,0,0,204,205,1,0,
  	0,0,205,217,3,35,16,0,206,207,5,82,0,0,207,208,5,69,0,0,208,209,5,77,
  	0,0,209,210,5,65,0,0,210,211,5,82,0,0,211,212,5,75,0,0,212,214,1,0,0,
  	0,213,215,5,83,0,0,214,213,1,0,0,0,214,215,1,0,0,0,215,217,1,0,0,0,216,
  	201,1,0,0,0,216,203,1,0,0,0,216,206,1,0,0,0,217,38,1,0,0,0,218,220,3,
  	31,14,0,219,218,1,0,0,0,220,221,1,0,0,0,221,219,1,0,0,0,221,222,1,0,0,
  	0,222,226,1,0,0,0,223,225,8,3,0,0,224,223,1,0,0,0,225,228,1,0,0,0,226,
  	224,1,0,0,0,226,227,1,0,0,0,227,232,1,0,0,0,228,226,1,0,0,0,229,231,3,
  	31,14,0,230,229,1,0,0,0,231,234,1,0,0,0,232,230,1,0,0,0,232,233,1,0,0,
  	0,233,238,1,0,0,0,234,232,1,0,0,0,235,237,8,3,0,0,236,235,1,0,0,0,237,
  	240,1,0,0,0,238,236,1,0,0,0,238,239,1,0,0,0,239,241,1,0,0,0,240,238,1,
  	0,0,0,241,242,6,18,1,0,242,40,1,0,0,0,243,247,3,37,17,0,244,246,5,32,
  	0,0,245,244,1,0,0,0,246,249,1,0,0,0,247,245,1,0,0,0,247,248,1,0,0,0,248,
  	250,1,0,0,0,249,247,1,0,0,0,250,251,3,29,13,0,251,252,1,0,0,0,252,253,
  	6,19,1,0,253,42,1,0,0,0,254,258,3,37,17,0,255,257,8,3,0,0,256,255,1,0,
  	0,0,257,260,1,0,0,0,258,256,1,0,0,0,258,259,1,0,0,0,259,261,1,0,0,0,260,
  	258,1,0,0,0,261,262,3,29,13,0,262,263,1,0,0,0,263,264,6,20,1,0,264,44,
  	1,0,0,0,265,267,8,9,0,0,266,265,1,0,0,0,267,268,1,0,0,0,268,266,1,0,0,
  	0,268,269,1,0,0,0,269,46,1,0,0,0,270,271,3,5,1,0,271,48,1,0,0,0,272,274,
  	7,7,0,0,273,272,1,0,0,0,274,275,1,0,0,0,275,273,1,0,0,0,275,276,1,0,0,
  	0,276,277,1,0,0,0,277,278,6,23,3,0,278,50,1,0,0,0,279,281,7,3,0,0,280,
  	279,1,0,0,0,281,282,1,0,0,0,282,280,1,0,0,0,282,283,1,0,0,0,283,284,1,
  	0,0,0,284,285,6,24,4,0,285,52,1,0,0,0,286,288,8,9,0,0,287,286,1,0,0,0,
  	288,289,1,0,0,0,289,287,1,0,0,0,289,290,1,0,0,0,290,54,1,0,0,0,291,293,
  	7,7,0,0,292,291,1,0,0,0,293,294,1,0,0,0,294,292,1,0,0,0,294,295,1,0,0,
  	0,295,296,1,0,0,0,296,297,6,26,3,0,297,56,1,0,0,0,298,300,7,3,0,0,299,
  	298,1,0,0,0,300,301,1,0,0,0,301,299,1,0,0,0,301,302,1,0,0,0,302,303,1,
  	0,0,0,303,304,6,27,4,0,304,58,1,0,0,0,40,0,1,2,83,88,92,100,107,112,117,
  	121,126,133,141,145,149,154,161,167,173,179,185,191,197,199,203,214,216,
  	221,226,232,238,247,258,268,275,282,289,294,301,5,5,1,0,0,1,0,2,2,0,6,
  	0,0,2,0,0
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
