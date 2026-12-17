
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
      "SHARP_COMMENT", "Number_of_name", "Simple_name", "ALPHA", "ALPHA_NUM", 
      "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "Double_quote_string", "Double_quote_integer", 
      "Double_quote_float", "SPACE", "RETURN", "INLINE_COMMENT_MARK", "COMMENT_MARK", 
      "COMMENT_CHARS", "COMMENT_HEADER", "INLINE_COMMENT", "CSTYLE_COMMENT", 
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
      "", "Integer", "Float", "EMPTY_COMMENT", "SHARP_COMMENT", "Number_of_name", 
      "Simple_name", "Double_quote_string", "Double_quote_integer", "Double_quote_float", 
      "SPACE", "RETURN", "INLINE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,15,292,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,3,0,57,8,0,
  	1,0,1,0,1,1,3,1,62,8,1,1,1,1,1,3,1,66,8,1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,
  	74,8,2,1,3,1,3,1,4,4,4,79,8,4,11,4,12,4,80,1,5,4,5,84,8,5,11,5,12,5,85,
  	1,5,5,5,89,8,5,10,5,12,5,92,9,5,1,5,3,5,95,8,5,1,5,4,5,98,8,5,11,5,12,
  	5,99,1,5,1,5,1,6,4,6,105,8,6,11,6,12,6,106,1,6,1,6,5,6,111,8,6,10,6,12,
  	6,114,9,6,1,6,5,6,117,8,6,10,6,12,6,120,9,6,1,6,5,6,123,8,6,10,6,12,6,
  	126,9,6,1,6,1,6,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,10,3,10,141,
  	8,10,1,11,1,11,3,11,145,8,11,1,12,1,12,3,12,149,8,12,1,13,1,13,5,13,153,
  	8,13,10,13,12,13,156,9,13,1,14,1,14,1,14,1,14,1,15,1,15,1,15,1,15,1,16,
  	1,16,1,16,1,16,1,17,4,17,171,8,17,11,17,12,17,172,1,17,1,17,1,18,4,18,
  	178,8,18,11,18,12,18,179,1,19,1,19,1,20,1,20,3,20,186,8,20,1,21,1,21,
  	4,21,190,8,21,11,21,12,21,191,1,21,1,21,4,21,196,8,21,11,21,12,21,197,
  	1,21,1,21,4,21,202,8,21,11,21,12,21,203,1,21,1,21,4,21,208,8,21,11,21,
  	12,21,209,3,21,212,8,21,1,22,1,22,3,22,216,8,22,1,22,1,22,1,22,1,22,1,
  	22,1,22,1,22,1,22,1,22,3,22,227,8,22,3,22,229,8,22,1,23,4,23,232,8,23,
  	11,23,12,23,233,1,23,5,23,237,8,23,10,23,12,23,240,9,23,1,23,5,23,243,
  	8,23,10,23,12,23,246,9,23,1,23,5,23,249,8,23,10,23,12,23,252,9,23,1,23,
  	1,23,1,24,1,24,1,24,1,24,1,24,5,24,261,8,24,10,24,12,24,264,9,24,1,24,
  	1,24,1,24,1,24,1,24,1,25,1,25,5,25,273,8,25,10,25,12,25,276,9,25,1,25,
  	1,25,1,25,1,25,1,26,1,26,5,26,284,8,26,10,26,12,26,287,9,26,1,26,1,26,
  	1,26,1,26,1,262,0,27,1,1,3,2,5,0,7,0,9,0,11,3,13,4,15,5,17,6,19,0,21,
  	0,23,0,25,0,27,0,29,7,31,8,33,9,35,10,37,11,39,0,41,0,43,0,45,0,47,12,
  	49,13,51,14,53,15,1,0,12,2,0,43,43,45,45,1,0,48,57,2,0,35,35,42,42,2,
  	0,9,9,32,32,2,0,10,10,13,13,1,0,95,95,2,0,65,90,97,122,7,0,40,40,42,43,
  	45,46,63,63,91,91,95,95,123,123,7,0,34,35,37,37,39,39,41,41,47,47,93,
  	93,124,125,3,0,9,9,32,32,44,44,2,0,33,33,59,59,3,0,36,36,38,38,92,92,
  	318,0,1,1,0,0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,
  	17,1,0,0,0,0,29,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,
  	0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,0,51,1,0,0,0,0,53,1,0,0,0,1,56,1,0,0,
  	0,3,61,1,0,0,0,5,73,1,0,0,0,7,75,1,0,0,0,9,78,1,0,0,0,11,83,1,0,0,0,13,
  	104,1,0,0,0,15,129,1,0,0,0,17,134,1,0,0,0,19,136,1,0,0,0,21,140,1,0,0,
  	0,23,144,1,0,0,0,25,148,1,0,0,0,27,150,1,0,0,0,29,157,1,0,0,0,31,161,
  	1,0,0,0,33,165,1,0,0,0,35,170,1,0,0,0,37,177,1,0,0,0,39,181,1,0,0,0,41,
  	185,1,0,0,0,43,211,1,0,0,0,45,228,1,0,0,0,47,231,1,0,0,0,49,255,1,0,0,
  	0,51,270,1,0,0,0,53,281,1,0,0,0,55,57,7,0,0,0,56,55,1,0,0,0,56,57,1,0,
  	0,0,57,58,1,0,0,0,58,59,3,9,4,0,59,2,1,0,0,0,60,62,7,0,0,0,61,60,1,0,
  	0,0,61,62,1,0,0,0,62,65,1,0,0,0,63,66,3,9,4,0,64,66,3,5,2,0,65,63,1,0,
  	0,0,65,64,1,0,0,0,66,4,1,0,0,0,67,68,3,9,4,0,68,69,5,46,0,0,69,70,3,9,
  	4,0,70,74,1,0,0,0,71,72,5,46,0,0,72,74,3,9,4,0,73,67,1,0,0,0,73,71,1,
  	0,0,0,74,6,1,0,0,0,75,76,7,1,0,0,76,8,1,0,0,0,77,79,3,7,3,0,78,77,1,0,
  	0,0,79,80,1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,10,1,0,0,0,82,84,7,2,
  	0,0,83,82,1,0,0,0,84,85,1,0,0,0,85,83,1,0,0,0,85,86,1,0,0,0,86,94,1,0,
  	0,0,87,89,7,3,0,0,88,87,1,0,0,0,89,92,1,0,0,0,90,88,1,0,0,0,90,91,1,0,
  	0,0,91,95,1,0,0,0,92,90,1,0,0,0,93,95,3,43,21,0,94,90,1,0,0,0,94,93,1,
  	0,0,0,95,97,1,0,0,0,96,98,7,4,0,0,97,96,1,0,0,0,98,99,1,0,0,0,99,97,1,
  	0,0,0,99,100,1,0,0,0,100,101,1,0,0,0,101,102,6,5,0,0,102,12,1,0,0,0,103,
  	105,5,35,0,0,104,103,1,0,0,0,105,106,1,0,0,0,106,104,1,0,0,0,106,107,
  	1,0,0,0,107,108,1,0,0,0,108,112,8,5,0,0,109,111,8,4,0,0,110,109,1,0,0,
  	0,111,114,1,0,0,0,112,110,1,0,0,0,112,113,1,0,0,0,113,118,1,0,0,0,114,
  	112,1,0,0,0,115,117,5,35,0,0,116,115,1,0,0,0,117,120,1,0,0,0,118,116,
  	1,0,0,0,118,119,1,0,0,0,119,124,1,0,0,0,120,118,1,0,0,0,121,123,8,4,0,
  	0,122,121,1,0,0,0,123,126,1,0,0,0,124,122,1,0,0,0,124,125,1,0,0,0,125,
  	127,1,0,0,0,126,124,1,0,0,0,127,128,6,6,0,0,128,14,1,0,0,0,129,130,5,
  	35,0,0,130,131,5,95,0,0,131,132,1,0,0,0,132,133,3,27,13,0,133,16,1,0,
  	0,0,134,135,3,27,13,0,135,18,1,0,0,0,136,137,7,6,0,0,137,20,1,0,0,0,138,
  	141,3,19,9,0,139,141,3,7,3,0,140,138,1,0,0,0,140,139,1,0,0,0,141,22,1,
  	0,0,0,142,145,3,21,10,0,143,145,7,7,0,0,144,142,1,0,0,0,144,143,1,0,0,
  	0,145,24,1,0,0,0,146,149,3,23,11,0,147,149,7,8,0,0,148,146,1,0,0,0,148,
  	147,1,0,0,0,149,26,1,0,0,0,150,154,3,23,11,0,151,153,3,25,12,0,152,151,
  	1,0,0,0,153,156,1,0,0,0,154,152,1,0,0,0,154,155,1,0,0,0,155,28,1,0,0,
  	0,156,154,1,0,0,0,157,158,5,34,0,0,158,159,3,27,13,0,159,160,5,34,0,0,
  	160,30,1,0,0,0,161,162,5,34,0,0,162,163,3,1,0,0,163,164,5,34,0,0,164,
  	32,1,0,0,0,165,166,5,34,0,0,166,167,3,3,1,0,167,168,5,34,0,0,168,34,1,
  	0,0,0,169,171,7,9,0,0,170,169,1,0,0,0,171,172,1,0,0,0,172,170,1,0,0,0,
  	172,173,1,0,0,0,173,174,1,0,0,0,174,175,6,17,1,0,175,36,1,0,0,0,176,178,
  	7,4,0,0,177,176,1,0,0,0,178,179,1,0,0,0,179,177,1,0,0,0,179,180,1,0,0,
  	0,180,38,1,0,0,0,181,182,7,10,0,0,182,40,1,0,0,0,183,186,3,39,19,0,184,
  	186,7,11,0,0,185,183,1,0,0,0,185,184,1,0,0,0,186,42,1,0,0,0,187,189,5,
  	47,0,0,188,190,5,47,0,0,189,188,1,0,0,0,190,191,1,0,0,0,191,189,1,0,0,
  	0,191,192,1,0,0,0,192,212,1,0,0,0,193,195,5,45,0,0,194,196,5,45,0,0,195,
  	194,1,0,0,0,196,197,1,0,0,0,197,195,1,0,0,0,197,198,1,0,0,0,198,212,1,
  	0,0,0,199,201,5,43,0,0,200,202,5,43,0,0,201,200,1,0,0,0,202,203,1,0,0,
  	0,203,201,1,0,0,0,203,204,1,0,0,0,204,212,1,0,0,0,205,207,5,61,0,0,206,
  	208,5,61,0,0,207,206,1,0,0,0,208,209,1,0,0,0,209,207,1,0,0,0,209,210,
  	1,0,0,0,210,212,1,0,0,0,211,187,1,0,0,0,211,193,1,0,0,0,211,199,1,0,0,
  	0,211,205,1,0,0,0,212,44,1,0,0,0,213,229,3,41,20,0,214,216,3,41,20,0,
  	215,214,1,0,0,0,215,216,1,0,0,0,216,217,1,0,0,0,217,229,3,43,21,0,218,
  	219,5,82,0,0,219,220,5,69,0,0,220,221,5,77,0,0,221,222,5,65,0,0,222,223,
  	5,82,0,0,223,224,5,75,0,0,224,226,1,0,0,0,225,227,5,83,0,0,226,225,1,
  	0,0,0,226,227,1,0,0,0,227,229,1,0,0,0,228,213,1,0,0,0,228,215,1,0,0,0,
  	228,218,1,0,0,0,229,46,1,0,0,0,230,232,3,39,19,0,231,230,1,0,0,0,232,
  	233,1,0,0,0,233,231,1,0,0,0,233,234,1,0,0,0,234,238,1,0,0,0,235,237,8,
  	4,0,0,236,235,1,0,0,0,237,240,1,0,0,0,238,236,1,0,0,0,238,239,1,0,0,0,
  	239,244,1,0,0,0,240,238,1,0,0,0,241,243,3,39,19,0,242,241,1,0,0,0,243,
  	246,1,0,0,0,244,242,1,0,0,0,244,245,1,0,0,0,245,250,1,0,0,0,246,244,1,
  	0,0,0,247,249,8,4,0,0,248,247,1,0,0,0,249,252,1,0,0,0,250,248,1,0,0,0,
  	250,251,1,0,0,0,251,253,1,0,0,0,252,250,1,0,0,0,253,254,6,23,0,0,254,
  	48,1,0,0,0,255,256,5,47,0,0,256,257,5,42,0,0,257,262,1,0,0,0,258,261,
  	3,49,24,0,259,261,9,0,0,0,260,258,1,0,0,0,260,259,1,0,0,0,261,264,1,0,
  	0,0,262,263,1,0,0,0,262,260,1,0,0,0,263,265,1,0,0,0,264,262,1,0,0,0,265,
  	266,5,42,0,0,266,267,5,47,0,0,267,268,1,0,0,0,268,269,6,24,0,0,269,50,
  	1,0,0,0,270,274,3,45,22,0,271,273,7,3,0,0,272,271,1,0,0,0,273,276,1,0,
  	0,0,274,272,1,0,0,0,274,275,1,0,0,0,275,277,1,0,0,0,276,274,1,0,0,0,277,
  	278,3,37,18,0,278,279,1,0,0,0,279,280,6,25,0,0,280,52,1,0,0,0,281,285,
  	3,45,22,0,282,284,8,4,0,0,283,282,1,0,0,0,284,287,1,0,0,0,285,283,1,0,
  	0,0,285,286,1,0,0,0,286,288,1,0,0,0,287,285,1,0,0,0,288,289,3,37,18,0,
  	289,290,1,0,0,0,290,291,6,26,0,0,291,54,1,0,0,0,37,0,56,61,65,73,80,85,
  	90,94,99,106,112,118,124,140,144,148,154,172,179,185,191,197,203,209,
  	211,215,226,228,233,238,244,250,260,262,274,285,2,0,1,0,6,0,0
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
