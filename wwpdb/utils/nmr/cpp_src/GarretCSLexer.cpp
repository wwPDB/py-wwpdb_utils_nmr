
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
      "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT", "Simple_name", 
      "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "SPACE", 
      "RETURN", "COMMENT_START_CHAR", "CSTYLE_COMMENT", "SECTION_COMMENT", 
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
      "", "Integer", "Float", "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT", 
      "Simple_name", "SPACE", "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,11,271,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,1,0,
  	3,0,45,8,0,1,0,1,0,1,1,3,1,50,8,1,1,1,1,1,3,1,54,8,1,1,2,1,2,1,2,1,2,
  	1,2,1,2,3,2,62,8,2,1,3,1,3,1,4,4,4,67,8,4,11,4,12,4,68,1,5,1,5,1,6,4,
  	6,74,8,6,11,6,12,6,75,1,6,5,6,79,8,6,10,6,12,6,82,9,6,1,6,5,6,85,8,6,
  	10,6,12,6,88,9,6,1,6,5,6,91,8,6,10,6,12,6,94,9,6,1,6,1,6,1,7,4,7,99,8,
  	7,11,7,12,7,100,1,7,5,7,104,8,7,10,7,12,7,107,9,7,1,7,5,7,110,8,7,10,
  	7,12,7,113,9,7,1,7,5,7,116,8,7,10,7,12,7,119,9,7,1,7,1,7,1,8,4,8,124,
  	8,8,11,8,12,8,125,1,8,5,8,129,8,8,10,8,12,8,132,9,8,1,8,1,8,1,8,1,8,1,
  	9,1,9,1,10,1,10,1,11,1,11,3,11,144,8,11,1,12,1,12,3,12,148,8,12,1,13,
  	1,13,3,13,152,8,13,1,14,1,14,5,14,156,8,14,10,14,12,14,159,9,14,1,15,
  	4,15,162,8,15,11,15,12,15,163,1,15,1,15,1,16,4,16,169,8,16,11,16,12,16,
  	170,1,17,1,17,1,18,1,18,1,18,1,18,1,18,5,18,180,8,18,10,18,12,18,183,
  	9,18,1,18,1,18,1,18,1,18,1,18,1,19,1,19,1,19,4,19,193,8,19,11,19,12,19,
  	194,1,19,1,19,4,19,199,8,19,11,19,12,19,200,1,19,1,19,4,19,205,8,19,11,
  	19,12,19,206,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,3,19,217,8,19,3,
  	19,219,8,19,1,19,5,19,222,8,19,10,19,12,19,225,9,19,1,19,1,19,1,19,1,
  	19,1,20,1,20,1,20,4,20,234,8,20,11,20,12,20,235,1,20,1,20,4,20,240,8,
  	20,11,20,12,20,241,1,20,1,20,4,20,246,8,20,11,20,12,20,247,1,20,1,20,
  	1,20,1,20,1,20,1,20,1,20,1,20,3,20,258,8,20,3,20,260,8,20,1,20,5,20,263,
  	8,20,10,20,12,20,266,9,20,1,20,1,20,1,20,1,20,1,181,0,21,1,1,3,2,5,0,
  	7,0,9,0,11,0,13,3,15,4,17,5,19,6,21,0,23,0,25,0,27,0,29,0,31,7,33,8,35,
  	0,37,9,39,10,41,11,1,0,9,2,0,43,43,45,45,1,0,48,57,4,0,44,44,47,47,58,
  	58,124,124,2,0,10,10,13,13,2,0,65,90,97,122,7,0,40,40,42,43,45,46,63,
  	63,91,91,95,95,123,123,9,0,34,35,37,37,39,39,41,41,44,44,47,47,59,59,
  	93,93,124,125,2,0,9,9,32,32,6,0,33,33,35,35,38,38,47,47,61,61,92,92,301,
  	0,1,1,0,0,0,0,3,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,
  	0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,
  	0,1,44,1,0,0,0,3,49,1,0,0,0,5,61,1,0,0,0,7,63,1,0,0,0,9,66,1,0,0,0,11,
  	70,1,0,0,0,13,73,1,0,0,0,15,98,1,0,0,0,17,123,1,0,0,0,19,137,1,0,0,0,
  	21,139,1,0,0,0,23,143,1,0,0,0,25,147,1,0,0,0,27,151,1,0,0,0,29,153,1,
  	0,0,0,31,161,1,0,0,0,33,168,1,0,0,0,35,172,1,0,0,0,37,174,1,0,0,0,39,
  	218,1,0,0,0,41,259,1,0,0,0,43,45,7,0,0,0,44,43,1,0,0,0,44,45,1,0,0,0,
  	45,46,1,0,0,0,46,47,3,9,4,0,47,2,1,0,0,0,48,50,7,0,0,0,49,48,1,0,0,0,
  	49,50,1,0,0,0,50,53,1,0,0,0,51,54,3,9,4,0,52,54,3,5,2,0,53,51,1,0,0,0,
  	53,52,1,0,0,0,54,4,1,0,0,0,55,56,3,9,4,0,56,57,5,46,0,0,57,58,3,9,4,0,
  	58,62,1,0,0,0,59,60,5,46,0,0,60,62,3,9,4,0,61,55,1,0,0,0,61,59,1,0,0,
  	0,62,6,1,0,0,0,63,64,7,1,0,0,64,8,1,0,0,0,65,67,3,7,3,0,66,65,1,0,0,0,
  	67,68,1,0,0,0,68,66,1,0,0,0,68,69,1,0,0,0,69,10,1,0,0,0,70,71,7,2,0,0,
  	71,12,1,0,0,0,72,74,5,35,0,0,73,72,1,0,0,0,74,75,1,0,0,0,75,73,1,0,0,
  	0,75,76,1,0,0,0,76,80,1,0,0,0,77,79,8,3,0,0,78,77,1,0,0,0,79,82,1,0,0,
  	0,80,78,1,0,0,0,80,81,1,0,0,0,81,86,1,0,0,0,82,80,1,0,0,0,83,85,5,35,
  	0,0,84,83,1,0,0,0,85,88,1,0,0,0,86,84,1,0,0,0,86,87,1,0,0,0,87,92,1,0,
  	0,0,88,86,1,0,0,0,89,91,8,3,0,0,90,89,1,0,0,0,91,94,1,0,0,0,92,90,1,0,
  	0,0,92,93,1,0,0,0,93,95,1,0,0,0,94,92,1,0,0,0,95,96,6,6,0,0,96,14,1,0,
  	0,0,97,99,5,33,0,0,98,97,1,0,0,0,99,100,1,0,0,0,100,98,1,0,0,0,100,101,
  	1,0,0,0,101,105,1,0,0,0,102,104,8,3,0,0,103,102,1,0,0,0,104,107,1,0,0,
  	0,105,103,1,0,0,0,105,106,1,0,0,0,106,111,1,0,0,0,107,105,1,0,0,0,108,
  	110,5,33,0,0,109,108,1,0,0,0,110,113,1,0,0,0,111,109,1,0,0,0,111,112,
  	1,0,0,0,112,117,1,0,0,0,113,111,1,0,0,0,114,116,8,3,0,0,115,114,1,0,0,
  	0,116,119,1,0,0,0,117,115,1,0,0,0,117,118,1,0,0,0,118,120,1,0,0,0,119,
  	117,1,0,0,0,120,121,6,7,0,0,121,16,1,0,0,0,122,124,5,59,0,0,123,122,1,
  	0,0,0,124,125,1,0,0,0,125,123,1,0,0,0,125,126,1,0,0,0,126,130,1,0,0,0,
  	127,129,8,3,0,0,128,127,1,0,0,0,129,132,1,0,0,0,130,128,1,0,0,0,130,131,
  	1,0,0,0,131,133,1,0,0,0,132,130,1,0,0,0,133,134,3,33,16,0,134,135,1,0,
  	0,0,135,136,6,8,0,0,136,18,1,0,0,0,137,138,3,29,14,0,138,20,1,0,0,0,139,
  	140,7,4,0,0,140,22,1,0,0,0,141,144,3,21,10,0,142,144,3,7,3,0,143,141,
  	1,0,0,0,143,142,1,0,0,0,144,24,1,0,0,0,145,148,3,23,11,0,146,148,7,5,
  	0,0,147,145,1,0,0,0,147,146,1,0,0,0,148,26,1,0,0,0,149,152,3,25,12,0,
  	150,152,7,6,0,0,151,149,1,0,0,0,151,150,1,0,0,0,152,28,1,0,0,0,153,157,
  	3,25,12,0,154,156,3,27,13,0,155,154,1,0,0,0,156,159,1,0,0,0,157,155,1,
  	0,0,0,157,158,1,0,0,0,158,30,1,0,0,0,159,157,1,0,0,0,160,162,7,7,0,0,
  	161,160,1,0,0,0,162,163,1,0,0,0,163,161,1,0,0,0,163,164,1,0,0,0,164,165,
  	1,0,0,0,165,166,6,15,1,0,166,32,1,0,0,0,167,169,7,3,0,0,168,167,1,0,0,
  	0,169,170,1,0,0,0,170,168,1,0,0,0,170,171,1,0,0,0,171,34,1,0,0,0,172,
  	173,7,8,0,0,173,36,1,0,0,0,174,175,5,47,0,0,175,176,5,42,0,0,176,181,
  	1,0,0,0,177,180,3,37,18,0,178,180,9,0,0,0,179,177,1,0,0,0,179,178,1,0,
  	0,0,180,183,1,0,0,0,181,182,1,0,0,0,181,179,1,0,0,0,182,184,1,0,0,0,183,
  	181,1,0,0,0,184,185,5,42,0,0,185,186,5,47,0,0,186,187,1,0,0,0,187,188,
  	6,18,0,0,188,38,1,0,0,0,189,219,3,35,17,0,190,192,3,35,17,0,191,193,5,
  	47,0,0,192,191,1,0,0,0,193,194,1,0,0,0,194,192,1,0,0,0,194,195,1,0,0,
  	0,195,219,1,0,0,0,196,198,3,35,17,0,197,199,5,42,0,0,198,197,1,0,0,0,
  	199,200,1,0,0,0,200,198,1,0,0,0,200,201,1,0,0,0,201,219,1,0,0,0,202,204,
  	3,35,17,0,203,205,5,61,0,0,204,203,1,0,0,0,205,206,1,0,0,0,206,204,1,
  	0,0,0,206,207,1,0,0,0,207,219,1,0,0,0,208,209,5,82,0,0,209,210,5,69,0,
  	0,210,211,5,77,0,0,211,212,5,65,0,0,212,213,5,82,0,0,213,214,5,75,0,0,
  	214,216,1,0,0,0,215,217,5,83,0,0,216,215,1,0,0,0,216,217,1,0,0,0,217,
  	219,1,0,0,0,218,189,1,0,0,0,218,190,1,0,0,0,218,196,1,0,0,0,218,202,1,
  	0,0,0,218,208,1,0,0,0,219,223,1,0,0,0,220,222,5,32,0,0,221,220,1,0,0,
  	0,222,225,1,0,0,0,223,221,1,0,0,0,223,224,1,0,0,0,224,226,1,0,0,0,225,
  	223,1,0,0,0,226,227,3,33,16,0,227,228,1,0,0,0,228,229,6,19,0,0,229,40,
  	1,0,0,0,230,260,3,35,17,0,231,233,3,35,17,0,232,234,5,47,0,0,233,232,
  	1,0,0,0,234,235,1,0,0,0,235,233,1,0,0,0,235,236,1,0,0,0,236,260,1,0,0,
  	0,237,239,3,35,17,0,238,240,5,42,0,0,239,238,1,0,0,0,240,241,1,0,0,0,
  	241,239,1,0,0,0,241,242,1,0,0,0,242,260,1,0,0,0,243,245,3,35,17,0,244,
  	246,5,61,0,0,245,244,1,0,0,0,246,247,1,0,0,0,247,245,1,0,0,0,247,248,
  	1,0,0,0,248,260,1,0,0,0,249,250,5,82,0,0,250,251,5,69,0,0,251,252,5,77,
  	0,0,252,253,5,65,0,0,253,254,5,82,0,0,254,255,5,75,0,0,255,257,1,0,0,
  	0,256,258,5,83,0,0,257,256,1,0,0,0,257,258,1,0,0,0,258,260,1,0,0,0,259,
  	230,1,0,0,0,259,231,1,0,0,0,259,237,1,0,0,0,259,243,1,0,0,0,259,249,1,
  	0,0,0,260,264,1,0,0,0,261,263,8,3,0,0,262,261,1,0,0,0,263,266,1,0,0,0,
  	264,262,1,0,0,0,264,265,1,0,0,0,265,267,1,0,0,0,266,264,1,0,0,0,267,268,
  	3,33,16,0,268,269,1,0,0,0,269,270,6,20,0,0,270,42,1,0,0,0,36,0,44,49,
  	53,61,68,75,80,86,92,100,105,111,117,125,130,143,147,151,157,163,170,
  	179,181,194,200,206,216,218,223,235,241,247,257,259,264,2,0,1,0,6,0,0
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
