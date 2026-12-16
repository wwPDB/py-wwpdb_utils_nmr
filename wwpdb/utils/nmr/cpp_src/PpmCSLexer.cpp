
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
      "Atom_selection_2d_ex", "Atom_selection_3d_ex", "Simple_name", "ALPHA", 
      "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "SPACE", "RETURN", 
      "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", "COMMENT_HEADER", 
      "INLINE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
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
      "", "Integer", "Float", "Atom_selection_2d_ex", "Atom_selection_3d_ex", 
      "Simple_name", "SPACE", "RETURN", "INLINE_COMMENT", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,11,249,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,1,0,3,0,51,8,0,1,0,1,0,1,1,3,1,56,8,1,1,1,1,
  	1,3,1,60,8,1,1,2,1,2,1,2,1,2,1,2,1,2,3,2,68,8,2,1,3,1,3,1,4,4,4,73,8,
  	4,11,4,12,4,74,1,5,1,5,1,6,1,6,3,6,81,8,6,1,6,1,6,1,6,1,7,1,7,3,7,88,
  	8,7,1,7,1,7,1,7,3,7,93,8,7,1,7,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,10,3,10,
  	104,8,10,1,11,1,11,3,11,108,8,11,1,12,1,12,3,12,112,8,12,1,13,1,13,5,
  	13,116,8,13,10,13,12,13,119,9,13,1,14,4,14,122,8,14,11,14,12,14,123,1,
  	14,1,14,1,15,4,15,129,8,15,11,15,12,15,130,1,16,1,16,1,17,1,17,3,17,137,
  	8,17,1,18,1,18,4,18,141,8,18,11,18,12,18,142,1,18,1,18,4,18,147,8,18,
  	11,18,12,18,148,1,18,1,18,4,18,153,8,18,11,18,12,18,154,1,18,1,18,4,18,
  	159,8,18,11,18,12,18,160,1,18,1,18,4,18,165,8,18,11,18,12,18,166,3,18,
  	169,8,18,1,19,1,19,3,19,173,8,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,
  	19,1,19,3,19,184,8,19,3,19,186,8,19,1,20,4,20,189,8,20,11,20,12,20,190,
  	1,20,5,20,194,8,20,10,20,12,20,197,9,20,1,20,5,20,200,8,20,10,20,12,20,
  	203,9,20,1,20,5,20,206,8,20,10,20,12,20,209,9,20,1,20,1,20,1,21,1,21,
  	1,21,1,21,1,21,5,21,218,8,21,10,21,12,21,221,9,21,1,21,1,21,1,21,1,21,
  	1,21,1,22,1,22,5,22,230,8,22,10,22,12,22,233,9,22,1,22,1,22,1,22,1,22,
  	1,23,1,23,5,23,241,8,23,10,23,12,23,244,9,23,1,23,1,23,1,23,1,23,1,219,
  	0,24,1,1,3,2,5,0,7,0,9,0,11,0,13,3,15,4,17,5,19,0,21,0,23,0,25,0,27,0,
  	29,6,31,7,33,0,35,0,37,0,39,0,41,8,43,9,45,10,47,11,1,0,10,2,0,43,43,
  	45,45,1,0,48,57,4,0,44,44,47,47,58,58,124,124,2,0,65,90,97,122,7,0,40,
  	40,42,43,45,46,63,63,91,91,95,95,123,123,9,0,34,35,37,37,39,39,41,41,
  	44,44,47,47,59,59,93,93,124,125,2,0,9,9,32,32,2,0,10,10,13,13,2,0,33,
  	33,35,35,2,0,38,38,92,92,271,0,1,1,0,0,0,0,3,1,0,0,0,0,13,1,0,0,0,0,15,
  	1,0,0,0,0,17,1,0,0,0,0,29,1,0,0,0,0,31,1,0,0,0,0,41,1,0,0,0,0,43,1,0,
  	0,0,0,45,1,0,0,0,0,47,1,0,0,0,1,50,1,0,0,0,3,55,1,0,0,0,5,67,1,0,0,0,
  	7,69,1,0,0,0,9,72,1,0,0,0,11,76,1,0,0,0,13,80,1,0,0,0,15,87,1,0,0,0,17,
  	97,1,0,0,0,19,99,1,0,0,0,21,103,1,0,0,0,23,107,1,0,0,0,25,111,1,0,0,0,
  	27,113,1,0,0,0,29,121,1,0,0,0,31,128,1,0,0,0,33,132,1,0,0,0,35,136,1,
  	0,0,0,37,168,1,0,0,0,39,185,1,0,0,0,41,188,1,0,0,0,43,212,1,0,0,0,45,
  	227,1,0,0,0,47,238,1,0,0,0,49,51,7,0,0,0,50,49,1,0,0,0,50,51,1,0,0,0,
  	51,52,1,0,0,0,52,53,3,9,4,0,53,2,1,0,0,0,54,56,7,0,0,0,55,54,1,0,0,0,
  	55,56,1,0,0,0,56,59,1,0,0,0,57,60,3,9,4,0,58,60,3,5,2,0,59,57,1,0,0,0,
  	59,58,1,0,0,0,60,4,1,0,0,0,61,62,3,9,4,0,62,63,5,46,0,0,63,64,3,9,4,0,
  	64,68,1,0,0,0,65,66,5,46,0,0,66,68,3,9,4,0,67,61,1,0,0,0,67,65,1,0,0,
  	0,68,6,1,0,0,0,69,70,7,1,0,0,70,8,1,0,0,0,71,73,3,7,3,0,72,71,1,0,0,0,
  	73,74,1,0,0,0,74,72,1,0,0,0,74,75,1,0,0,0,75,10,1,0,0,0,76,77,7,2,0,0,
  	77,12,1,0,0,0,78,81,3,1,0,0,79,81,3,27,13,0,80,78,1,0,0,0,80,79,1,0,0,
  	0,81,82,1,0,0,0,82,83,3,11,5,0,83,84,3,27,13,0,84,14,1,0,0,0,85,88,3,
  	1,0,0,86,88,3,27,13,0,87,85,1,0,0,0,87,86,1,0,0,0,88,89,1,0,0,0,89,92,
  	3,11,5,0,90,93,3,1,0,0,91,93,3,27,13,0,92,90,1,0,0,0,92,91,1,0,0,0,93,
  	94,1,0,0,0,94,95,3,11,5,0,95,96,3,27,13,0,96,16,1,0,0,0,97,98,3,27,13,
  	0,98,18,1,0,0,0,99,100,7,3,0,0,100,20,1,0,0,0,101,104,3,19,9,0,102,104,
  	3,7,3,0,103,101,1,0,0,0,103,102,1,0,0,0,104,22,1,0,0,0,105,108,3,21,10,
  	0,106,108,7,4,0,0,107,105,1,0,0,0,107,106,1,0,0,0,108,24,1,0,0,0,109,
  	112,3,23,11,0,110,112,7,5,0,0,111,109,1,0,0,0,111,110,1,0,0,0,112,26,
  	1,0,0,0,113,117,3,23,11,0,114,116,3,25,12,0,115,114,1,0,0,0,116,119,1,
  	0,0,0,117,115,1,0,0,0,117,118,1,0,0,0,118,28,1,0,0,0,119,117,1,0,0,0,
  	120,122,7,6,0,0,121,120,1,0,0,0,122,123,1,0,0,0,123,121,1,0,0,0,123,124,
  	1,0,0,0,124,125,1,0,0,0,125,126,6,14,0,0,126,30,1,0,0,0,127,129,7,7,0,
  	0,128,127,1,0,0,0,129,130,1,0,0,0,130,128,1,0,0,0,130,131,1,0,0,0,131,
  	32,1,0,0,0,132,133,7,8,0,0,133,34,1,0,0,0,134,137,3,33,16,0,135,137,7,
  	9,0,0,136,134,1,0,0,0,136,135,1,0,0,0,137,36,1,0,0,0,138,140,5,47,0,0,
  	139,141,5,47,0,0,140,139,1,0,0,0,141,142,1,0,0,0,142,140,1,0,0,0,142,
  	143,1,0,0,0,143,169,1,0,0,0,144,146,5,42,0,0,145,147,5,42,0,0,146,145,
  	1,0,0,0,147,148,1,0,0,0,148,146,1,0,0,0,148,149,1,0,0,0,149,169,1,0,0,
  	0,150,152,5,45,0,0,151,153,5,45,0,0,152,151,1,0,0,0,153,154,1,0,0,0,154,
  	152,1,0,0,0,154,155,1,0,0,0,155,169,1,0,0,0,156,158,5,43,0,0,157,159,
  	5,43,0,0,158,157,1,0,0,0,159,160,1,0,0,0,160,158,1,0,0,0,160,161,1,0,
  	0,0,161,169,1,0,0,0,162,164,5,61,0,0,163,165,5,61,0,0,164,163,1,0,0,0,
  	165,166,1,0,0,0,166,164,1,0,0,0,166,167,1,0,0,0,167,169,1,0,0,0,168,138,
  	1,0,0,0,168,144,1,0,0,0,168,150,1,0,0,0,168,156,1,0,0,0,168,162,1,0,0,
  	0,169,38,1,0,0,0,170,186,3,35,17,0,171,173,3,35,17,0,172,171,1,0,0,0,
  	172,173,1,0,0,0,173,174,1,0,0,0,174,186,3,37,18,0,175,176,5,82,0,0,176,
  	177,5,69,0,0,177,178,5,77,0,0,178,179,5,65,0,0,179,180,5,82,0,0,180,181,
  	5,75,0,0,181,183,1,0,0,0,182,184,5,83,0,0,183,182,1,0,0,0,183,184,1,0,
  	0,0,184,186,1,0,0,0,185,170,1,0,0,0,185,172,1,0,0,0,185,175,1,0,0,0,186,
  	40,1,0,0,0,187,189,3,33,16,0,188,187,1,0,0,0,189,190,1,0,0,0,190,188,
  	1,0,0,0,190,191,1,0,0,0,191,195,1,0,0,0,192,194,8,7,0,0,193,192,1,0,0,
  	0,194,197,1,0,0,0,195,193,1,0,0,0,195,196,1,0,0,0,196,201,1,0,0,0,197,
  	195,1,0,0,0,198,200,3,41,20,0,199,198,1,0,0,0,200,203,1,0,0,0,201,199,
  	1,0,0,0,201,202,1,0,0,0,202,207,1,0,0,0,203,201,1,0,0,0,204,206,8,7,0,
  	0,205,204,1,0,0,0,206,209,1,0,0,0,207,205,1,0,0,0,207,208,1,0,0,0,208,
  	210,1,0,0,0,209,207,1,0,0,0,210,211,6,20,1,0,211,42,1,0,0,0,212,213,5,
  	47,0,0,213,214,5,42,0,0,214,219,1,0,0,0,215,218,3,43,21,0,216,218,9,0,
  	0,0,217,215,1,0,0,0,217,216,1,0,0,0,218,221,1,0,0,0,219,220,1,0,0,0,219,
  	217,1,0,0,0,220,222,1,0,0,0,221,219,1,0,0,0,222,223,5,42,0,0,223,224,
  	5,47,0,0,224,225,1,0,0,0,225,226,6,21,1,0,226,44,1,0,0,0,227,231,3,39,
  	19,0,228,230,5,32,0,0,229,228,1,0,0,0,230,233,1,0,0,0,231,229,1,0,0,0,
  	231,232,1,0,0,0,232,234,1,0,0,0,233,231,1,0,0,0,234,235,3,31,15,0,235,
  	236,1,0,0,0,236,237,6,22,1,0,237,46,1,0,0,0,238,242,3,39,19,0,239,241,
  	8,7,0,0,240,239,1,0,0,0,241,244,1,0,0,0,242,240,1,0,0,0,242,243,1,0,0,
  	0,243,245,1,0,0,0,244,242,1,0,0,0,245,246,3,31,15,0,246,247,1,0,0,0,247,
  	248,6,23,1,0,248,48,1,0,0,0,33,0,50,55,59,67,74,80,87,92,103,107,111,
  	117,123,130,136,142,148,154,160,166,168,172,183,185,190,195,201,207,217,
  	219,231,242,2,6,0,0,0,1,0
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
