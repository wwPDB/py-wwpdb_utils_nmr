
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/GarretCSLexer.g4 by ANTLR 4.13.2


#include "GarretCSLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct GarretCSLexerStaticData final {
  GarretCSLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  GarretCSLexerStaticData(const GarretCSLexerStaticData&) = delete;
  GarretCSLexerStaticData(GarretCSLexerStaticData&&) = delete;
  GarretCSLexerStaticData& operator=(const GarretCSLexerStaticData&) = delete;
  GarretCSLexerStaticData& operator=(GarretCSLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag garretcslexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<GarretCSLexerStaticData> garretcslexerLexerStaticData = nullptr;

void garretcslexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (garretcslexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(garretcslexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<GarretCSLexerStaticData>(
    std::vector<std::string>{
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "SEPARATOR", 
      "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", 
      "SPACE", "RETURN", "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", 
      "COMMENT_HEADER", "INLINE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", 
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
      "", "Integer", "Float", "Simple_name", "SPACE", "RETURN", "INLINE_COMMENT", 
      "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,9,226,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,1,0,3,0,47,8,0,1,0,1,0,1,1,3,1,52,8,1,1,1,1,1,3,1,56,8,1,1,2,1,2,
  	1,2,1,2,1,2,1,2,3,2,64,8,2,1,3,1,3,1,4,4,4,69,8,4,11,4,12,4,70,1,5,1,
  	5,1,6,1,6,1,7,1,7,1,8,1,8,3,8,81,8,8,1,9,1,9,3,9,85,8,9,1,10,1,10,3,10,
  	89,8,10,1,11,1,11,5,11,93,8,11,10,11,12,11,96,9,11,1,12,4,12,99,8,12,
  	11,12,12,12,100,1,12,1,12,1,13,4,13,106,8,13,11,13,12,13,107,1,14,1,14,
  	1,15,1,15,3,15,114,8,15,1,16,1,16,4,16,118,8,16,11,16,12,16,119,1,16,
  	1,16,4,16,124,8,16,11,16,12,16,125,1,16,1,16,4,16,130,8,16,11,16,12,16,
  	131,1,16,1,16,4,16,136,8,16,11,16,12,16,137,1,16,1,16,4,16,142,8,16,11,
  	16,12,16,143,3,16,146,8,16,1,17,1,17,3,17,150,8,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,1,17,1,17,3,17,161,8,17,3,17,163,8,17,1,18,4,18,166,8,
  	18,11,18,12,18,167,1,18,5,18,171,8,18,10,18,12,18,174,9,18,1,18,5,18,
  	177,8,18,10,18,12,18,180,9,18,1,18,5,18,183,8,18,10,18,12,18,186,9,18,
  	1,18,1,18,1,19,1,19,1,19,1,19,1,19,5,19,195,8,19,10,19,12,19,198,9,19,
  	1,19,1,19,1,19,1,19,1,19,1,20,1,20,5,20,207,8,20,10,20,12,20,210,9,20,
  	1,20,1,20,1,20,1,20,1,21,1,21,5,21,218,8,21,10,21,12,21,221,9,21,1,21,
  	1,21,1,21,1,21,1,196,0,22,1,1,3,2,5,0,7,0,9,0,11,0,13,3,15,0,17,0,19,
  	0,21,0,23,0,25,4,27,5,29,0,31,0,33,0,35,0,37,6,39,7,41,8,43,9,1,0,10,
  	2,0,43,43,45,45,1,0,48,57,4,0,44,44,47,47,58,58,124,124,2,0,65,90,97,
  	122,7,0,40,40,42,43,45,46,63,63,91,91,95,95,123,123,9,0,34,35,37,37,39,
  	39,41,41,44,44,47,47,59,59,93,93,124,125,2,0,9,9,32,32,2,0,10,10,13,13,
  	3,0,33,33,35,35,59,59,2,0,38,38,92,92,245,0,1,1,0,0,0,0,3,1,0,0,0,0,13,
  	1,0,0,0,0,25,1,0,0,0,0,27,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,
  	0,0,0,43,1,0,0,0,1,46,1,0,0,0,3,51,1,0,0,0,5,63,1,0,0,0,7,65,1,0,0,0,
  	9,68,1,0,0,0,11,72,1,0,0,0,13,74,1,0,0,0,15,76,1,0,0,0,17,80,1,0,0,0,
  	19,84,1,0,0,0,21,88,1,0,0,0,23,90,1,0,0,0,25,98,1,0,0,0,27,105,1,0,0,
  	0,29,109,1,0,0,0,31,113,1,0,0,0,33,145,1,0,0,0,35,162,1,0,0,0,37,165,
  	1,0,0,0,39,189,1,0,0,0,41,204,1,0,0,0,43,215,1,0,0,0,45,47,7,0,0,0,46,
  	45,1,0,0,0,46,47,1,0,0,0,47,48,1,0,0,0,48,49,3,9,4,0,49,2,1,0,0,0,50,
  	52,7,0,0,0,51,50,1,0,0,0,51,52,1,0,0,0,52,55,1,0,0,0,53,56,3,9,4,0,54,
  	56,3,5,2,0,55,53,1,0,0,0,55,54,1,0,0,0,56,4,1,0,0,0,57,58,3,9,4,0,58,
  	59,5,46,0,0,59,60,3,9,4,0,60,64,1,0,0,0,61,62,5,46,0,0,62,64,3,9,4,0,
  	63,57,1,0,0,0,63,61,1,0,0,0,64,6,1,0,0,0,65,66,7,1,0,0,66,8,1,0,0,0,67,
  	69,3,7,3,0,68,67,1,0,0,0,69,70,1,0,0,0,70,68,1,0,0,0,70,71,1,0,0,0,71,
  	10,1,0,0,0,72,73,7,2,0,0,73,12,1,0,0,0,74,75,3,23,11,0,75,14,1,0,0,0,
  	76,77,7,3,0,0,77,16,1,0,0,0,78,81,3,15,7,0,79,81,3,7,3,0,80,78,1,0,0,
  	0,80,79,1,0,0,0,81,18,1,0,0,0,82,85,3,17,8,0,83,85,7,4,0,0,84,82,1,0,
  	0,0,84,83,1,0,0,0,85,20,1,0,0,0,86,89,3,19,9,0,87,89,7,5,0,0,88,86,1,
  	0,0,0,88,87,1,0,0,0,89,22,1,0,0,0,90,94,3,19,9,0,91,93,3,21,10,0,92,91,
  	1,0,0,0,93,96,1,0,0,0,94,92,1,0,0,0,94,95,1,0,0,0,95,24,1,0,0,0,96,94,
  	1,0,0,0,97,99,7,6,0,0,98,97,1,0,0,0,99,100,1,0,0,0,100,98,1,0,0,0,100,
  	101,1,0,0,0,101,102,1,0,0,0,102,103,6,12,0,0,103,26,1,0,0,0,104,106,7,
  	7,0,0,105,104,1,0,0,0,106,107,1,0,0,0,107,105,1,0,0,0,107,108,1,0,0,0,
  	108,28,1,0,0,0,109,110,7,8,0,0,110,30,1,0,0,0,111,114,3,29,14,0,112,114,
  	7,9,0,0,113,111,1,0,0,0,113,112,1,0,0,0,114,32,1,0,0,0,115,117,5,47,0,
  	0,116,118,5,47,0,0,117,116,1,0,0,0,118,119,1,0,0,0,119,117,1,0,0,0,119,
  	120,1,0,0,0,120,146,1,0,0,0,121,123,5,42,0,0,122,124,5,42,0,0,123,122,
  	1,0,0,0,124,125,1,0,0,0,125,123,1,0,0,0,125,126,1,0,0,0,126,146,1,0,0,
  	0,127,129,5,45,0,0,128,130,5,45,0,0,129,128,1,0,0,0,130,131,1,0,0,0,131,
  	129,1,0,0,0,131,132,1,0,0,0,132,146,1,0,0,0,133,135,5,43,0,0,134,136,
  	5,43,0,0,135,134,1,0,0,0,136,137,1,0,0,0,137,135,1,0,0,0,137,138,1,0,
  	0,0,138,146,1,0,0,0,139,141,5,61,0,0,140,142,5,61,0,0,141,140,1,0,0,0,
  	142,143,1,0,0,0,143,141,1,0,0,0,143,144,1,0,0,0,144,146,1,0,0,0,145,115,
  	1,0,0,0,145,121,1,0,0,0,145,127,1,0,0,0,145,133,1,0,0,0,145,139,1,0,0,
  	0,146,34,1,0,0,0,147,163,3,31,15,0,148,150,3,31,15,0,149,148,1,0,0,0,
  	149,150,1,0,0,0,150,151,1,0,0,0,151,163,3,33,16,0,152,153,5,82,0,0,153,
  	154,5,69,0,0,154,155,5,77,0,0,155,156,5,65,0,0,156,157,5,82,0,0,157,158,
  	5,75,0,0,158,160,1,0,0,0,159,161,5,83,0,0,160,159,1,0,0,0,160,161,1,0,
  	0,0,161,163,1,0,0,0,162,147,1,0,0,0,162,149,1,0,0,0,162,152,1,0,0,0,163,
  	36,1,0,0,0,164,166,3,29,14,0,165,164,1,0,0,0,166,167,1,0,0,0,167,165,
  	1,0,0,0,167,168,1,0,0,0,168,172,1,0,0,0,169,171,8,7,0,0,170,169,1,0,0,
  	0,171,174,1,0,0,0,172,170,1,0,0,0,172,173,1,0,0,0,173,178,1,0,0,0,174,
  	172,1,0,0,0,175,177,3,29,14,0,176,175,1,0,0,0,177,180,1,0,0,0,178,176,
  	1,0,0,0,178,179,1,0,0,0,179,184,1,0,0,0,180,178,1,0,0,0,181,183,8,7,0,
  	0,182,181,1,0,0,0,183,186,1,0,0,0,184,182,1,0,0,0,184,185,1,0,0,0,185,
  	187,1,0,0,0,186,184,1,0,0,0,187,188,6,18,1,0,188,38,1,0,0,0,189,190,5,
  	47,0,0,190,191,5,42,0,0,191,196,1,0,0,0,192,195,3,39,19,0,193,195,9,0,
  	0,0,194,192,1,0,0,0,194,193,1,0,0,0,195,198,1,0,0,0,196,197,1,0,0,0,196,
  	194,1,0,0,0,197,199,1,0,0,0,198,196,1,0,0,0,199,200,5,42,0,0,200,201,
  	5,47,0,0,201,202,1,0,0,0,202,203,6,19,1,0,203,40,1,0,0,0,204,208,3,35,
  	17,0,205,207,5,32,0,0,206,205,1,0,0,0,207,210,1,0,0,0,208,206,1,0,0,0,
  	208,209,1,0,0,0,209,211,1,0,0,0,210,208,1,0,0,0,211,212,3,27,13,0,212,
  	213,1,0,0,0,213,214,6,20,1,0,214,42,1,0,0,0,215,219,3,35,17,0,216,218,
  	8,7,0,0,217,216,1,0,0,0,218,221,1,0,0,0,219,217,1,0,0,0,219,220,1,0,0,
  	0,220,222,1,0,0,0,221,219,1,0,0,0,222,223,3,27,13,0,223,224,1,0,0,0,224,
  	225,6,21,1,0,225,44,1,0,0,0,30,0,46,51,55,63,70,80,84,88,94,100,107,113,
  	119,125,131,137,143,145,149,160,162,167,172,178,184,194,196,208,219,2,
  	6,0,0,0,1,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  garretcslexerLexerStaticData = std::move(staticData);
}

}

GarretCSLexer::GarretCSLexer(CharStream *input) : Lexer(input) {
  GarretCSLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *garretcslexerLexerStaticData->atn, garretcslexerLexerStaticData->decisionToDFA, garretcslexerLexerStaticData->sharedContextCache);
}

GarretCSLexer::~GarretCSLexer() {
  delete _interpreter;
}

std::string GarretCSLexer::getGrammarFileName() const {
  return "GarretCSLexer.g4";
}

const std::vector<std::string>& GarretCSLexer::getRuleNames() const {
  return garretcslexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& GarretCSLexer::getChannelNames() const {
  return garretcslexerLexerStaticData->channelNames;
}

const std::vector<std::string>& GarretCSLexer::getModeNames() const {
  return garretcslexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& GarretCSLexer::getVocabulary() const {
  return garretcslexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView GarretCSLexer::getSerializedATN() const {
  return garretcslexerLexerStaticData->serializedATN;
}

const atn::ATN& GarretCSLexer::getATN() const {
  return *garretcslexerLexerStaticData->atn;
}




void GarretCSLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  garretcslexerLexerInitialize();
#else
  ::antlr4::internal::call_once(garretcslexerLexerOnceFlag, garretcslexerLexerInitialize);
#endif
}
