
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/IsdMRLexer.g4 by ANTLR 4.13.2


#include "IsdMRLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct IsdMRLexerStaticData final {
  IsdMRLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  IsdMRLexerStaticData(const IsdMRLexerStaticData&) = delete;
  IsdMRLexerStaticData(IsdMRLexerStaticData&&) = delete;
  IsdMRLexerStaticData& operator=(const IsdMRLexerStaticData&) = delete;
  IsdMRLexerStaticData& operator=(IsdMRLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag isdmrlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<IsdMRLexerStaticData> isdmrlexerLexerStaticData = nullptr;

void isdmrlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (isdmrlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(isdmrlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<IsdMRLexerStaticData>(
    std::vector<std::string>{
      "Distance", "Integer", "Float", "DEC_DOT_DEC", "DEC_DIGIT", "DECIMAL", 
      "Atom_selection", "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", 
      "SIMPLE_NAME", "INLINE_COMMENT_MARK", "COMMENT_MARK", "COMMENT_CHARS", 
      "COMMENT_HEADER", "SPACE", "INLINE_COMMENT", "ENCLOSE_COMMENT", "CSTYLE_COMMENT", 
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
      "", "Distance", "Integer", "Float", "Atom_selection", "SPACE", "INLINE_COMMENT", 
      "ENCLOSE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,10,246,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,1,3,1,59,8,1,1,
  	1,1,1,1,2,3,2,64,8,2,1,2,1,2,3,2,68,8,2,1,3,1,3,1,3,1,3,1,3,1,3,3,3,76,
  	8,3,1,4,1,4,1,5,4,5,81,8,5,11,5,12,5,82,1,6,1,6,1,6,1,6,1,7,1,7,1,8,1,
  	8,3,8,93,8,8,1,9,1,9,3,9,97,8,9,1,10,1,10,3,10,101,8,10,1,11,1,11,5,11,
  	105,8,11,10,11,12,11,108,9,11,1,12,1,12,1,13,1,13,3,13,114,8,13,1,14,
  	1,14,4,14,118,8,14,11,14,12,14,119,1,14,1,14,4,14,124,8,14,11,14,12,14,
  	125,1,14,1,14,4,14,130,8,14,11,14,12,14,131,1,14,1,14,4,14,136,8,14,11,
  	14,12,14,137,1,14,1,14,4,14,142,8,14,11,14,12,14,143,3,14,146,8,14,1,
  	15,1,15,3,15,150,8,15,1,15,1,15,1,15,1,15,1,15,1,15,1,15,1,15,1,15,3,
  	15,161,8,15,3,15,163,8,15,1,16,4,16,166,8,16,11,16,12,16,167,1,16,1,16,
  	1,17,4,17,173,8,17,11,17,12,17,174,1,17,5,17,178,8,17,10,17,12,17,181,
  	9,17,1,17,5,17,184,8,17,10,17,12,17,187,9,17,1,17,5,17,190,8,17,10,17,
  	12,17,193,9,17,1,17,1,17,1,18,1,18,1,18,5,18,200,8,18,10,18,12,18,203,
  	9,18,1,18,1,18,1,18,1,18,1,19,1,19,1,19,1,19,1,19,5,19,214,8,19,10,19,
  	12,19,217,9,19,1,19,1,19,1,19,1,19,1,19,1,20,1,20,5,20,226,8,20,10,20,
  	12,20,229,9,20,1,20,4,20,232,8,20,11,20,12,20,233,1,20,1,20,1,21,1,21,
  	5,21,240,8,21,10,21,12,21,243,9,21,1,21,1,21,2,201,215,0,22,1,1,3,2,5,
  	3,7,0,9,0,11,0,13,4,15,0,17,0,19,0,21,0,23,0,25,0,27,0,29,0,31,0,33,5,
  	35,6,37,7,39,8,41,9,43,10,1,0,20,2,0,68,68,100,100,2,0,73,73,105,105,
  	2,0,83,83,115,115,2,0,84,84,116,116,2,0,65,65,97,97,2,0,78,78,110,110,
  	2,0,67,67,99,99,2,0,69,69,101,101,2,0,43,43,45,45,1,0,48,57,2,0,65,90,
  	97,122,5,0,34,35,39,39,42,43,45,46,124,124,3,0,33,33,35,35,59,59,2,0,
  	38,38,92,92,2,0,82,82,114,114,2,0,77,77,109,109,2,0,75,75,107,107,3,0,
  	9,10,13,13,32,32,2,0,10,10,13,13,2,0,9,9,32,32,268,0,1,1,0,0,0,0,3,1,
  	0,0,0,0,5,1,0,0,0,0,13,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,0,
  	0,39,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,1,45,1,0,0,0,3,58,1,0,0,0,5,63,
  	1,0,0,0,7,75,1,0,0,0,9,77,1,0,0,0,11,80,1,0,0,0,13,84,1,0,0,0,15,88,1,
  	0,0,0,17,92,1,0,0,0,19,96,1,0,0,0,21,100,1,0,0,0,23,102,1,0,0,0,25,109,
  	1,0,0,0,27,113,1,0,0,0,29,145,1,0,0,0,31,162,1,0,0,0,33,165,1,0,0,0,35,
  	172,1,0,0,0,37,196,1,0,0,0,39,208,1,0,0,0,41,223,1,0,0,0,43,237,1,0,0,
  	0,45,46,7,0,0,0,46,47,7,1,0,0,47,48,7,2,0,0,48,49,7,3,0,0,49,50,7,4,0,
  	0,50,51,7,5,0,0,51,52,7,6,0,0,52,53,7,7,0,0,53,54,5,61,0,0,54,55,1,0,
  	0,0,55,56,3,5,2,0,56,2,1,0,0,0,57,59,7,8,0,0,58,57,1,0,0,0,58,59,1,0,
  	0,0,59,60,1,0,0,0,60,61,3,11,5,0,61,4,1,0,0,0,62,64,7,8,0,0,63,62,1,0,
  	0,0,63,64,1,0,0,0,64,67,1,0,0,0,65,68,3,11,5,0,66,68,3,7,3,0,67,65,1,
  	0,0,0,67,66,1,0,0,0,68,6,1,0,0,0,69,70,3,11,5,0,70,71,5,46,0,0,71,72,
  	3,11,5,0,72,76,1,0,0,0,73,74,5,46,0,0,74,76,3,11,5,0,75,69,1,0,0,0,75,
  	73,1,0,0,0,76,8,1,0,0,0,77,78,7,9,0,0,78,10,1,0,0,0,79,81,3,9,4,0,80,
  	79,1,0,0,0,81,82,1,0,0,0,82,80,1,0,0,0,82,83,1,0,0,0,83,12,1,0,0,0,84,
  	85,3,23,11,0,85,86,3,11,5,0,86,87,3,23,11,0,87,14,1,0,0,0,88,89,7,10,
  	0,0,89,16,1,0,0,0,90,93,3,15,7,0,91,93,3,9,4,0,92,90,1,0,0,0,92,91,1,
  	0,0,0,93,18,1,0,0,0,94,97,3,17,8,0,95,97,5,95,0,0,96,94,1,0,0,0,96,95,
  	1,0,0,0,97,20,1,0,0,0,98,101,3,19,9,0,99,101,7,11,0,0,100,98,1,0,0,0,
  	100,99,1,0,0,0,101,22,1,0,0,0,102,106,3,19,9,0,103,105,3,21,10,0,104,
  	103,1,0,0,0,105,108,1,0,0,0,106,104,1,0,0,0,106,107,1,0,0,0,107,24,1,
  	0,0,0,108,106,1,0,0,0,109,110,7,12,0,0,110,26,1,0,0,0,111,114,3,25,12,
  	0,112,114,7,13,0,0,113,111,1,0,0,0,113,112,1,0,0,0,114,28,1,0,0,0,115,
  	117,5,47,0,0,116,118,5,47,0,0,117,116,1,0,0,0,118,119,1,0,0,0,119,117,
  	1,0,0,0,119,120,1,0,0,0,120,146,1,0,0,0,121,123,5,42,0,0,122,124,5,42,
  	0,0,123,122,1,0,0,0,124,125,1,0,0,0,125,123,1,0,0,0,125,126,1,0,0,0,126,
  	146,1,0,0,0,127,129,5,45,0,0,128,130,5,45,0,0,129,128,1,0,0,0,130,131,
  	1,0,0,0,131,129,1,0,0,0,131,132,1,0,0,0,132,146,1,0,0,0,133,135,5,43,
  	0,0,134,136,5,43,0,0,135,134,1,0,0,0,136,137,1,0,0,0,137,135,1,0,0,0,
  	137,138,1,0,0,0,138,146,1,0,0,0,139,141,5,61,0,0,140,142,5,61,0,0,141,
  	140,1,0,0,0,142,143,1,0,0,0,143,141,1,0,0,0,143,144,1,0,0,0,144,146,1,
  	0,0,0,145,115,1,0,0,0,145,121,1,0,0,0,145,127,1,0,0,0,145,133,1,0,0,0,
  	145,139,1,0,0,0,146,30,1,0,0,0,147,163,3,27,13,0,148,150,3,27,13,0,149,
  	148,1,0,0,0,149,150,1,0,0,0,150,151,1,0,0,0,151,163,3,29,14,0,152,153,
  	7,14,0,0,153,154,7,7,0,0,154,155,7,15,0,0,155,156,7,4,0,0,156,157,7,14,
  	0,0,157,158,7,16,0,0,158,160,1,0,0,0,159,161,7,2,0,0,160,159,1,0,0,0,
  	160,161,1,0,0,0,161,163,1,0,0,0,162,147,1,0,0,0,162,149,1,0,0,0,162,152,
  	1,0,0,0,163,32,1,0,0,0,164,166,7,17,0,0,165,164,1,0,0,0,166,167,1,0,0,
  	0,167,165,1,0,0,0,167,168,1,0,0,0,168,169,1,0,0,0,169,170,6,16,0,0,170,
  	34,1,0,0,0,171,173,3,25,12,0,172,171,1,0,0,0,173,174,1,0,0,0,174,172,
  	1,0,0,0,174,175,1,0,0,0,175,179,1,0,0,0,176,178,8,18,0,0,177,176,1,0,
  	0,0,178,181,1,0,0,0,179,177,1,0,0,0,179,180,1,0,0,0,180,185,1,0,0,0,181,
  	179,1,0,0,0,182,184,3,25,12,0,183,182,1,0,0,0,184,187,1,0,0,0,185,183,
  	1,0,0,0,185,186,1,0,0,0,186,191,1,0,0,0,187,185,1,0,0,0,188,190,8,18,
  	0,0,189,188,1,0,0,0,190,193,1,0,0,0,191,189,1,0,0,0,191,192,1,0,0,0,192,
  	194,1,0,0,0,193,191,1,0,0,0,194,195,6,17,1,0,195,36,1,0,0,0,196,201,5,
  	40,0,0,197,200,3,37,18,0,198,200,9,0,0,0,199,197,1,0,0,0,199,198,1,0,
  	0,0,200,203,1,0,0,0,201,202,1,0,0,0,201,199,1,0,0,0,202,204,1,0,0,0,203,
  	201,1,0,0,0,204,205,5,41,0,0,205,206,1,0,0,0,206,207,6,18,1,0,207,38,
  	1,0,0,0,208,209,5,47,0,0,209,210,5,42,0,0,210,215,1,0,0,0,211,214,3,39,
  	19,0,212,214,9,0,0,0,213,211,1,0,0,0,213,212,1,0,0,0,214,217,1,0,0,0,
  	215,216,1,0,0,0,215,213,1,0,0,0,216,218,1,0,0,0,217,215,1,0,0,0,218,219,
  	5,42,0,0,219,220,5,47,0,0,220,221,1,0,0,0,221,222,6,19,1,0,222,40,1,0,
  	0,0,223,227,3,31,15,0,224,226,7,19,0,0,225,224,1,0,0,0,226,229,1,0,0,
  	0,227,225,1,0,0,0,227,228,1,0,0,0,228,231,1,0,0,0,229,227,1,0,0,0,230,
  	232,7,18,0,0,231,230,1,0,0,0,232,233,1,0,0,0,233,231,1,0,0,0,233,234,
  	1,0,0,0,234,235,1,0,0,0,235,236,6,20,1,0,236,42,1,0,0,0,237,241,3,31,
  	15,0,238,240,8,18,0,0,239,238,1,0,0,0,240,243,1,0,0,0,241,239,1,0,0,0,
  	241,242,1,0,0,0,242,244,1,0,0,0,243,241,1,0,0,0,244,245,6,21,1,0,245,
  	44,1,0,0,0,32,0,58,63,67,75,82,92,96,100,106,113,119,125,131,137,143,
  	145,149,160,162,167,174,179,185,191,199,201,213,215,227,233,241,2,6,0,
  	0,0,1,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  isdmrlexerLexerStaticData = std::move(staticData);
}

}

IsdMRLexer::IsdMRLexer(CharStream *input) : Lexer(input) {
  IsdMRLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *isdmrlexerLexerStaticData->atn, isdmrlexerLexerStaticData->decisionToDFA, isdmrlexerLexerStaticData->sharedContextCache);
}

IsdMRLexer::~IsdMRLexer() {
  delete _interpreter;
}

std::string IsdMRLexer::getGrammarFileName() const {
  return "IsdMRLexer.g4";
}

const std::vector<std::string>& IsdMRLexer::getRuleNames() const {
  return isdmrlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& IsdMRLexer::getChannelNames() const {
  return isdmrlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& IsdMRLexer::getModeNames() const {
  return isdmrlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& IsdMRLexer::getVocabulary() const {
  return isdmrlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView IsdMRLexer::getSerializedATN() const {
  return isdmrlexerLexerStaticData->serializedATN;
}

const atn::ATN& IsdMRLexer::getATN() const {
  return *isdmrlexerLexerStaticData->atn;
}




void IsdMRLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  isdmrlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(isdmrlexerLexerOnceFlag, isdmrlexerLexerInitialize);
#endif
}
