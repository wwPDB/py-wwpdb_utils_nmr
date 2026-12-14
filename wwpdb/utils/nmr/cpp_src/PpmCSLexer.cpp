
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/PpmCSLexer.g4 by ANTLR 4.13.2


#include "PpmCSLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct PpmCSLexerStaticData final {
  PpmCSLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PpmCSLexerStaticData(const PpmCSLexerStaticData&) = delete;
  PpmCSLexerStaticData(PpmCSLexerStaticData&&) = delete;
  PpmCSLexerStaticData& operator=(const PpmCSLexerStaticData&) = delete;
  PpmCSLexerStaticData& operator=(PpmCSLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag ppmcslexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PpmCSLexerStaticData> ppmcslexerLexerStaticData = nullptr;

void ppmcslexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (ppmcslexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(ppmcslexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PpmCSLexerStaticData>(
    std::vector<std::string>{
      "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", "SEPARATOR", 
      "SHARP_COMMENT", "EXCLM_COMMENT", "Atom_selection_2d_ex", "Atom_selection_3d_ex", 
      "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", 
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
      "", "Integer", "Float", "SHARP_COMMENT", "EXCLM_COMMENT", "Atom_selection_2d_ex", 
      "Atom_selection_3d_ex", "Simple_name", "SPACE", "RETURN", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,12,249,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,1,0,3,0,47,8,0,1,0,1,0,1,1,3,1,52,8,1,1,1,1,1,3,1,56,8,1,1,2,1,2,
  	1,2,1,2,1,2,1,2,3,2,64,8,2,1,3,1,3,1,4,4,4,69,8,4,11,4,12,4,70,1,5,1,
  	5,1,6,4,6,76,8,6,11,6,12,6,77,1,6,5,6,81,8,6,10,6,12,6,84,9,6,1,6,5,6,
  	87,8,6,10,6,12,6,90,9,6,1,6,5,6,93,8,6,10,6,12,6,96,9,6,1,6,1,6,1,7,4,
  	7,101,8,7,11,7,12,7,102,1,7,5,7,106,8,7,10,7,12,7,109,9,7,1,7,5,7,112,
  	8,7,10,7,12,7,115,9,7,1,7,5,7,118,8,7,10,7,12,7,121,9,7,1,7,1,7,1,8,1,
  	8,3,8,127,8,8,1,8,1,8,1,8,1,9,1,9,3,9,134,8,9,1,9,1,9,1,9,3,9,139,8,9,
  	1,9,1,9,1,9,1,10,1,10,1,11,1,11,1,12,1,12,3,12,150,8,12,1,13,1,13,3,13,
  	154,8,13,1,14,1,14,3,14,158,8,14,1,15,1,15,5,15,162,8,15,10,15,12,15,
  	165,9,15,1,16,4,16,168,8,16,11,16,12,16,169,1,16,1,16,1,17,4,17,175,8,
  	17,11,17,12,17,176,1,18,1,18,1,19,1,19,1,19,1,19,1,19,5,19,186,8,19,10,
  	19,12,19,189,9,19,1,19,1,19,1,19,1,19,1,19,1,20,4,20,197,8,20,11,20,12,
  	20,198,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,3,20,209,8,20,3,20,211,
  	8,20,1,20,5,20,214,8,20,10,20,12,20,217,9,20,1,20,1,20,1,20,1,20,1,21,
  	4,21,224,8,21,11,21,12,21,225,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,
  	3,21,236,8,21,3,21,238,8,21,1,21,5,21,241,8,21,10,21,12,21,244,9,21,1,
  	21,1,21,1,21,1,21,1,187,0,22,1,1,3,2,5,0,7,0,9,0,11,0,13,3,15,4,17,5,
  	19,6,21,7,23,0,25,0,27,0,29,0,31,0,33,8,35,9,37,0,39,10,41,11,43,12,1,
  	0,9,2,0,43,43,45,45,1,0,48,57,4,0,44,44,47,47,58,58,124,124,2,0,10,10,
  	13,13,2,0,65,90,97,122,7,0,40,40,42,43,45,46,63,63,91,91,95,95,123,123,
  	9,0,34,35,37,37,39,39,41,41,44,44,47,47,59,59,93,93,124,125,2,0,9,9,32,
  	32,6,0,33,33,35,35,38,38,47,47,61,61,92,92,270,0,1,1,0,0,0,0,3,1,0,0,
  	0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,0,0,21,1,0,0,0,0,
  	33,1,0,0,0,0,35,1,0,0,0,0,39,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,1,46,1,
  	0,0,0,3,51,1,0,0,0,5,63,1,0,0,0,7,65,1,0,0,0,9,68,1,0,0,0,11,72,1,0,0,
  	0,13,75,1,0,0,0,15,100,1,0,0,0,17,126,1,0,0,0,19,133,1,0,0,0,21,143,1,
  	0,0,0,23,145,1,0,0,0,25,149,1,0,0,0,27,153,1,0,0,0,29,157,1,0,0,0,31,
  	159,1,0,0,0,33,167,1,0,0,0,35,174,1,0,0,0,37,178,1,0,0,0,39,180,1,0,0,
  	0,41,210,1,0,0,0,43,237,1,0,0,0,45,47,7,0,0,0,46,45,1,0,0,0,46,47,1,0,
  	0,0,47,48,1,0,0,0,48,49,3,9,4,0,49,2,1,0,0,0,50,52,7,0,0,0,51,50,1,0,
  	0,0,51,52,1,0,0,0,52,55,1,0,0,0,53,56,3,9,4,0,54,56,3,5,2,0,55,53,1,0,
  	0,0,55,54,1,0,0,0,56,4,1,0,0,0,57,58,3,9,4,0,58,59,5,46,0,0,59,60,3,9,
  	4,0,60,64,1,0,0,0,61,62,5,46,0,0,62,64,3,9,4,0,63,57,1,0,0,0,63,61,1,
  	0,0,0,64,6,1,0,0,0,65,66,7,1,0,0,66,8,1,0,0,0,67,69,3,7,3,0,68,67,1,0,
  	0,0,69,70,1,0,0,0,70,68,1,0,0,0,70,71,1,0,0,0,71,10,1,0,0,0,72,73,7,2,
  	0,0,73,12,1,0,0,0,74,76,5,35,0,0,75,74,1,0,0,0,76,77,1,0,0,0,77,75,1,
  	0,0,0,77,78,1,0,0,0,78,82,1,0,0,0,79,81,8,3,0,0,80,79,1,0,0,0,81,84,1,
  	0,0,0,82,80,1,0,0,0,82,83,1,0,0,0,83,88,1,0,0,0,84,82,1,0,0,0,85,87,5,
  	35,0,0,86,85,1,0,0,0,87,90,1,0,0,0,88,86,1,0,0,0,88,89,1,0,0,0,89,94,
  	1,0,0,0,90,88,1,0,0,0,91,93,8,3,0,0,92,91,1,0,0,0,93,96,1,0,0,0,94,92,
  	1,0,0,0,94,95,1,0,0,0,95,97,1,0,0,0,96,94,1,0,0,0,97,98,6,6,0,0,98,14,
  	1,0,0,0,99,101,5,33,0,0,100,99,1,0,0,0,101,102,1,0,0,0,102,100,1,0,0,
  	0,102,103,1,0,0,0,103,107,1,0,0,0,104,106,8,3,0,0,105,104,1,0,0,0,106,
  	109,1,0,0,0,107,105,1,0,0,0,107,108,1,0,0,0,108,113,1,0,0,0,109,107,1,
  	0,0,0,110,112,5,33,0,0,111,110,1,0,0,0,112,115,1,0,0,0,113,111,1,0,0,
  	0,113,114,1,0,0,0,114,119,1,0,0,0,115,113,1,0,0,0,116,118,8,3,0,0,117,
  	116,1,0,0,0,118,121,1,0,0,0,119,117,1,0,0,0,119,120,1,0,0,0,120,122,1,
  	0,0,0,121,119,1,0,0,0,122,123,6,7,0,0,123,16,1,0,0,0,124,127,3,1,0,0,
  	125,127,3,31,15,0,126,124,1,0,0,0,126,125,1,0,0,0,127,128,1,0,0,0,128,
  	129,3,11,5,0,129,130,3,31,15,0,130,18,1,0,0,0,131,134,3,1,0,0,132,134,
  	3,31,15,0,133,131,1,0,0,0,133,132,1,0,0,0,134,135,1,0,0,0,135,138,3,11,
  	5,0,136,139,3,1,0,0,137,139,3,31,15,0,138,136,1,0,0,0,138,137,1,0,0,0,
  	139,140,1,0,0,0,140,141,3,11,5,0,141,142,3,31,15,0,142,20,1,0,0,0,143,
  	144,3,31,15,0,144,22,1,0,0,0,145,146,7,4,0,0,146,24,1,0,0,0,147,150,3,
  	23,11,0,148,150,3,7,3,0,149,147,1,0,0,0,149,148,1,0,0,0,150,26,1,0,0,
  	0,151,154,3,25,12,0,152,154,7,5,0,0,153,151,1,0,0,0,153,152,1,0,0,0,154,
  	28,1,0,0,0,155,158,3,27,13,0,156,158,7,6,0,0,157,155,1,0,0,0,157,156,
  	1,0,0,0,158,30,1,0,0,0,159,163,3,27,13,0,160,162,3,29,14,0,161,160,1,
  	0,0,0,162,165,1,0,0,0,163,161,1,0,0,0,163,164,1,0,0,0,164,32,1,0,0,0,
  	165,163,1,0,0,0,166,168,7,7,0,0,167,166,1,0,0,0,168,169,1,0,0,0,169,167,
  	1,0,0,0,169,170,1,0,0,0,170,171,1,0,0,0,171,172,6,16,1,0,172,34,1,0,0,
  	0,173,175,7,3,0,0,174,173,1,0,0,0,175,176,1,0,0,0,176,174,1,0,0,0,176,
  	177,1,0,0,0,177,36,1,0,0,0,178,179,7,8,0,0,179,38,1,0,0,0,180,181,5,47,
  	0,0,181,182,5,42,0,0,182,187,1,0,0,0,183,186,3,39,19,0,184,186,9,0,0,
  	0,185,183,1,0,0,0,185,184,1,0,0,0,186,189,1,0,0,0,187,188,1,0,0,0,187,
  	185,1,0,0,0,188,190,1,0,0,0,189,187,1,0,0,0,190,191,5,42,0,0,191,192,
  	5,47,0,0,192,193,1,0,0,0,193,194,6,19,0,0,194,40,1,0,0,0,195,197,3,37,
  	18,0,196,195,1,0,0,0,197,198,1,0,0,0,198,196,1,0,0,0,198,199,1,0,0,0,
  	199,211,1,0,0,0,200,201,5,82,0,0,201,202,5,69,0,0,202,203,5,77,0,0,203,
  	204,5,65,0,0,204,205,5,82,0,0,205,206,5,75,0,0,206,208,1,0,0,0,207,209,
  	5,83,0,0,208,207,1,0,0,0,208,209,1,0,0,0,209,211,1,0,0,0,210,196,1,0,
  	0,0,210,200,1,0,0,0,211,215,1,0,0,0,212,214,5,32,0,0,213,212,1,0,0,0,
  	214,217,1,0,0,0,215,213,1,0,0,0,215,216,1,0,0,0,216,218,1,0,0,0,217,215,
  	1,0,0,0,218,219,3,35,17,0,219,220,1,0,0,0,220,221,6,20,0,0,221,42,1,0,
  	0,0,222,224,3,37,18,0,223,222,1,0,0,0,224,225,1,0,0,0,225,223,1,0,0,0,
  	225,226,1,0,0,0,226,238,1,0,0,0,227,228,5,82,0,0,228,229,5,69,0,0,229,
  	230,5,77,0,0,230,231,5,65,0,0,231,232,5,82,0,0,232,233,5,75,0,0,233,235,
  	1,0,0,0,234,236,5,83,0,0,235,234,1,0,0,0,235,236,1,0,0,0,236,238,1,0,
  	0,0,237,223,1,0,0,0,237,227,1,0,0,0,238,242,1,0,0,0,239,241,8,3,0,0,240,
  	239,1,0,0,0,241,244,1,0,0,0,242,240,1,0,0,0,242,243,1,0,0,0,243,245,1,
  	0,0,0,244,242,1,0,0,0,245,246,3,35,17,0,246,247,1,0,0,0,247,248,6,21,
  	0,0,248,44,1,0,0,0,33,0,46,51,55,63,70,77,82,88,94,102,107,113,119,126,
  	133,138,149,153,157,163,169,176,185,187,198,208,210,215,225,235,237,242,
  	2,0,1,0,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  ppmcslexerLexerStaticData = std::move(staticData);
}

}

PpmCSLexer::PpmCSLexer(CharStream *input) : Lexer(input) {
  PpmCSLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *ppmcslexerLexerStaticData->atn, ppmcslexerLexerStaticData->decisionToDFA, ppmcslexerLexerStaticData->sharedContextCache);
}

PpmCSLexer::~PpmCSLexer() {
  delete _interpreter;
}

std::string PpmCSLexer::getGrammarFileName() const {
  return "PpmCSLexer.g4";
}

const std::vector<std::string>& PpmCSLexer::getRuleNames() const {
  return ppmcslexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& PpmCSLexer::getChannelNames() const {
  return ppmcslexerLexerStaticData->channelNames;
}

const std::vector<std::string>& PpmCSLexer::getModeNames() const {
  return ppmcslexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& PpmCSLexer::getVocabulary() const {
  return ppmcslexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView PpmCSLexer::getSerializedATN() const {
  return ppmcslexerLexerStaticData->serializedATN;
}

const atn::ATN& PpmCSLexer::getATN() const {
  return *ppmcslexerLexerStaticData->atn;
}




void PpmCSLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  ppmcslexerLexerInitialize();
#else
  ::antlr4::internal::call_once(ppmcslexerLexerOnceFlag, ppmcslexerLexerInitialize);
#endif
}
