
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/BareMRLexer.g4 by ANTLR 4.13.2


#include "BareMRLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct BareMRLexerStaticData final {
  BareMRLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  BareMRLexerStaticData(const BareMRLexerStaticData&) = delete;
  BareMRLexerStaticData(BareMRLexerStaticData&&) = delete;
  BareMRLexerStaticData& operator=(const BareMRLexerStaticData&) = delete;
  BareMRLexerStaticData& operator=(BareMRLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag baremrlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<BareMRLexerStaticData> baremrlexerLexerStaticData = nullptr;

void baremrlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (baremrlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(baremrlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<BareMRLexerStaticData>(
    std::vector<std::string>{
      "Data_block", "Integer", "Float", "Real", "DEC_DOT_DEC", "DEC_DIGIT", 
      "DECIMAL", "EMPTY_COMMENT", "SHARP_COMMENT", "Number_of_name", "Simple_name", 
      "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "Double_quote_string", 
      "Double_quote_integer", "Double_quote_float", "SPACE", "RETURN", "INLINE_COMMENT_MARK", 
      "COMMENT_MARK", "COMMENT_CHARS", "COMMENT_HEADER", "INLINE_COMMENT", 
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
      "", "Data_block", "Integer", "Float", "Real", "EMPTY_COMMENT", "SHARP_COMMENT", 
      "Number_of_name", "Simple_name", "Double_quote_string", "Double_quote_integer", 
      "Double_quote_float", "SPACE", "RETURN", "INLINE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,16,302,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,1,0,
  	1,0,1,0,1,0,1,0,1,0,1,0,4,0,65,8,0,11,0,12,0,66,1,1,3,1,70,8,1,1,1,1,
  	1,1,2,3,2,75,8,2,1,2,1,2,3,2,79,8,2,1,3,3,3,82,8,3,1,3,1,3,3,3,86,8,3,
  	1,3,1,3,3,3,90,8,3,1,3,3,3,93,8,3,1,4,1,4,1,4,3,4,98,8,4,1,4,1,4,3,4,
  	102,8,4,1,5,1,5,1,6,4,6,107,8,6,11,6,12,6,108,1,7,4,7,112,8,7,11,7,12,
  	7,113,1,7,5,7,117,8,7,10,7,12,7,120,9,7,1,7,4,7,123,8,7,11,7,12,7,124,
  	1,7,1,7,1,8,4,8,130,8,8,11,8,12,8,131,1,8,1,8,5,8,136,8,8,10,8,12,8,139,
  	9,8,1,8,5,8,142,8,8,10,8,12,8,145,9,8,1,8,5,8,148,8,8,10,8,12,8,151,9,
  	8,1,8,1,8,1,9,1,9,1,9,1,9,1,9,1,10,1,10,1,11,1,11,1,12,1,12,3,12,166,
  	8,12,1,13,1,13,3,13,170,8,13,1,14,1,14,3,14,174,8,14,1,15,1,15,5,15,178,
  	8,15,10,15,12,15,181,9,15,1,16,1,16,1,16,1,16,1,17,1,17,1,17,1,17,1,18,
  	1,18,1,18,1,18,1,19,4,19,196,8,19,11,19,12,19,197,1,19,1,19,1,20,4,20,
  	203,8,20,11,20,12,20,204,1,21,1,21,1,22,1,22,3,22,211,8,22,1,23,1,23,
  	4,23,215,8,23,11,23,12,23,216,1,23,1,23,4,23,221,8,23,11,23,12,23,222,
  	1,23,1,23,4,23,227,8,23,11,23,12,23,228,1,23,1,23,4,23,233,8,23,11,23,
  	12,23,234,3,23,237,8,23,1,24,1,24,3,24,241,8,24,1,24,1,24,1,24,1,24,1,
  	24,1,24,1,24,1,24,1,24,3,24,252,8,24,3,24,254,8,24,1,25,4,25,257,8,25,
  	11,25,12,25,258,1,25,5,25,262,8,25,10,25,12,25,265,9,25,1,25,5,25,268,
  	8,25,10,25,12,25,271,9,25,1,25,5,25,274,8,25,10,25,12,25,277,9,25,1,25,
  	1,25,1,26,1,26,5,26,283,8,26,10,26,12,26,286,9,26,1,26,1,26,1,26,1,26,
  	1,27,1,27,5,27,294,8,27,10,27,12,27,297,9,27,1,27,1,27,1,27,1,27,0,0,
  	28,1,1,3,2,5,3,7,4,9,0,11,0,13,0,15,5,17,6,19,7,21,8,23,0,25,0,27,0,29,
  	0,31,0,33,9,35,10,37,11,39,12,41,13,43,0,45,0,47,0,49,0,51,14,53,15,55,
  	16,1,0,12,2,0,10,10,13,13,2,0,43,43,45,45,2,0,69,69,101,101,1,0,48,57,
  	2,0,35,35,42,42,1,0,95,95,2,0,65,90,97,122,6,0,40,40,42,43,45,46,63,63,
  	95,95,123,123,6,0,34,35,37,37,39,39,41,41,47,47,124,125,3,0,9,9,32,32,
  	44,44,2,0,33,33,59,59,3,0,36,36,38,38,92,92,331,0,1,1,0,0,0,0,3,1,0,0,
  	0,0,5,1,0,0,0,0,7,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,0,0,21,
  	1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,0,
  	0,0,0,51,1,0,0,0,0,53,1,0,0,0,0,55,1,0,0,0,1,57,1,0,0,0,3,69,1,0,0,0,
  	5,74,1,0,0,0,7,81,1,0,0,0,9,101,1,0,0,0,11,103,1,0,0,0,13,106,1,0,0,0,
  	15,111,1,0,0,0,17,129,1,0,0,0,19,154,1,0,0,0,21,159,1,0,0,0,23,161,1,
  	0,0,0,25,165,1,0,0,0,27,169,1,0,0,0,29,173,1,0,0,0,31,175,1,0,0,0,33,
  	182,1,0,0,0,35,186,1,0,0,0,37,190,1,0,0,0,39,195,1,0,0,0,41,202,1,0,0,
  	0,43,206,1,0,0,0,45,210,1,0,0,0,47,236,1,0,0,0,49,253,1,0,0,0,51,256,
  	1,0,0,0,53,280,1,0,0,0,55,291,1,0,0,0,57,58,5,100,0,0,58,59,5,97,0,0,
  	59,60,5,116,0,0,60,61,5,97,0,0,61,62,5,95,0,0,62,64,1,0,0,0,63,65,8,0,
  	0,0,64,63,1,0,0,0,65,66,1,0,0,0,66,64,1,0,0,0,66,67,1,0,0,0,67,2,1,0,
  	0,0,68,70,7,1,0,0,69,68,1,0,0,0,69,70,1,0,0,0,70,71,1,0,0,0,71,72,3,13,
  	6,0,72,4,1,0,0,0,73,75,7,1,0,0,74,73,1,0,0,0,74,75,1,0,0,0,75,78,1,0,
  	0,0,76,79,3,13,6,0,77,79,3,9,4,0,78,76,1,0,0,0,78,77,1,0,0,0,79,6,1,0,
  	0,0,80,82,7,1,0,0,81,80,1,0,0,0,81,82,1,0,0,0,82,85,1,0,0,0,83,86,3,13,
  	6,0,84,86,3,9,4,0,85,83,1,0,0,0,85,84,1,0,0,0,86,92,1,0,0,0,87,89,7,2,
  	0,0,88,90,7,1,0,0,89,88,1,0,0,0,89,90,1,0,0,0,90,91,1,0,0,0,91,93,3,13,
  	6,0,92,87,1,0,0,0,92,93,1,0,0,0,93,8,1,0,0,0,94,95,3,13,6,0,95,97,5,46,
  	0,0,96,98,3,13,6,0,97,96,1,0,0,0,97,98,1,0,0,0,98,102,1,0,0,0,99,100,
  	5,46,0,0,100,102,3,13,6,0,101,94,1,0,0,0,101,99,1,0,0,0,102,10,1,0,0,
  	0,103,104,7,3,0,0,104,12,1,0,0,0,105,107,3,11,5,0,106,105,1,0,0,0,107,
  	108,1,0,0,0,108,106,1,0,0,0,108,109,1,0,0,0,109,14,1,0,0,0,110,112,7,
  	4,0,0,111,110,1,0,0,0,112,113,1,0,0,0,113,111,1,0,0,0,113,114,1,0,0,0,
  	114,118,1,0,0,0,115,117,5,32,0,0,116,115,1,0,0,0,117,120,1,0,0,0,118,
  	116,1,0,0,0,118,119,1,0,0,0,119,122,1,0,0,0,120,118,1,0,0,0,121,123,7,
  	0,0,0,122,121,1,0,0,0,123,124,1,0,0,0,124,122,1,0,0,0,124,125,1,0,0,0,
  	125,126,1,0,0,0,126,127,6,7,0,0,127,16,1,0,0,0,128,130,5,35,0,0,129,128,
  	1,0,0,0,130,131,1,0,0,0,131,129,1,0,0,0,131,132,1,0,0,0,132,133,1,0,0,
  	0,133,137,8,5,0,0,134,136,8,0,0,0,135,134,1,0,0,0,136,139,1,0,0,0,137,
  	135,1,0,0,0,137,138,1,0,0,0,138,143,1,0,0,0,139,137,1,0,0,0,140,142,5,
  	35,0,0,141,140,1,0,0,0,142,145,1,0,0,0,143,141,1,0,0,0,143,144,1,0,0,
  	0,144,149,1,0,0,0,145,143,1,0,0,0,146,148,8,0,0,0,147,146,1,0,0,0,148,
  	151,1,0,0,0,149,147,1,0,0,0,149,150,1,0,0,0,150,152,1,0,0,0,151,149,1,
  	0,0,0,152,153,6,8,0,0,153,18,1,0,0,0,154,155,5,35,0,0,155,156,5,95,0,
  	0,156,157,1,0,0,0,157,158,3,31,15,0,158,20,1,0,0,0,159,160,3,31,15,0,
  	160,22,1,0,0,0,161,162,7,6,0,0,162,24,1,0,0,0,163,166,3,23,11,0,164,166,
  	3,11,5,0,165,163,1,0,0,0,165,164,1,0,0,0,166,26,1,0,0,0,167,170,3,25,
  	12,0,168,170,7,7,0,0,169,167,1,0,0,0,169,168,1,0,0,0,170,28,1,0,0,0,171,
  	174,3,27,13,0,172,174,7,8,0,0,173,171,1,0,0,0,173,172,1,0,0,0,174,30,
  	1,0,0,0,175,179,3,27,13,0,176,178,3,29,14,0,177,176,1,0,0,0,178,181,1,
  	0,0,0,179,177,1,0,0,0,179,180,1,0,0,0,180,32,1,0,0,0,181,179,1,0,0,0,
  	182,183,5,34,0,0,183,184,3,31,15,0,184,185,5,34,0,0,185,34,1,0,0,0,186,
  	187,5,34,0,0,187,188,3,3,1,0,188,189,5,34,0,0,189,36,1,0,0,0,190,191,
  	5,34,0,0,191,192,3,5,2,0,192,193,5,34,0,0,193,38,1,0,0,0,194,196,7,9,
  	0,0,195,194,1,0,0,0,196,197,1,0,0,0,197,195,1,0,0,0,197,198,1,0,0,0,198,
  	199,1,0,0,0,199,200,6,19,1,0,200,40,1,0,0,0,201,203,7,0,0,0,202,201,1,
  	0,0,0,203,204,1,0,0,0,204,202,1,0,0,0,204,205,1,0,0,0,205,42,1,0,0,0,
  	206,207,7,10,0,0,207,44,1,0,0,0,208,211,3,43,21,0,209,211,7,11,0,0,210,
  	208,1,0,0,0,210,209,1,0,0,0,211,46,1,0,0,0,212,214,5,47,0,0,213,215,5,
  	47,0,0,214,213,1,0,0,0,215,216,1,0,0,0,216,214,1,0,0,0,216,217,1,0,0,
  	0,217,237,1,0,0,0,218,220,5,45,0,0,219,221,5,45,0,0,220,219,1,0,0,0,221,
  	222,1,0,0,0,222,220,1,0,0,0,222,223,1,0,0,0,223,237,1,0,0,0,224,226,5,
  	43,0,0,225,227,5,43,0,0,226,225,1,0,0,0,227,228,1,0,0,0,228,226,1,0,0,
  	0,228,229,1,0,0,0,229,237,1,0,0,0,230,232,5,61,0,0,231,233,5,61,0,0,232,
  	231,1,0,0,0,233,234,1,0,0,0,234,232,1,0,0,0,234,235,1,0,0,0,235,237,1,
  	0,0,0,236,212,1,0,0,0,236,218,1,0,0,0,236,224,1,0,0,0,236,230,1,0,0,0,
  	237,48,1,0,0,0,238,254,3,45,22,0,239,241,3,45,22,0,240,239,1,0,0,0,240,
  	241,1,0,0,0,241,242,1,0,0,0,242,254,3,47,23,0,243,244,5,82,0,0,244,245,
  	5,69,0,0,245,246,5,77,0,0,246,247,5,65,0,0,247,248,5,82,0,0,248,249,5,
  	75,0,0,249,251,1,0,0,0,250,252,5,83,0,0,251,250,1,0,0,0,251,252,1,0,0,
  	0,252,254,1,0,0,0,253,238,1,0,0,0,253,240,1,0,0,0,253,243,1,0,0,0,254,
  	50,1,0,0,0,255,257,3,43,21,0,256,255,1,0,0,0,257,258,1,0,0,0,258,256,
  	1,0,0,0,258,259,1,0,0,0,259,263,1,0,0,0,260,262,8,0,0,0,261,260,1,0,0,
  	0,262,265,1,0,0,0,263,261,1,0,0,0,263,264,1,0,0,0,264,269,1,0,0,0,265,
  	263,1,0,0,0,266,268,3,43,21,0,267,266,1,0,0,0,268,271,1,0,0,0,269,267,
  	1,0,0,0,269,270,1,0,0,0,270,275,1,0,0,0,271,269,1,0,0,0,272,274,8,0,0,
  	0,273,272,1,0,0,0,274,277,1,0,0,0,275,273,1,0,0,0,275,276,1,0,0,0,276,
  	278,1,0,0,0,277,275,1,0,0,0,278,279,6,25,0,0,279,52,1,0,0,0,280,284,3,
  	49,24,0,281,283,5,32,0,0,282,281,1,0,0,0,283,286,1,0,0,0,284,282,1,0,
  	0,0,284,285,1,0,0,0,285,287,1,0,0,0,286,284,1,0,0,0,287,288,3,41,20,0,
  	288,289,1,0,0,0,289,290,6,26,0,0,290,54,1,0,0,0,291,295,3,49,24,0,292,
  	294,8,0,0,0,293,292,1,0,0,0,294,297,1,0,0,0,295,293,1,0,0,0,295,296,1,
  	0,0,0,296,298,1,0,0,0,297,295,1,0,0,0,298,299,3,41,20,0,299,300,1,0,0,
  	0,300,301,6,27,0,0,301,56,1,0,0,0,40,0,66,69,74,78,81,85,89,92,97,101,
  	108,113,118,124,131,137,143,149,165,169,173,179,197,204,210,216,222,228,
  	234,236,240,251,253,258,263,269,275,284,295,2,0,1,0,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  baremrlexerLexerStaticData = std::move(staticData);
}

}

BareMRLexer::BareMRLexer(CharStream *input) : Lexer(input) {
  BareMRLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *baremrlexerLexerStaticData->atn, baremrlexerLexerStaticData->decisionToDFA, baremrlexerLexerStaticData->sharedContextCache);
}

BareMRLexer::~BareMRLexer() {
  delete _interpreter;
}

std::string BareMRLexer::getGrammarFileName() const {
  return "BareMRLexer.g4";
}

const std::vector<std::string>& BareMRLexer::getRuleNames() const {
  return baremrlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& BareMRLexer::getChannelNames() const {
  return baremrlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& BareMRLexer::getModeNames() const {
  return baremrlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& BareMRLexer::getVocabulary() const {
  return baremrlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView BareMRLexer::getSerializedATN() const {
  return baremrlexerLexerStaticData->serializedATN;
}

const atn::ATN& BareMRLexer::getATN() const {
  return *baremrlexerLexerStaticData->atn;
}




void BareMRLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  baremrlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(baremrlexerLexerOnceFlag, baremrlexerLexerInitialize);
#endif
}
