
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
      "DECIMAL", "SHARP_COMMENT", "EXCLM_COMMENT", "SMCLN_COMMENT", "Number_of_name", 
      "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", 
      "Double_quote_string", "Double_quote_integer", "Double_quote_float", 
      "SPACE", "RETURN", "COMMENT_START_CHAR", "SECTION_COMMENT", "LINE_COMMENT"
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
      "", "Data_block", "Integer", "Float", "Real", "SHARP_COMMENT", "EXCLM_COMMENT", 
      "SMCLN_COMMENT", "Number_of_name", "Simple_name", "Double_quote_string", 
      "Double_quote_integer", "Double_quote_float", "SPACE", "RETURN", "SECTION_COMMENT", 
      "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,16,291,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,1,0,1,0,1,0,1,0,1,0,1,0,1,0,4,0,59,
  	8,0,11,0,12,0,60,1,1,3,1,64,8,1,1,1,1,1,1,2,3,2,69,8,2,1,2,1,2,3,2,73,
  	8,2,1,3,3,3,76,8,3,1,3,1,3,3,3,80,8,3,1,3,1,3,3,3,84,8,3,1,3,3,3,87,8,
  	3,1,4,1,4,1,4,3,4,92,8,4,1,4,1,4,3,4,96,8,4,1,5,1,5,1,6,4,6,101,8,6,11,
  	6,12,6,102,1,7,4,7,106,8,7,11,7,12,7,107,1,7,1,7,5,7,112,8,7,10,7,12,
  	7,115,9,7,1,7,5,7,118,8,7,10,7,12,7,121,9,7,1,7,5,7,124,8,7,10,7,12,7,
  	127,9,7,1,7,1,7,1,8,4,8,132,8,8,11,8,12,8,133,1,8,5,8,137,8,8,10,8,12,
  	8,140,9,8,1,8,5,8,143,8,8,10,8,12,8,146,9,8,1,8,5,8,149,8,8,10,8,12,8,
  	152,9,8,1,8,1,8,1,9,4,9,157,8,9,11,9,12,9,158,1,9,5,9,162,8,9,10,9,12,
  	9,165,9,9,1,9,5,9,168,8,9,10,9,12,9,171,9,9,1,9,5,9,174,8,9,10,9,12,9,
  	177,9,9,1,9,1,9,1,10,1,10,1,10,1,10,1,10,1,11,1,11,1,12,1,12,1,13,1,13,
  	3,13,192,8,13,1,14,1,14,3,14,196,8,14,1,15,1,15,3,15,200,8,15,1,16,1,
  	16,5,16,204,8,16,10,16,12,16,207,9,16,1,17,1,17,1,17,1,17,1,18,1,18,1,
  	18,1,18,1,19,1,19,1,19,1,19,1,20,4,20,222,8,20,11,20,12,20,223,1,20,1,
  	20,1,21,4,21,229,8,21,11,21,12,21,230,1,22,1,22,1,22,3,22,236,8,22,1,
  	23,4,23,239,8,23,11,23,12,23,240,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,
  	23,3,23,251,8,23,3,23,253,8,23,1,23,5,23,256,8,23,10,23,12,23,259,9,23,
  	1,23,1,23,1,23,1,23,1,24,4,24,266,8,24,11,24,12,24,267,1,24,1,24,1,24,
  	1,24,1,24,1,24,1,24,1,24,3,24,278,8,24,3,24,280,8,24,1,24,5,24,283,8,
  	24,10,24,12,24,286,9,24,1,24,1,24,1,24,1,24,0,0,25,1,1,3,2,5,3,7,4,9,
  	0,11,0,13,0,15,5,17,6,19,7,21,8,23,9,25,0,27,0,29,0,31,0,33,0,35,10,37,
  	11,39,12,41,13,43,14,45,0,47,15,49,16,1,0,10,2,0,10,10,13,13,2,0,43,43,
  	45,45,2,0,69,69,101,101,1,0,48,57,1,0,95,95,2,0,65,90,97,122,6,0,40,40,
  	42,43,45,46,63,63,95,95,123,123,6,0,34,35,37,37,39,39,41,41,47,47,124,
  	125,3,0,9,9,32,32,44,44,7,0,33,33,36,36,38,38,47,47,59,59,61,61,92,92,
  	319,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,15,1,0,0,0,0,17,
  	1,0,0,0,0,19,1,0,0,0,0,21,1,0,0,0,0,23,1,0,0,0,0,35,1,0,0,0,0,37,1,0,
  	0,0,0,39,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,
  	1,51,1,0,0,0,3,63,1,0,0,0,5,68,1,0,0,0,7,75,1,0,0,0,9,95,1,0,0,0,11,97,
  	1,0,0,0,13,100,1,0,0,0,15,105,1,0,0,0,17,131,1,0,0,0,19,156,1,0,0,0,21,
  	180,1,0,0,0,23,185,1,0,0,0,25,187,1,0,0,0,27,191,1,0,0,0,29,195,1,0,0,
  	0,31,199,1,0,0,0,33,201,1,0,0,0,35,208,1,0,0,0,37,212,1,0,0,0,39,216,
  	1,0,0,0,41,221,1,0,0,0,43,228,1,0,0,0,45,235,1,0,0,0,47,252,1,0,0,0,49,
  	279,1,0,0,0,51,52,5,100,0,0,52,53,5,97,0,0,53,54,5,116,0,0,54,55,5,97,
  	0,0,55,56,5,95,0,0,56,58,1,0,0,0,57,59,8,0,0,0,58,57,1,0,0,0,59,60,1,
  	0,0,0,60,58,1,0,0,0,60,61,1,0,0,0,61,2,1,0,0,0,62,64,7,1,0,0,63,62,1,
  	0,0,0,63,64,1,0,0,0,64,65,1,0,0,0,65,66,3,13,6,0,66,4,1,0,0,0,67,69,7,
  	1,0,0,68,67,1,0,0,0,68,69,1,0,0,0,69,72,1,0,0,0,70,73,3,13,6,0,71,73,
  	3,9,4,0,72,70,1,0,0,0,72,71,1,0,0,0,73,6,1,0,0,0,74,76,7,1,0,0,75,74,
  	1,0,0,0,75,76,1,0,0,0,76,79,1,0,0,0,77,80,3,13,6,0,78,80,3,9,4,0,79,77,
  	1,0,0,0,79,78,1,0,0,0,80,86,1,0,0,0,81,83,7,2,0,0,82,84,7,1,0,0,83,82,
  	1,0,0,0,83,84,1,0,0,0,84,85,1,0,0,0,85,87,3,13,6,0,86,81,1,0,0,0,86,87,
  	1,0,0,0,87,8,1,0,0,0,88,89,3,13,6,0,89,91,5,46,0,0,90,92,3,13,6,0,91,
  	90,1,0,0,0,91,92,1,0,0,0,92,96,1,0,0,0,93,94,5,46,0,0,94,96,3,13,6,0,
  	95,88,1,0,0,0,95,93,1,0,0,0,96,10,1,0,0,0,97,98,7,3,0,0,98,12,1,0,0,0,
  	99,101,3,11,5,0,100,99,1,0,0,0,101,102,1,0,0,0,102,100,1,0,0,0,102,103,
  	1,0,0,0,103,14,1,0,0,0,104,106,5,35,0,0,105,104,1,0,0,0,106,107,1,0,0,
  	0,107,105,1,0,0,0,107,108,1,0,0,0,108,109,1,0,0,0,109,113,8,4,0,0,110,
  	112,8,0,0,0,111,110,1,0,0,0,112,115,1,0,0,0,113,111,1,0,0,0,113,114,1,
  	0,0,0,114,119,1,0,0,0,115,113,1,0,0,0,116,118,5,35,0,0,117,116,1,0,0,
  	0,118,121,1,0,0,0,119,117,1,0,0,0,119,120,1,0,0,0,120,125,1,0,0,0,121,
  	119,1,0,0,0,122,124,8,0,0,0,123,122,1,0,0,0,124,127,1,0,0,0,125,123,1,
  	0,0,0,125,126,1,0,0,0,126,128,1,0,0,0,127,125,1,0,0,0,128,129,6,7,0,0,
  	129,16,1,0,0,0,130,132,5,33,0,0,131,130,1,0,0,0,132,133,1,0,0,0,133,131,
  	1,0,0,0,133,134,1,0,0,0,134,138,1,0,0,0,135,137,8,0,0,0,136,135,1,0,0,
  	0,137,140,1,0,0,0,138,136,1,0,0,0,138,139,1,0,0,0,139,144,1,0,0,0,140,
  	138,1,0,0,0,141,143,5,33,0,0,142,141,1,0,0,0,143,146,1,0,0,0,144,142,
  	1,0,0,0,144,145,1,0,0,0,145,150,1,0,0,0,146,144,1,0,0,0,147,149,8,0,0,
  	0,148,147,1,0,0,0,149,152,1,0,0,0,150,148,1,0,0,0,150,151,1,0,0,0,151,
  	153,1,0,0,0,152,150,1,0,0,0,153,154,6,8,0,0,154,18,1,0,0,0,155,157,5,
  	59,0,0,156,155,1,0,0,0,157,158,1,0,0,0,158,156,1,0,0,0,158,159,1,0,0,
  	0,159,163,1,0,0,0,160,162,8,0,0,0,161,160,1,0,0,0,162,165,1,0,0,0,163,
  	161,1,0,0,0,163,164,1,0,0,0,164,169,1,0,0,0,165,163,1,0,0,0,166,168,5,
  	59,0,0,167,166,1,0,0,0,168,171,1,0,0,0,169,167,1,0,0,0,169,170,1,0,0,
  	0,170,175,1,0,0,0,171,169,1,0,0,0,172,174,8,0,0,0,173,172,1,0,0,0,174,
  	177,1,0,0,0,175,173,1,0,0,0,175,176,1,0,0,0,176,178,1,0,0,0,177,175,1,
  	0,0,0,178,179,6,9,0,0,179,20,1,0,0,0,180,181,5,35,0,0,181,182,5,95,0,
  	0,182,183,1,0,0,0,183,184,3,33,16,0,184,22,1,0,0,0,185,186,3,33,16,0,
  	186,24,1,0,0,0,187,188,7,5,0,0,188,26,1,0,0,0,189,192,3,25,12,0,190,192,
  	3,11,5,0,191,189,1,0,0,0,191,190,1,0,0,0,192,28,1,0,0,0,193,196,3,27,
  	13,0,194,196,7,6,0,0,195,193,1,0,0,0,195,194,1,0,0,0,196,30,1,0,0,0,197,
  	200,3,29,14,0,198,200,7,7,0,0,199,197,1,0,0,0,199,198,1,0,0,0,200,32,
  	1,0,0,0,201,205,3,29,14,0,202,204,3,31,15,0,203,202,1,0,0,0,204,207,1,
  	0,0,0,205,203,1,0,0,0,205,206,1,0,0,0,206,34,1,0,0,0,207,205,1,0,0,0,
  	208,209,5,34,0,0,209,210,3,33,16,0,210,211,5,34,0,0,211,36,1,0,0,0,212,
  	213,5,34,0,0,213,214,3,3,1,0,214,215,5,34,0,0,215,38,1,0,0,0,216,217,
  	5,34,0,0,217,218,3,5,2,0,218,219,5,34,0,0,219,40,1,0,0,0,220,222,7,8,
  	0,0,221,220,1,0,0,0,222,223,1,0,0,0,223,221,1,0,0,0,223,224,1,0,0,0,224,
  	225,1,0,0,0,225,226,6,20,1,0,226,42,1,0,0,0,227,229,7,0,0,0,228,227,1,
  	0,0,0,229,230,1,0,0,0,230,228,1,0,0,0,230,231,1,0,0,0,231,44,1,0,0,0,
  	232,233,5,35,0,0,233,236,8,4,0,0,234,236,7,9,0,0,235,232,1,0,0,0,235,
  	234,1,0,0,0,236,46,1,0,0,0,237,239,3,45,22,0,238,237,1,0,0,0,239,240,
  	1,0,0,0,240,238,1,0,0,0,240,241,1,0,0,0,241,253,1,0,0,0,242,243,5,82,
  	0,0,243,244,5,69,0,0,244,245,5,77,0,0,245,246,5,65,0,0,246,247,5,82,0,
  	0,247,248,5,75,0,0,248,250,1,0,0,0,249,251,5,83,0,0,250,249,1,0,0,0,250,
  	251,1,0,0,0,251,253,1,0,0,0,252,238,1,0,0,0,252,242,1,0,0,0,253,257,1,
  	0,0,0,254,256,5,32,0,0,255,254,1,0,0,0,256,259,1,0,0,0,257,255,1,0,0,
  	0,257,258,1,0,0,0,258,260,1,0,0,0,259,257,1,0,0,0,260,261,3,43,21,0,261,
  	262,1,0,0,0,262,263,6,23,0,0,263,48,1,0,0,0,264,266,3,45,22,0,265,264,
  	1,0,0,0,266,267,1,0,0,0,267,265,1,0,0,0,267,268,1,0,0,0,268,280,1,0,0,
  	0,269,270,5,82,0,0,270,271,5,69,0,0,271,272,5,77,0,0,272,273,5,65,0,0,
  	273,274,5,82,0,0,274,275,5,75,0,0,275,277,1,0,0,0,276,278,5,83,0,0,277,
  	276,1,0,0,0,277,278,1,0,0,0,278,280,1,0,0,0,279,265,1,0,0,0,279,269,1,
  	0,0,0,280,284,1,0,0,0,281,283,8,0,0,0,282,281,1,0,0,0,283,286,1,0,0,0,
  	284,282,1,0,0,0,284,285,1,0,0,0,285,287,1,0,0,0,286,284,1,0,0,0,287,288,
  	3,43,21,0,288,289,1,0,0,0,289,290,6,24,0,0,290,50,1,0,0,0,39,0,60,63,
  	68,72,75,79,83,86,91,95,102,107,113,119,125,133,138,144,150,158,163,169,
  	175,191,195,199,205,223,230,235,240,250,252,257,267,277,279,284,2,0,1,
  	0,6,0,0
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
