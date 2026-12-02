
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/BareCSLexer.g4 by ANTLR 4.13.2


#include "BareCSLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct BareCSLexerStaticData final {
  BareCSLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  BareCSLexerStaticData(const BareCSLexerStaticData&) = delete;
  BareCSLexerStaticData(BareCSLexerStaticData&&) = delete;
  BareCSLexerStaticData& operator=(const BareCSLexerStaticData&) = delete;
  BareCSLexerStaticData& operator=(BareCSLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag barecslexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<BareCSLexerStaticData> barecslexerLexerStaticData = nullptr;

void barecslexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (barecslexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(barecslexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<BareCSLexerStaticData>(
    std::vector<std::string>{
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "SHARP_COMMENT", 
      "EXCLM_COMMENT", "Number_of_name", "Simple_name", "ALPHA", "ALPHA_NUM", 
      "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "Double_quote_string", "Double_quote_integer", 
      "Double_quote_float", "SPACE", "RETURN", "COMMENT_START_CHAR", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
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
      "", "Integer", "Float", "SHARP_COMMENT", "EXCLM_COMMENT", "Number_of_name", 
      "Simple_name", "Double_quote_string", "Double_quote_integer", "Double_quote_float", 
      "SPACE", "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,14,279,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,1,0,3,0,49,8,0,1,0,1,0,1,1,3,1,54,8,1,1,1,1,1,3,1,58,8,
  	1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,66,8,2,1,3,1,3,1,4,4,4,71,8,4,11,4,12,4,
  	72,1,5,4,5,76,8,5,11,5,12,5,77,1,5,1,5,5,5,82,8,5,10,5,12,5,85,9,5,1,
  	5,5,5,88,8,5,10,5,12,5,91,9,5,1,5,5,5,94,8,5,10,5,12,5,97,9,5,1,5,1,5,
  	1,6,4,6,102,8,6,11,6,12,6,103,1,6,5,6,107,8,6,10,6,12,6,110,9,6,1,6,5,
  	6,113,8,6,10,6,12,6,116,9,6,1,6,5,6,119,8,6,10,6,12,6,122,9,6,1,6,1,6,
  	1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,10,3,10,137,8,10,1,11,1,11,
  	3,11,141,8,11,1,12,1,12,3,12,145,8,12,1,13,1,13,5,13,149,8,13,10,13,12,
  	13,152,9,13,1,14,1,14,1,14,1,14,1,15,1,15,1,15,1,15,1,16,1,16,1,16,1,
  	16,1,17,4,17,167,8,17,11,17,12,17,168,1,17,1,17,1,18,4,18,174,8,18,11,
  	18,12,18,175,1,19,1,19,1,19,3,19,181,8,19,1,20,1,20,1,20,1,20,1,20,5,
  	20,188,8,20,10,20,12,20,191,9,20,1,20,1,20,1,20,1,20,1,20,1,21,1,21,1,
  	21,4,21,201,8,21,11,21,12,21,202,1,21,1,21,4,21,207,8,21,11,21,12,21,
  	208,1,21,1,21,4,21,213,8,21,11,21,12,21,214,1,21,1,21,1,21,1,21,1,21,
  	1,21,1,21,1,21,3,21,225,8,21,3,21,227,8,21,1,21,5,21,230,8,21,10,21,12,
  	21,233,9,21,1,21,1,21,1,21,1,21,1,22,1,22,1,22,4,22,242,8,22,11,22,12,
  	22,243,1,22,1,22,4,22,248,8,22,11,22,12,22,249,1,22,1,22,4,22,254,8,22,
  	11,22,12,22,255,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,3,22,266,8,22,
  	3,22,268,8,22,1,22,5,22,271,8,22,10,22,12,22,274,9,22,1,22,1,22,1,22,
  	1,22,1,189,0,23,1,1,3,2,5,0,7,0,9,0,11,3,13,4,15,5,17,6,19,0,21,0,23,
  	0,25,0,27,0,29,7,31,8,33,9,35,10,37,11,39,0,41,12,43,13,45,14,1,0,9,2,
  	0,43,43,45,45,1,0,48,57,1,0,95,95,2,0,10,10,13,13,2,0,65,90,97,122,7,
  	0,40,40,42,43,45,46,63,63,91,91,95,95,123,123,8,0,34,35,37,37,39,39,41,
  	41,47,47,59,59,93,93,124,125,3,0,9,9,32,32,44,44,5,0,33,33,38,38,47,47,
  	61,61,92,92,309,0,1,1,0,0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,
  	1,0,0,0,0,17,1,0,0,0,0,29,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,
  	0,0,0,37,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,0,45,1,0,0,0,1,48,1,0,0,0,
  	3,53,1,0,0,0,5,65,1,0,0,0,7,67,1,0,0,0,9,70,1,0,0,0,11,75,1,0,0,0,13,
  	101,1,0,0,0,15,125,1,0,0,0,17,130,1,0,0,0,19,132,1,0,0,0,21,136,1,0,0,
  	0,23,140,1,0,0,0,25,144,1,0,0,0,27,146,1,0,0,0,29,153,1,0,0,0,31,157,
  	1,0,0,0,33,161,1,0,0,0,35,166,1,0,0,0,37,173,1,0,0,0,39,180,1,0,0,0,41,
  	182,1,0,0,0,43,226,1,0,0,0,45,267,1,0,0,0,47,49,7,0,0,0,48,47,1,0,0,0,
  	48,49,1,0,0,0,49,50,1,0,0,0,50,51,3,9,4,0,51,2,1,0,0,0,52,54,7,0,0,0,
  	53,52,1,0,0,0,53,54,1,0,0,0,54,57,1,0,0,0,55,58,3,9,4,0,56,58,3,5,2,0,
  	57,55,1,0,0,0,57,56,1,0,0,0,58,4,1,0,0,0,59,60,3,9,4,0,60,61,5,46,0,0,
  	61,62,3,9,4,0,62,66,1,0,0,0,63,64,5,46,0,0,64,66,3,9,4,0,65,59,1,0,0,
  	0,65,63,1,0,0,0,66,6,1,0,0,0,67,68,7,1,0,0,68,8,1,0,0,0,69,71,3,7,3,0,
  	70,69,1,0,0,0,71,72,1,0,0,0,72,70,1,0,0,0,72,73,1,0,0,0,73,10,1,0,0,0,
  	74,76,5,35,0,0,75,74,1,0,0,0,76,77,1,0,0,0,77,75,1,0,0,0,77,78,1,0,0,
  	0,78,79,1,0,0,0,79,83,8,2,0,0,80,82,8,3,0,0,81,80,1,0,0,0,82,85,1,0,0,
  	0,83,81,1,0,0,0,83,84,1,0,0,0,84,89,1,0,0,0,85,83,1,0,0,0,86,88,5,35,
  	0,0,87,86,1,0,0,0,88,91,1,0,0,0,89,87,1,0,0,0,89,90,1,0,0,0,90,95,1,0,
  	0,0,91,89,1,0,0,0,92,94,8,3,0,0,93,92,1,0,0,0,94,97,1,0,0,0,95,93,1,0,
  	0,0,95,96,1,0,0,0,96,98,1,0,0,0,97,95,1,0,0,0,98,99,6,5,0,0,99,12,1,0,
  	0,0,100,102,5,33,0,0,101,100,1,0,0,0,102,103,1,0,0,0,103,101,1,0,0,0,
  	103,104,1,0,0,0,104,108,1,0,0,0,105,107,8,3,0,0,106,105,1,0,0,0,107,110,
  	1,0,0,0,108,106,1,0,0,0,108,109,1,0,0,0,109,114,1,0,0,0,110,108,1,0,0,
  	0,111,113,5,33,0,0,112,111,1,0,0,0,113,116,1,0,0,0,114,112,1,0,0,0,114,
  	115,1,0,0,0,115,120,1,0,0,0,116,114,1,0,0,0,117,119,8,3,0,0,118,117,1,
  	0,0,0,119,122,1,0,0,0,120,118,1,0,0,0,120,121,1,0,0,0,121,123,1,0,0,0,
  	122,120,1,0,0,0,123,124,6,6,0,0,124,14,1,0,0,0,125,126,5,35,0,0,126,127,
  	5,95,0,0,127,128,1,0,0,0,128,129,3,27,13,0,129,16,1,0,0,0,130,131,3,27,
  	13,0,131,18,1,0,0,0,132,133,7,4,0,0,133,20,1,0,0,0,134,137,3,19,9,0,135,
  	137,3,7,3,0,136,134,1,0,0,0,136,135,1,0,0,0,137,22,1,0,0,0,138,141,3,
  	21,10,0,139,141,7,5,0,0,140,138,1,0,0,0,140,139,1,0,0,0,141,24,1,0,0,
  	0,142,145,3,23,11,0,143,145,7,6,0,0,144,142,1,0,0,0,144,143,1,0,0,0,145,
  	26,1,0,0,0,146,150,3,23,11,0,147,149,3,25,12,0,148,147,1,0,0,0,149,152,
  	1,0,0,0,150,148,1,0,0,0,150,151,1,0,0,0,151,28,1,0,0,0,152,150,1,0,0,
  	0,153,154,5,34,0,0,154,155,3,27,13,0,155,156,5,34,0,0,156,30,1,0,0,0,
  	157,158,5,34,0,0,158,159,3,1,0,0,159,160,5,34,0,0,160,32,1,0,0,0,161,
  	162,5,34,0,0,162,163,3,3,1,0,163,164,5,34,0,0,164,34,1,0,0,0,165,167,
  	7,7,0,0,166,165,1,0,0,0,167,168,1,0,0,0,168,166,1,0,0,0,168,169,1,0,0,
  	0,169,170,1,0,0,0,170,171,6,17,1,0,171,36,1,0,0,0,172,174,7,3,0,0,173,
  	172,1,0,0,0,174,175,1,0,0,0,175,173,1,0,0,0,175,176,1,0,0,0,176,38,1,
  	0,0,0,177,178,5,35,0,0,178,181,8,2,0,0,179,181,7,8,0,0,180,177,1,0,0,
  	0,180,179,1,0,0,0,181,40,1,0,0,0,182,183,5,47,0,0,183,184,5,42,0,0,184,
  	189,1,0,0,0,185,188,3,41,20,0,186,188,9,0,0,0,187,185,1,0,0,0,187,186,
  	1,0,0,0,188,191,1,0,0,0,189,190,1,0,0,0,189,187,1,0,0,0,190,192,1,0,0,
  	0,191,189,1,0,0,0,192,193,5,42,0,0,193,194,5,47,0,0,194,195,1,0,0,0,195,
  	196,6,20,0,0,196,42,1,0,0,0,197,227,3,39,19,0,198,200,3,39,19,0,199,201,
  	5,47,0,0,200,199,1,0,0,0,201,202,1,0,0,0,202,200,1,0,0,0,202,203,1,0,
  	0,0,203,227,1,0,0,0,204,206,3,39,19,0,205,207,5,42,0,0,206,205,1,0,0,
  	0,207,208,1,0,0,0,208,206,1,0,0,0,208,209,1,0,0,0,209,227,1,0,0,0,210,
  	212,3,39,19,0,211,213,5,61,0,0,212,211,1,0,0,0,213,214,1,0,0,0,214,212,
  	1,0,0,0,214,215,1,0,0,0,215,227,1,0,0,0,216,217,5,82,0,0,217,218,5,69,
  	0,0,218,219,5,77,0,0,219,220,5,65,0,0,220,221,5,82,0,0,221,222,5,75,0,
  	0,222,224,1,0,0,0,223,225,5,83,0,0,224,223,1,0,0,0,224,225,1,0,0,0,225,
  	227,1,0,0,0,226,197,1,0,0,0,226,198,1,0,0,0,226,204,1,0,0,0,226,210,1,
  	0,0,0,226,216,1,0,0,0,227,231,1,0,0,0,228,230,5,32,0,0,229,228,1,0,0,
  	0,230,233,1,0,0,0,231,229,1,0,0,0,231,232,1,0,0,0,232,234,1,0,0,0,233,
  	231,1,0,0,0,234,235,3,37,18,0,235,236,1,0,0,0,236,237,6,21,0,0,237,44,
  	1,0,0,0,238,268,3,39,19,0,239,241,3,39,19,0,240,242,5,47,0,0,241,240,
  	1,0,0,0,242,243,1,0,0,0,243,241,1,0,0,0,243,244,1,0,0,0,244,268,1,0,0,
  	0,245,247,3,39,19,0,246,248,5,42,0,0,247,246,1,0,0,0,248,249,1,0,0,0,
  	249,247,1,0,0,0,249,250,1,0,0,0,250,268,1,0,0,0,251,253,3,39,19,0,252,
  	254,5,61,0,0,253,252,1,0,0,0,254,255,1,0,0,0,255,253,1,0,0,0,255,256,
  	1,0,0,0,256,268,1,0,0,0,257,258,5,82,0,0,258,259,5,69,0,0,259,260,5,77,
  	0,0,260,261,5,65,0,0,261,262,5,82,0,0,262,263,5,75,0,0,263,265,1,0,0,
  	0,264,266,5,83,0,0,265,264,1,0,0,0,265,266,1,0,0,0,266,268,1,0,0,0,267,
  	238,1,0,0,0,267,239,1,0,0,0,267,245,1,0,0,0,267,251,1,0,0,0,267,257,1,
  	0,0,0,268,272,1,0,0,0,269,271,8,3,0,0,270,269,1,0,0,0,271,274,1,0,0,0,
  	272,270,1,0,0,0,272,273,1,0,0,0,273,275,1,0,0,0,274,272,1,0,0,0,275,276,
  	3,37,18,0,276,277,1,0,0,0,277,278,6,22,0,0,278,46,1,0,0,0,35,0,48,53,
  	57,65,72,77,83,89,95,103,108,114,120,136,140,144,150,168,175,180,187,
  	189,202,208,214,224,226,231,243,249,255,265,267,272,2,0,1,0,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  barecslexerLexerStaticData = std::move(staticData);
}

}

BareCSLexer::BareCSLexer(CharStream *input) : Lexer(input) {
  BareCSLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *barecslexerLexerStaticData->atn, barecslexerLexerStaticData->decisionToDFA, barecslexerLexerStaticData->sharedContextCache);
}

BareCSLexer::~BareCSLexer() {
  delete _interpreter;
}

std::string BareCSLexer::getGrammarFileName() const {
  return "BareCSLexer.g4";
}

const std::vector<std::string>& BareCSLexer::getRuleNames() const {
  return barecslexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& BareCSLexer::getChannelNames() const {
  return barecslexerLexerStaticData->channelNames;
}

const std::vector<std::string>& BareCSLexer::getModeNames() const {
  return barecslexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& BareCSLexer::getVocabulary() const {
  return barecslexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView BareCSLexer::getSerializedATN() const {
  return barecslexerLexerStaticData->serializedATN;
}

const atn::ATN& BareCSLexer::getATN() const {
  return *barecslexerLexerStaticData->atn;
}




void BareCSLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  barecslexerLexerInitialize();
#else
  ::antlr4::internal::call_once(barecslexerLexerOnceFlag, barecslexerLexerInitialize);
#endif
}
