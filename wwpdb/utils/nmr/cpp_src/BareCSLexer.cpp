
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
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "EMPTY_COMMENT", 
      "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT", "Number_of_name", 
      "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", 
      "Double_quote_string", "Double_quote_integer", "Double_quote_float", 
      "SPACE", "RETURN", "COMMENT_START_CHAR", "CSTYLE_COMMENT", "SECTION_COMMENT", 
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
      "", "Integer", "Float", "EMPTY_COMMENT", "SHARP_COMMENT", "EXCLM_COMMENT", 
      "SMCLN_COMMENT", "Number_of_name", "Simple_name", "Double_quote_string", 
      "Double_quote_integer", "Double_quote_float", "SPACE", "RETURN", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,16,303,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,1,0,3,0,53,8,0,1,0,1,0,1,1,3,1,58,
  	8,1,1,1,1,1,3,1,62,8,1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,70,8,2,1,3,1,3,1,4,
  	4,4,75,8,4,11,4,12,4,76,1,5,4,5,80,8,5,11,5,12,5,81,1,5,5,5,85,8,5,10,
  	5,12,5,88,9,5,1,5,4,5,91,8,5,11,5,12,5,92,1,5,1,5,1,6,4,6,98,8,6,11,6,
  	12,6,99,1,6,1,6,5,6,104,8,6,10,6,12,6,107,9,6,1,6,5,6,110,8,6,10,6,12,
  	6,113,9,6,1,6,5,6,116,8,6,10,6,12,6,119,9,6,1,6,1,6,1,7,4,7,124,8,7,11,
  	7,12,7,125,1,7,5,7,129,8,7,10,7,12,7,132,9,7,1,7,5,7,135,8,7,10,7,12,
  	7,138,9,7,1,7,5,7,141,8,7,10,7,12,7,144,9,7,1,7,1,7,1,8,4,8,149,8,8,11,
  	8,12,8,150,1,8,5,8,154,8,8,10,8,12,8,157,9,8,1,8,5,8,160,8,8,10,8,12,
  	8,163,9,8,1,8,5,8,166,8,8,10,8,12,8,169,9,8,1,8,1,8,1,9,1,9,1,9,1,9,1,
  	9,1,10,1,10,1,11,1,11,1,12,1,12,3,12,184,8,12,1,13,1,13,3,13,188,8,13,
  	1,14,1,14,3,14,192,8,14,1,15,1,15,5,15,196,8,15,10,15,12,15,199,9,15,
  	1,16,1,16,1,16,1,16,1,17,1,17,1,17,1,17,1,18,1,18,1,18,1,18,1,19,4,19,
  	214,8,19,11,19,12,19,215,1,19,1,19,1,20,4,20,221,8,20,11,20,12,20,222,
  	1,21,1,21,1,22,1,22,1,22,1,22,1,22,5,22,232,8,22,10,22,12,22,235,9,22,
  	1,22,1,22,1,22,1,22,1,22,1,23,1,23,3,23,244,8,23,1,23,4,23,247,8,23,11,
  	23,12,23,248,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,3,23,259,8,23,3,
  	23,261,8,23,1,23,5,23,264,8,23,10,23,12,23,267,9,23,1,23,1,23,1,23,1,
  	23,1,24,1,24,3,24,275,8,24,1,24,4,24,278,8,24,11,24,12,24,279,1,24,1,
  	24,1,24,1,24,1,24,1,24,1,24,1,24,3,24,290,8,24,3,24,292,8,24,1,24,5,24,
  	295,8,24,10,24,12,24,298,9,24,1,24,1,24,1,24,1,24,1,233,0,25,1,1,3,2,
  	5,0,7,0,9,0,11,3,13,4,15,5,17,6,19,7,21,8,23,0,25,0,27,0,29,0,31,0,33,
  	9,35,10,37,11,39,12,41,13,43,0,45,14,47,15,49,16,1,0,10,2,0,43,43,45,
  	45,1,0,48,57,2,0,10,10,13,13,1,0,95,95,2,0,65,90,97,122,7,0,40,40,42,
  	43,45,46,63,63,91,91,95,95,123,123,7,0,34,35,37,37,39,39,41,41,47,47,
  	93,93,124,125,3,0,9,9,32,32,44,44,5,0,36,36,38,38,47,47,61,61,92,92,2,
  	0,33,33,59,59,333,0,1,1,0,0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,
  	15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,0,0,21,1,0,0,0,0,33,1,0,0,0,0,35,1,
  	0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,
  	0,0,49,1,0,0,0,1,52,1,0,0,0,3,57,1,0,0,0,5,69,1,0,0,0,7,71,1,0,0,0,9,
  	74,1,0,0,0,11,79,1,0,0,0,13,97,1,0,0,0,15,123,1,0,0,0,17,148,1,0,0,0,
  	19,172,1,0,0,0,21,177,1,0,0,0,23,179,1,0,0,0,25,183,1,0,0,0,27,187,1,
  	0,0,0,29,191,1,0,0,0,31,193,1,0,0,0,33,200,1,0,0,0,35,204,1,0,0,0,37,
  	208,1,0,0,0,39,213,1,0,0,0,41,220,1,0,0,0,43,224,1,0,0,0,45,226,1,0,0,
  	0,47,260,1,0,0,0,49,291,1,0,0,0,51,53,7,0,0,0,52,51,1,0,0,0,52,53,1,0,
  	0,0,53,54,1,0,0,0,54,55,3,9,4,0,55,2,1,0,0,0,56,58,7,0,0,0,57,56,1,0,
  	0,0,57,58,1,0,0,0,58,61,1,0,0,0,59,62,3,9,4,0,60,62,3,5,2,0,61,59,1,0,
  	0,0,61,60,1,0,0,0,62,4,1,0,0,0,63,64,3,9,4,0,64,65,5,46,0,0,65,66,3,9,
  	4,0,66,70,1,0,0,0,67,68,5,46,0,0,68,70,3,9,4,0,69,63,1,0,0,0,69,67,1,
  	0,0,0,70,6,1,0,0,0,71,72,7,1,0,0,72,8,1,0,0,0,73,75,3,7,3,0,74,73,1,0,
  	0,0,75,76,1,0,0,0,76,74,1,0,0,0,76,77,1,0,0,0,77,10,1,0,0,0,78,80,5,35,
  	0,0,79,78,1,0,0,0,80,81,1,0,0,0,81,79,1,0,0,0,81,82,1,0,0,0,82,86,1,0,
  	0,0,83,85,5,32,0,0,84,83,1,0,0,0,85,88,1,0,0,0,86,84,1,0,0,0,86,87,1,
  	0,0,0,87,90,1,0,0,0,88,86,1,0,0,0,89,91,7,2,0,0,90,89,1,0,0,0,91,92,1,
  	0,0,0,92,90,1,0,0,0,92,93,1,0,0,0,93,94,1,0,0,0,94,95,6,5,0,0,95,12,1,
  	0,0,0,96,98,5,35,0,0,97,96,1,0,0,0,98,99,1,0,0,0,99,97,1,0,0,0,99,100,
  	1,0,0,0,100,101,1,0,0,0,101,105,8,3,0,0,102,104,8,2,0,0,103,102,1,0,0,
  	0,104,107,1,0,0,0,105,103,1,0,0,0,105,106,1,0,0,0,106,111,1,0,0,0,107,
  	105,1,0,0,0,108,110,5,35,0,0,109,108,1,0,0,0,110,113,1,0,0,0,111,109,
  	1,0,0,0,111,112,1,0,0,0,112,117,1,0,0,0,113,111,1,0,0,0,114,116,8,2,0,
  	0,115,114,1,0,0,0,116,119,1,0,0,0,117,115,1,0,0,0,117,118,1,0,0,0,118,
  	120,1,0,0,0,119,117,1,0,0,0,120,121,6,6,0,0,121,14,1,0,0,0,122,124,5,
  	33,0,0,123,122,1,0,0,0,124,125,1,0,0,0,125,123,1,0,0,0,125,126,1,0,0,
  	0,126,130,1,0,0,0,127,129,8,2,0,0,128,127,1,0,0,0,129,132,1,0,0,0,130,
  	128,1,0,0,0,130,131,1,0,0,0,131,136,1,0,0,0,132,130,1,0,0,0,133,135,5,
  	33,0,0,134,133,1,0,0,0,135,138,1,0,0,0,136,134,1,0,0,0,136,137,1,0,0,
  	0,137,142,1,0,0,0,138,136,1,0,0,0,139,141,8,2,0,0,140,139,1,0,0,0,141,
  	144,1,0,0,0,142,140,1,0,0,0,142,143,1,0,0,0,143,145,1,0,0,0,144,142,1,
  	0,0,0,145,146,6,7,0,0,146,16,1,0,0,0,147,149,5,59,0,0,148,147,1,0,0,0,
  	149,150,1,0,0,0,150,148,1,0,0,0,150,151,1,0,0,0,151,155,1,0,0,0,152,154,
  	8,2,0,0,153,152,1,0,0,0,154,157,1,0,0,0,155,153,1,0,0,0,155,156,1,0,0,
  	0,156,161,1,0,0,0,157,155,1,0,0,0,158,160,5,59,0,0,159,158,1,0,0,0,160,
  	163,1,0,0,0,161,159,1,0,0,0,161,162,1,0,0,0,162,167,1,0,0,0,163,161,1,
  	0,0,0,164,166,8,2,0,0,165,164,1,0,0,0,166,169,1,0,0,0,167,165,1,0,0,0,
  	167,168,1,0,0,0,168,170,1,0,0,0,169,167,1,0,0,0,170,171,6,8,0,0,171,18,
  	1,0,0,0,172,173,5,35,0,0,173,174,5,95,0,0,174,175,1,0,0,0,175,176,3,31,
  	15,0,176,20,1,0,0,0,177,178,3,31,15,0,178,22,1,0,0,0,179,180,7,4,0,0,
  	180,24,1,0,0,0,181,184,3,23,11,0,182,184,3,7,3,0,183,181,1,0,0,0,183,
  	182,1,0,0,0,184,26,1,0,0,0,185,188,3,25,12,0,186,188,7,5,0,0,187,185,
  	1,0,0,0,187,186,1,0,0,0,188,28,1,0,0,0,189,192,3,27,13,0,190,192,7,6,
  	0,0,191,189,1,0,0,0,191,190,1,0,0,0,192,30,1,0,0,0,193,197,3,27,13,0,
  	194,196,3,29,14,0,195,194,1,0,0,0,196,199,1,0,0,0,197,195,1,0,0,0,197,
  	198,1,0,0,0,198,32,1,0,0,0,199,197,1,0,0,0,200,201,5,34,0,0,201,202,3,
  	31,15,0,202,203,5,34,0,0,203,34,1,0,0,0,204,205,5,34,0,0,205,206,3,1,
  	0,0,206,207,5,34,0,0,207,36,1,0,0,0,208,209,5,34,0,0,209,210,3,3,1,0,
  	210,211,5,34,0,0,211,38,1,0,0,0,212,214,7,7,0,0,213,212,1,0,0,0,214,215,
  	1,0,0,0,215,213,1,0,0,0,215,216,1,0,0,0,216,217,1,0,0,0,217,218,6,19,
  	1,0,218,40,1,0,0,0,219,221,7,2,0,0,220,219,1,0,0,0,221,222,1,0,0,0,222,
  	220,1,0,0,0,222,223,1,0,0,0,223,42,1,0,0,0,224,225,7,8,0,0,225,44,1,0,
  	0,0,226,227,5,47,0,0,227,228,5,42,0,0,228,233,1,0,0,0,229,232,3,45,22,
  	0,230,232,9,0,0,0,231,229,1,0,0,0,231,230,1,0,0,0,232,235,1,0,0,0,233,
  	234,1,0,0,0,233,231,1,0,0,0,234,236,1,0,0,0,235,233,1,0,0,0,236,237,5,
  	42,0,0,237,238,5,47,0,0,238,239,1,0,0,0,239,240,6,22,0,0,240,46,1,0,0,
  	0,241,261,7,9,0,0,242,244,7,9,0,0,243,242,1,0,0,0,243,244,1,0,0,0,244,
  	246,1,0,0,0,245,247,3,43,21,0,246,245,1,0,0,0,247,248,1,0,0,0,248,246,
  	1,0,0,0,248,249,1,0,0,0,249,261,1,0,0,0,250,251,5,82,0,0,251,252,5,69,
  	0,0,252,253,5,77,0,0,253,254,5,65,0,0,254,255,5,82,0,0,255,256,5,75,0,
  	0,256,258,1,0,0,0,257,259,5,83,0,0,258,257,1,0,0,0,258,259,1,0,0,0,259,
  	261,1,0,0,0,260,241,1,0,0,0,260,243,1,0,0,0,260,250,1,0,0,0,261,265,1,
  	0,0,0,262,264,5,32,0,0,263,262,1,0,0,0,264,267,1,0,0,0,265,263,1,0,0,
  	0,265,266,1,0,0,0,266,268,1,0,0,0,267,265,1,0,0,0,268,269,3,41,20,0,269,
  	270,1,0,0,0,270,271,6,23,0,0,271,48,1,0,0,0,272,292,7,9,0,0,273,275,7,
  	9,0,0,274,273,1,0,0,0,274,275,1,0,0,0,275,277,1,0,0,0,276,278,3,43,21,
  	0,277,276,1,0,0,0,278,279,1,0,0,0,279,277,1,0,0,0,279,280,1,0,0,0,280,
  	292,1,0,0,0,281,282,5,82,0,0,282,283,5,69,0,0,283,284,5,77,0,0,284,285,
  	5,65,0,0,285,286,5,82,0,0,286,287,5,75,0,0,287,289,1,0,0,0,288,290,5,
  	83,0,0,289,288,1,0,0,0,289,290,1,0,0,0,290,292,1,0,0,0,291,272,1,0,0,
  	0,291,274,1,0,0,0,291,281,1,0,0,0,292,296,1,0,0,0,293,295,8,2,0,0,294,
  	293,1,0,0,0,295,298,1,0,0,0,296,294,1,0,0,0,296,297,1,0,0,0,297,299,1,
  	0,0,0,298,296,1,0,0,0,299,300,3,41,20,0,300,301,1,0,0,0,301,302,6,24,
  	0,0,302,50,1,0,0,0,39,0,52,57,61,69,76,81,86,92,99,105,111,117,125,130,
  	136,142,150,155,161,167,183,187,191,197,215,222,231,233,243,248,258,260,
  	265,274,279,289,291,296,2,0,1,0,6,0,0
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
