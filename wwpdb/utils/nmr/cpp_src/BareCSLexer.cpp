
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
      "EXCLM_COMMENT", "SMCLN_COMMENT", "Number_of_name", "Simple_name", 
      "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "Double_quote_string", 
      "Double_quote_integer", "Double_quote_float", "SPACE", "RETURN", "COMMENT_START_CHAR", 
      "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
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
      "Number_of_name", "Simple_name", "Double_quote_string", "Double_quote_integer", 
      "Double_quote_float", "SPACE", "RETURN", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,15,278,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,1,0,3,0,51,8,0,1,0,1,0,1,1,3,1,56,8,1,1,1,1,
  	1,3,1,60,8,1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,68,8,2,1,3,1,3,1,4,4,4,73,8,
  	4,11,4,12,4,74,1,5,4,5,78,8,5,11,5,12,5,79,1,5,1,5,5,5,84,8,5,10,5,12,
  	5,87,9,5,1,5,5,5,90,8,5,10,5,12,5,93,9,5,1,5,5,5,96,8,5,10,5,12,5,99,
  	9,5,1,5,1,5,1,6,4,6,104,8,6,11,6,12,6,105,1,6,5,6,109,8,6,10,6,12,6,112,
  	9,6,1,6,5,6,115,8,6,10,6,12,6,118,9,6,1,6,5,6,121,8,6,10,6,12,6,124,9,
  	6,1,6,1,6,1,7,4,7,129,8,7,11,7,12,7,130,1,7,5,7,134,8,7,10,7,12,7,137,
  	9,7,1,7,5,7,140,8,7,10,7,12,7,143,9,7,1,7,5,7,146,8,7,10,7,12,7,149,9,
  	7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,9,1,9,1,10,1,10,1,11,1,11,3,11,164,8,
  	11,1,12,1,12,3,12,168,8,12,1,13,1,13,3,13,172,8,13,1,14,1,14,5,14,176,
  	8,14,10,14,12,14,179,9,14,1,15,1,15,1,15,1,15,1,16,1,16,1,16,1,16,1,17,
  	1,17,1,17,1,17,1,18,4,18,194,8,18,11,18,12,18,195,1,18,1,18,1,19,4,19,
  	201,8,19,11,19,12,19,202,1,20,1,20,1,20,3,20,208,8,20,1,21,1,21,1,21,
  	1,21,1,21,5,21,215,8,21,10,21,12,21,218,9,21,1,21,1,21,1,21,1,21,1,21,
  	1,22,4,22,226,8,22,11,22,12,22,227,1,22,1,22,1,22,1,22,1,22,1,22,1,22,
  	1,22,3,22,238,8,22,3,22,240,8,22,1,22,5,22,243,8,22,10,22,12,22,246,9,
  	22,1,22,1,22,1,22,1,22,1,23,4,23,253,8,23,11,23,12,23,254,1,23,1,23,1,
  	23,1,23,1,23,1,23,1,23,1,23,3,23,265,8,23,3,23,267,8,23,1,23,5,23,270,
  	8,23,10,23,12,23,273,9,23,1,23,1,23,1,23,1,23,1,216,0,24,1,1,3,2,5,0,
  	7,0,9,0,11,3,13,4,15,5,17,6,19,7,21,0,23,0,25,0,27,0,29,0,31,8,33,9,35,
  	10,37,11,39,12,41,0,43,13,45,14,47,15,1,0,9,2,0,43,43,45,45,1,0,48,57,
  	1,0,95,95,2,0,10,10,13,13,2,0,65,90,97,122,7,0,40,40,42,43,45,46,63,63,
  	91,91,95,95,123,123,7,0,34,35,37,37,39,39,41,41,47,47,93,93,124,125,3,
  	0,9,9,32,32,44,44,6,0,33,33,38,38,47,47,59,59,61,61,92,92,302,0,1,1,0,
  	0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,
  	19,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,0,0,39,1,
  	0,0,0,0,43,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,0,1,50,1,0,0,0,3,55,1,0,0,
  	0,5,67,1,0,0,0,7,69,1,0,0,0,9,72,1,0,0,0,11,77,1,0,0,0,13,103,1,0,0,0,
  	15,128,1,0,0,0,17,152,1,0,0,0,19,157,1,0,0,0,21,159,1,0,0,0,23,163,1,
  	0,0,0,25,167,1,0,0,0,27,171,1,0,0,0,29,173,1,0,0,0,31,180,1,0,0,0,33,
  	184,1,0,0,0,35,188,1,0,0,0,37,193,1,0,0,0,39,200,1,0,0,0,41,207,1,0,0,
  	0,43,209,1,0,0,0,45,239,1,0,0,0,47,266,1,0,0,0,49,51,7,0,0,0,50,49,1,
  	0,0,0,50,51,1,0,0,0,51,52,1,0,0,0,52,53,3,9,4,0,53,2,1,0,0,0,54,56,7,
  	0,0,0,55,54,1,0,0,0,55,56,1,0,0,0,56,59,1,0,0,0,57,60,3,9,4,0,58,60,3,
  	5,2,0,59,57,1,0,0,0,59,58,1,0,0,0,60,4,1,0,0,0,61,62,3,9,4,0,62,63,5,
  	46,0,0,63,64,3,9,4,0,64,68,1,0,0,0,65,66,5,46,0,0,66,68,3,9,4,0,67,61,
  	1,0,0,0,67,65,1,0,0,0,68,6,1,0,0,0,69,70,7,1,0,0,70,8,1,0,0,0,71,73,3,
  	7,3,0,72,71,1,0,0,0,73,74,1,0,0,0,74,72,1,0,0,0,74,75,1,0,0,0,75,10,1,
  	0,0,0,76,78,5,35,0,0,77,76,1,0,0,0,78,79,1,0,0,0,79,77,1,0,0,0,79,80,
  	1,0,0,0,80,81,1,0,0,0,81,85,8,2,0,0,82,84,8,3,0,0,83,82,1,0,0,0,84,87,
  	1,0,0,0,85,83,1,0,0,0,85,86,1,0,0,0,86,91,1,0,0,0,87,85,1,0,0,0,88,90,
  	5,35,0,0,89,88,1,0,0,0,90,93,1,0,0,0,91,89,1,0,0,0,91,92,1,0,0,0,92,97,
  	1,0,0,0,93,91,1,0,0,0,94,96,8,3,0,0,95,94,1,0,0,0,96,99,1,0,0,0,97,95,
  	1,0,0,0,97,98,1,0,0,0,98,100,1,0,0,0,99,97,1,0,0,0,100,101,6,5,0,0,101,
  	12,1,0,0,0,102,104,5,33,0,0,103,102,1,0,0,0,104,105,1,0,0,0,105,103,1,
  	0,0,0,105,106,1,0,0,0,106,110,1,0,0,0,107,109,8,3,0,0,108,107,1,0,0,0,
  	109,112,1,0,0,0,110,108,1,0,0,0,110,111,1,0,0,0,111,116,1,0,0,0,112,110,
  	1,0,0,0,113,115,5,33,0,0,114,113,1,0,0,0,115,118,1,0,0,0,116,114,1,0,
  	0,0,116,117,1,0,0,0,117,122,1,0,0,0,118,116,1,0,0,0,119,121,8,3,0,0,120,
  	119,1,0,0,0,121,124,1,0,0,0,122,120,1,0,0,0,122,123,1,0,0,0,123,125,1,
  	0,0,0,124,122,1,0,0,0,125,126,6,6,0,0,126,14,1,0,0,0,127,129,5,59,0,0,
  	128,127,1,0,0,0,129,130,1,0,0,0,130,128,1,0,0,0,130,131,1,0,0,0,131,135,
  	1,0,0,0,132,134,8,3,0,0,133,132,1,0,0,0,134,137,1,0,0,0,135,133,1,0,0,
  	0,135,136,1,0,0,0,136,141,1,0,0,0,137,135,1,0,0,0,138,140,5,59,0,0,139,
  	138,1,0,0,0,140,143,1,0,0,0,141,139,1,0,0,0,141,142,1,0,0,0,142,147,1,
  	0,0,0,143,141,1,0,0,0,144,146,8,3,0,0,145,144,1,0,0,0,146,149,1,0,0,0,
  	147,145,1,0,0,0,147,148,1,0,0,0,148,150,1,0,0,0,149,147,1,0,0,0,150,151,
  	6,7,0,0,151,16,1,0,0,0,152,153,5,35,0,0,153,154,5,95,0,0,154,155,1,0,
  	0,0,155,156,3,29,14,0,156,18,1,0,0,0,157,158,3,29,14,0,158,20,1,0,0,0,
  	159,160,7,4,0,0,160,22,1,0,0,0,161,164,3,21,10,0,162,164,3,7,3,0,163,
  	161,1,0,0,0,163,162,1,0,0,0,164,24,1,0,0,0,165,168,3,23,11,0,166,168,
  	7,5,0,0,167,165,1,0,0,0,167,166,1,0,0,0,168,26,1,0,0,0,169,172,3,25,12,
  	0,170,172,7,6,0,0,171,169,1,0,0,0,171,170,1,0,0,0,172,28,1,0,0,0,173,
  	177,3,25,12,0,174,176,3,27,13,0,175,174,1,0,0,0,176,179,1,0,0,0,177,175,
  	1,0,0,0,177,178,1,0,0,0,178,30,1,0,0,0,179,177,1,0,0,0,180,181,5,34,0,
  	0,181,182,3,29,14,0,182,183,5,34,0,0,183,32,1,0,0,0,184,185,5,34,0,0,
  	185,186,3,1,0,0,186,187,5,34,0,0,187,34,1,0,0,0,188,189,5,34,0,0,189,
  	190,3,3,1,0,190,191,5,34,0,0,191,36,1,0,0,0,192,194,7,7,0,0,193,192,1,
  	0,0,0,194,195,1,0,0,0,195,193,1,0,0,0,195,196,1,0,0,0,196,197,1,0,0,0,
  	197,198,6,18,1,0,198,38,1,0,0,0,199,201,7,3,0,0,200,199,1,0,0,0,201,202,
  	1,0,0,0,202,200,1,0,0,0,202,203,1,0,0,0,203,40,1,0,0,0,204,205,5,35,0,
  	0,205,208,8,2,0,0,206,208,7,8,0,0,207,204,1,0,0,0,207,206,1,0,0,0,208,
  	42,1,0,0,0,209,210,5,47,0,0,210,211,5,42,0,0,211,216,1,0,0,0,212,215,
  	3,43,21,0,213,215,9,0,0,0,214,212,1,0,0,0,214,213,1,0,0,0,215,218,1,0,
  	0,0,216,217,1,0,0,0,216,214,1,0,0,0,217,219,1,0,0,0,218,216,1,0,0,0,219,
  	220,5,42,0,0,220,221,5,47,0,0,221,222,1,0,0,0,222,223,6,21,0,0,223,44,
  	1,0,0,0,224,226,3,41,20,0,225,224,1,0,0,0,226,227,1,0,0,0,227,225,1,0,
  	0,0,227,228,1,0,0,0,228,240,1,0,0,0,229,230,5,82,0,0,230,231,5,69,0,0,
  	231,232,5,77,0,0,232,233,5,65,0,0,233,234,5,82,0,0,234,235,5,75,0,0,235,
  	237,1,0,0,0,236,238,5,83,0,0,237,236,1,0,0,0,237,238,1,0,0,0,238,240,
  	1,0,0,0,239,225,1,0,0,0,239,229,1,0,0,0,240,244,1,0,0,0,241,243,5,32,
  	0,0,242,241,1,0,0,0,243,246,1,0,0,0,244,242,1,0,0,0,244,245,1,0,0,0,245,
  	247,1,0,0,0,246,244,1,0,0,0,247,248,3,39,19,0,248,249,1,0,0,0,249,250,
  	6,22,0,0,250,46,1,0,0,0,251,253,3,41,20,0,252,251,1,0,0,0,253,254,1,0,
  	0,0,254,252,1,0,0,0,254,255,1,0,0,0,255,267,1,0,0,0,256,257,5,82,0,0,
  	257,258,5,69,0,0,258,259,5,77,0,0,259,260,5,65,0,0,260,261,5,82,0,0,261,
  	262,5,75,0,0,262,264,1,0,0,0,263,265,5,83,0,0,264,263,1,0,0,0,264,265,
  	1,0,0,0,265,267,1,0,0,0,266,252,1,0,0,0,266,256,1,0,0,0,267,271,1,0,0,
  	0,268,270,8,3,0,0,269,268,1,0,0,0,270,273,1,0,0,0,271,269,1,0,0,0,271,
  	272,1,0,0,0,272,274,1,0,0,0,273,271,1,0,0,0,274,275,3,39,19,0,275,276,
  	1,0,0,0,276,277,6,23,0,0,277,48,1,0,0,0,35,0,50,55,59,67,74,79,85,91,
  	97,105,110,116,122,130,135,141,147,163,167,171,177,195,202,207,214,216,
  	227,237,239,244,254,264,266,271,2,0,1,0,6,0,0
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
