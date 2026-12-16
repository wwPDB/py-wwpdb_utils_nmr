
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
  	4,0,15,295,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,3,0,57,8,0,
  	1,0,1,0,1,1,3,1,62,8,1,1,1,1,1,3,1,66,8,1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,
  	74,8,2,1,3,1,3,1,4,4,4,79,8,4,11,4,12,4,80,1,5,4,5,84,8,5,11,5,12,5,85,
  	1,5,5,5,89,8,5,10,5,12,5,92,9,5,1,5,4,5,95,8,5,11,5,12,5,96,1,5,1,5,1,
  	6,4,6,102,8,6,11,6,12,6,103,1,6,1,6,5,6,108,8,6,10,6,12,6,111,9,6,1,6,
  	5,6,114,8,6,10,6,12,6,117,9,6,1,6,5,6,120,8,6,10,6,12,6,123,9,6,1,6,1,
  	6,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,10,3,10,138,8,10,1,11,1,
  	11,3,11,142,8,11,1,12,1,12,3,12,146,8,12,1,13,1,13,5,13,150,8,13,10,13,
  	12,13,153,9,13,1,14,1,14,1,14,1,14,1,15,1,15,1,15,1,15,1,16,1,16,1,16,
  	1,16,1,17,4,17,168,8,17,11,17,12,17,169,1,17,1,17,1,18,4,18,175,8,18,
  	11,18,12,18,176,1,19,1,19,1,20,1,20,3,20,183,8,20,1,21,1,21,4,21,187,
  	8,21,11,21,12,21,188,1,21,1,21,4,21,193,8,21,11,21,12,21,194,1,21,1,21,
  	4,21,199,8,21,11,21,12,21,200,1,21,1,21,4,21,205,8,21,11,21,12,21,206,
  	1,21,1,21,4,21,211,8,21,11,21,12,21,212,3,21,215,8,21,1,22,1,22,3,22,
  	219,8,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,3,22,230,8,22,3,
  	22,232,8,22,1,23,4,23,235,8,23,11,23,12,23,236,1,23,5,23,240,8,23,10,
  	23,12,23,243,9,23,1,23,5,23,246,8,23,10,23,12,23,249,9,23,1,23,5,23,252,
  	8,23,10,23,12,23,255,9,23,1,23,1,23,1,24,1,24,1,24,1,24,1,24,5,24,264,
  	8,24,10,24,12,24,267,9,24,1,24,1,24,1,24,1,24,1,24,1,25,1,25,5,25,276,
  	8,25,10,25,12,25,279,9,25,1,25,1,25,1,25,1,25,1,26,1,26,5,26,287,8,26,
  	10,26,12,26,290,9,26,1,26,1,26,1,26,1,26,1,265,0,27,1,1,3,2,5,0,7,0,9,
  	0,11,3,13,4,15,5,17,6,19,0,21,0,23,0,25,0,27,0,29,7,31,8,33,9,35,10,37,
  	11,39,0,41,0,43,0,45,0,47,12,49,13,51,14,53,15,1,0,10,2,0,43,43,45,45,
  	1,0,48,57,2,0,10,10,13,13,1,0,95,95,2,0,65,90,97,122,7,0,40,40,42,43,
  	45,46,63,63,91,91,95,95,123,123,7,0,34,35,37,37,39,39,41,41,47,47,93,
  	93,124,125,3,0,9,9,32,32,44,44,2,0,33,33,59,59,3,0,36,36,38,38,92,92,
  	322,0,1,1,0,0,0,0,3,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,
  	17,1,0,0,0,0,29,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,
  	0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,0,51,1,0,0,0,0,53,1,0,0,0,1,56,1,0,0,
  	0,3,61,1,0,0,0,5,73,1,0,0,0,7,75,1,0,0,0,9,78,1,0,0,0,11,83,1,0,0,0,13,
  	101,1,0,0,0,15,126,1,0,0,0,17,131,1,0,0,0,19,133,1,0,0,0,21,137,1,0,0,
  	0,23,141,1,0,0,0,25,145,1,0,0,0,27,147,1,0,0,0,29,154,1,0,0,0,31,158,
  	1,0,0,0,33,162,1,0,0,0,35,167,1,0,0,0,37,174,1,0,0,0,39,178,1,0,0,0,41,
  	182,1,0,0,0,43,214,1,0,0,0,45,231,1,0,0,0,47,234,1,0,0,0,49,258,1,0,0,
  	0,51,273,1,0,0,0,53,284,1,0,0,0,55,57,7,0,0,0,56,55,1,0,0,0,56,57,1,0,
  	0,0,57,58,1,0,0,0,58,59,3,9,4,0,59,2,1,0,0,0,60,62,7,0,0,0,61,60,1,0,
  	0,0,61,62,1,0,0,0,62,65,1,0,0,0,63,66,3,9,4,0,64,66,3,5,2,0,65,63,1,0,
  	0,0,65,64,1,0,0,0,66,4,1,0,0,0,67,68,3,9,4,0,68,69,5,46,0,0,69,70,3,9,
  	4,0,70,74,1,0,0,0,71,72,5,46,0,0,72,74,3,9,4,0,73,67,1,0,0,0,73,71,1,
  	0,0,0,74,6,1,0,0,0,75,76,7,1,0,0,76,8,1,0,0,0,77,79,3,7,3,0,78,77,1,0,
  	0,0,79,80,1,0,0,0,80,78,1,0,0,0,80,81,1,0,0,0,81,10,1,0,0,0,82,84,5,35,
  	0,0,83,82,1,0,0,0,84,85,1,0,0,0,85,83,1,0,0,0,85,86,1,0,0,0,86,90,1,0,
  	0,0,87,89,5,32,0,0,88,87,1,0,0,0,89,92,1,0,0,0,90,88,1,0,0,0,90,91,1,
  	0,0,0,91,94,1,0,0,0,92,90,1,0,0,0,93,95,7,2,0,0,94,93,1,0,0,0,95,96,1,
  	0,0,0,96,94,1,0,0,0,96,97,1,0,0,0,97,98,1,0,0,0,98,99,6,5,0,0,99,12,1,
  	0,0,0,100,102,5,35,0,0,101,100,1,0,0,0,102,103,1,0,0,0,103,101,1,0,0,
  	0,103,104,1,0,0,0,104,105,1,0,0,0,105,109,8,3,0,0,106,108,8,2,0,0,107,
  	106,1,0,0,0,108,111,1,0,0,0,109,107,1,0,0,0,109,110,1,0,0,0,110,115,1,
  	0,0,0,111,109,1,0,0,0,112,114,5,35,0,0,113,112,1,0,0,0,114,117,1,0,0,
  	0,115,113,1,0,0,0,115,116,1,0,0,0,116,121,1,0,0,0,117,115,1,0,0,0,118,
  	120,8,2,0,0,119,118,1,0,0,0,120,123,1,0,0,0,121,119,1,0,0,0,121,122,1,
  	0,0,0,122,124,1,0,0,0,123,121,1,0,0,0,124,125,6,6,0,0,125,14,1,0,0,0,
  	126,127,5,35,0,0,127,128,5,95,0,0,128,129,1,0,0,0,129,130,3,27,13,0,130,
  	16,1,0,0,0,131,132,3,27,13,0,132,18,1,0,0,0,133,134,7,4,0,0,134,20,1,
  	0,0,0,135,138,3,19,9,0,136,138,3,7,3,0,137,135,1,0,0,0,137,136,1,0,0,
  	0,138,22,1,0,0,0,139,142,3,21,10,0,140,142,7,5,0,0,141,139,1,0,0,0,141,
  	140,1,0,0,0,142,24,1,0,0,0,143,146,3,23,11,0,144,146,7,6,0,0,145,143,
  	1,0,0,0,145,144,1,0,0,0,146,26,1,0,0,0,147,151,3,23,11,0,148,150,3,25,
  	12,0,149,148,1,0,0,0,150,153,1,0,0,0,151,149,1,0,0,0,151,152,1,0,0,0,
  	152,28,1,0,0,0,153,151,1,0,0,0,154,155,5,34,0,0,155,156,3,27,13,0,156,
  	157,5,34,0,0,157,30,1,0,0,0,158,159,5,34,0,0,159,160,3,1,0,0,160,161,
  	5,34,0,0,161,32,1,0,0,0,162,163,5,34,0,0,163,164,3,3,1,0,164,165,5,34,
  	0,0,165,34,1,0,0,0,166,168,7,7,0,0,167,166,1,0,0,0,168,169,1,0,0,0,169,
  	167,1,0,0,0,169,170,1,0,0,0,170,171,1,0,0,0,171,172,6,17,1,0,172,36,1,
  	0,0,0,173,175,7,2,0,0,174,173,1,0,0,0,175,176,1,0,0,0,176,174,1,0,0,0,
  	176,177,1,0,0,0,177,38,1,0,0,0,178,179,7,8,0,0,179,40,1,0,0,0,180,183,
  	3,39,19,0,181,183,7,9,0,0,182,180,1,0,0,0,182,181,1,0,0,0,183,42,1,0,
  	0,0,184,186,5,47,0,0,185,187,5,47,0,0,186,185,1,0,0,0,187,188,1,0,0,0,
  	188,186,1,0,0,0,188,189,1,0,0,0,189,215,1,0,0,0,190,192,5,42,0,0,191,
  	193,5,42,0,0,192,191,1,0,0,0,193,194,1,0,0,0,194,192,1,0,0,0,194,195,
  	1,0,0,0,195,215,1,0,0,0,196,198,5,45,0,0,197,199,5,45,0,0,198,197,1,0,
  	0,0,199,200,1,0,0,0,200,198,1,0,0,0,200,201,1,0,0,0,201,215,1,0,0,0,202,
  	204,5,43,0,0,203,205,5,43,0,0,204,203,1,0,0,0,205,206,1,0,0,0,206,204,
  	1,0,0,0,206,207,1,0,0,0,207,215,1,0,0,0,208,210,5,61,0,0,209,211,5,61,
  	0,0,210,209,1,0,0,0,211,212,1,0,0,0,212,210,1,0,0,0,212,213,1,0,0,0,213,
  	215,1,0,0,0,214,184,1,0,0,0,214,190,1,0,0,0,214,196,1,0,0,0,214,202,1,
  	0,0,0,214,208,1,0,0,0,215,44,1,0,0,0,216,232,3,41,20,0,217,219,3,41,20,
  	0,218,217,1,0,0,0,218,219,1,0,0,0,219,220,1,0,0,0,220,232,3,43,21,0,221,
  	222,5,82,0,0,222,223,5,69,0,0,223,224,5,77,0,0,224,225,5,65,0,0,225,226,
  	5,82,0,0,226,227,5,75,0,0,227,229,1,0,0,0,228,230,5,83,0,0,229,228,1,
  	0,0,0,229,230,1,0,0,0,230,232,1,0,0,0,231,216,1,0,0,0,231,218,1,0,0,0,
  	231,221,1,0,0,0,232,46,1,0,0,0,233,235,3,39,19,0,234,233,1,0,0,0,235,
  	236,1,0,0,0,236,234,1,0,0,0,236,237,1,0,0,0,237,241,1,0,0,0,238,240,8,
  	2,0,0,239,238,1,0,0,0,240,243,1,0,0,0,241,239,1,0,0,0,241,242,1,0,0,0,
  	242,247,1,0,0,0,243,241,1,0,0,0,244,246,3,39,19,0,245,244,1,0,0,0,246,
  	249,1,0,0,0,247,245,1,0,0,0,247,248,1,0,0,0,248,253,1,0,0,0,249,247,1,
  	0,0,0,250,252,8,2,0,0,251,250,1,0,0,0,252,255,1,0,0,0,253,251,1,0,0,0,
  	253,254,1,0,0,0,254,256,1,0,0,0,255,253,1,0,0,0,256,257,6,23,0,0,257,
  	48,1,0,0,0,258,259,5,47,0,0,259,260,5,42,0,0,260,265,1,0,0,0,261,264,
  	3,49,24,0,262,264,9,0,0,0,263,261,1,0,0,0,263,262,1,0,0,0,264,267,1,0,
  	0,0,265,266,1,0,0,0,265,263,1,0,0,0,266,268,1,0,0,0,267,265,1,0,0,0,268,
  	269,5,42,0,0,269,270,5,47,0,0,270,271,1,0,0,0,271,272,6,24,0,0,272,50,
  	1,0,0,0,273,277,3,45,22,0,274,276,5,32,0,0,275,274,1,0,0,0,276,279,1,
  	0,0,0,277,275,1,0,0,0,277,278,1,0,0,0,278,280,1,0,0,0,279,277,1,0,0,0,
  	280,281,3,37,18,0,281,282,1,0,0,0,282,283,6,25,0,0,283,52,1,0,0,0,284,
  	288,3,45,22,0,285,287,8,2,0,0,286,285,1,0,0,0,287,290,1,0,0,0,288,286,
  	1,0,0,0,288,289,1,0,0,0,289,291,1,0,0,0,290,288,1,0,0,0,291,292,3,37,
  	18,0,292,293,1,0,0,0,293,294,6,26,0,0,294,54,1,0,0,0,37,0,56,61,65,73,
  	80,85,90,96,103,109,115,121,137,141,145,151,169,176,182,188,194,200,206,
  	212,214,218,229,231,236,241,247,253,263,265,277,288,2,0,1,0,6,0,0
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
