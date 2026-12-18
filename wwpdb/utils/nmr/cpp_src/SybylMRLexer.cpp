
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/SybylMRLexer.g4 by ANTLR 4.13.2


#include "SybylMRLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct SybylMRLexerStaticData final {
  SybylMRLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  SybylMRLexerStaticData(const SybylMRLexerStaticData&) = delete;
  SybylMRLexerStaticData(SybylMRLexerStaticData&&) = delete;
  SybylMRLexerStaticData& operator=(const SybylMRLexerStaticData&) = delete;
  SybylMRLexerStaticData& operator=(SybylMRLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag sybylmrlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<SybylMRLexerStaticData> sybylmrlexerLexerStaticData = nullptr;

void sybylmrlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (sybylmrlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(sybylmrlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<SybylMRLexerStaticData>(
    std::vector<std::string>{
      "Atom1", "Atom2", "Lower", "Upper", "Integer", "Float", "Float_DecimalComma", 
      "DEC_DOT_DEC", "DEC_COM_DEC", "DEC_DIGIT", "DECIMAL", "Atom_selection", 
      "ALPHA", "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "INLINE_COMMENT_MARK", 
      "COMMENT_MARK", "COMMENT_CHARS", "COMMENT_HEADER", "SPACE", "INLINE_COMMENT", 
      "ENCLOSE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
      "", "'ATOM1'", "'ATOM2'", "'LOWER'", "'UPPER'"
    },
    std::vector<std::string>{
      "", "Atom1", "Atom2", "Lower", "Upper", "Integer", "Float", "Float_DecimalComma", 
      "Atom_selection", "SPACE", "INLINE_COMMENT", "ENCLOSE_COMMENT", "CSTYLE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,14,284,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,1,0,1,0,1,
  	0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,1,1,1,2,1,2,1,2,1,2,1,2,1,2,1,3,1,3,1,3,
  	1,3,1,3,1,3,1,4,3,4,81,8,4,1,4,1,4,1,5,3,5,86,8,5,1,5,1,5,3,5,90,8,5,
  	1,6,3,6,93,8,6,1,6,1,6,1,7,1,7,1,7,3,7,100,8,7,1,7,1,7,3,7,104,8,7,1,
  	8,1,8,1,8,3,8,109,8,8,1,8,1,8,3,8,113,8,8,1,9,1,9,1,10,4,10,118,8,10,
  	11,10,12,10,119,1,11,1,11,1,11,1,11,1,11,1,12,1,12,1,13,1,13,3,13,131,
  	8,13,1,14,1,14,3,14,135,8,14,1,15,1,15,3,15,139,8,15,1,16,1,16,5,16,143,
  	8,16,10,16,12,16,146,9,16,1,17,1,17,1,18,1,18,3,18,152,8,18,1,19,1,19,
  	4,19,156,8,19,11,19,12,19,157,1,19,1,19,4,19,162,8,19,11,19,12,19,163,
  	1,19,1,19,4,19,168,8,19,11,19,12,19,169,1,19,1,19,4,19,174,8,19,11,19,
  	12,19,175,1,19,1,19,4,19,180,8,19,11,19,12,19,181,3,19,184,8,19,1,20,
  	1,20,3,20,188,8,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,3,20,
  	199,8,20,3,20,201,8,20,1,21,4,21,204,8,21,11,21,12,21,205,1,21,1,21,1,
  	22,4,22,211,8,22,11,22,12,22,212,1,22,5,22,216,8,22,10,22,12,22,219,9,
  	22,1,22,5,22,222,8,22,10,22,12,22,225,9,22,1,22,5,22,228,8,22,10,22,12,
  	22,231,9,22,1,22,1,22,1,23,1,23,1,23,5,23,238,8,23,10,23,12,23,241,9,
  	23,1,23,1,23,1,23,1,23,1,24,1,24,1,24,1,24,1,24,5,24,252,8,24,10,24,12,
  	24,255,9,24,1,24,1,24,1,24,1,24,1,24,1,25,1,25,5,25,264,8,25,10,25,12,
  	25,267,9,25,1,25,4,25,270,8,25,11,25,12,25,271,1,25,1,25,1,26,1,26,5,
  	26,278,8,26,10,26,12,26,281,9,26,1,26,1,26,2,239,253,0,27,1,1,3,2,5,3,
  	7,4,9,5,11,6,13,7,15,0,17,0,19,0,21,0,23,8,25,0,27,0,29,0,31,0,33,0,35,
  	0,37,0,39,0,41,0,43,9,45,10,47,11,49,12,51,13,53,14,1,0,21,2,0,65,65,
  	97,97,2,0,84,84,116,116,2,0,79,79,111,111,2,0,77,77,109,109,2,0,76,76,
  	108,108,2,0,87,87,119,119,2,0,69,69,101,101,2,0,82,82,114,114,2,0,85,
  	85,117,117,2,0,80,80,112,112,2,0,43,43,45,45,1,0,48,57,2,0,65,90,97,122,
  	5,0,34,35,39,39,42,43,45,46,124,124,3,0,33,33,35,35,59,59,2,0,38,38,92,
  	92,2,0,75,75,107,107,2,0,83,83,115,115,3,0,9,10,13,13,32,32,2,0,10,10,
  	13,13,2,0,9,9,32,32,309,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,
  	0,0,9,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,23,1,0,0,0,0,43,1,0,0,0,0,45,
  	1,0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,0,51,1,0,0,0,0,53,1,0,0,0,1,55,1,0,
  	0,0,3,61,1,0,0,0,5,67,1,0,0,0,7,73,1,0,0,0,9,80,1,0,0,0,11,85,1,0,0,0,
  	13,92,1,0,0,0,15,103,1,0,0,0,17,112,1,0,0,0,19,114,1,0,0,0,21,117,1,0,
  	0,0,23,121,1,0,0,0,25,126,1,0,0,0,27,130,1,0,0,0,29,134,1,0,0,0,31,138,
  	1,0,0,0,33,140,1,0,0,0,35,147,1,0,0,0,37,151,1,0,0,0,39,183,1,0,0,0,41,
  	200,1,0,0,0,43,203,1,0,0,0,45,210,1,0,0,0,47,234,1,0,0,0,49,246,1,0,0,
  	0,51,261,1,0,0,0,53,275,1,0,0,0,55,56,7,0,0,0,56,57,7,1,0,0,57,58,7,2,
  	0,0,58,59,7,3,0,0,59,60,5,49,0,0,60,2,1,0,0,0,61,62,7,0,0,0,62,63,7,1,
  	0,0,63,64,7,2,0,0,64,65,7,3,0,0,65,66,5,50,0,0,66,4,1,0,0,0,67,68,7,4,
  	0,0,68,69,7,2,0,0,69,70,7,5,0,0,70,71,7,6,0,0,71,72,7,7,0,0,72,6,1,0,
  	0,0,73,74,7,8,0,0,74,75,7,9,0,0,75,76,7,9,0,0,76,77,7,6,0,0,77,78,7,7,
  	0,0,78,8,1,0,0,0,79,81,7,10,0,0,80,79,1,0,0,0,80,81,1,0,0,0,81,82,1,0,
  	0,0,82,83,3,21,10,0,83,10,1,0,0,0,84,86,7,10,0,0,85,84,1,0,0,0,85,86,
  	1,0,0,0,86,89,1,0,0,0,87,90,3,21,10,0,88,90,3,15,7,0,89,87,1,0,0,0,89,
  	88,1,0,0,0,90,12,1,0,0,0,91,93,7,10,0,0,92,91,1,0,0,0,92,93,1,0,0,0,93,
  	94,1,0,0,0,94,95,3,17,8,0,95,14,1,0,0,0,96,97,3,21,10,0,97,99,5,46,0,
  	0,98,100,3,21,10,0,99,98,1,0,0,0,99,100,1,0,0,0,100,104,1,0,0,0,101,102,
  	5,46,0,0,102,104,3,21,10,0,103,96,1,0,0,0,103,101,1,0,0,0,104,16,1,0,
  	0,0,105,106,3,21,10,0,106,108,5,44,0,0,107,109,3,21,10,0,108,107,1,0,
  	0,0,108,109,1,0,0,0,109,113,1,0,0,0,110,111,5,44,0,0,111,113,3,21,10,
  	0,112,105,1,0,0,0,112,110,1,0,0,0,113,18,1,0,0,0,114,115,7,11,0,0,115,
  	20,1,0,0,0,116,118,3,19,9,0,117,116,1,0,0,0,118,119,1,0,0,0,119,117,1,
  	0,0,0,119,120,1,0,0,0,120,22,1,0,0,0,121,122,3,33,16,0,122,123,3,21,10,
  	0,123,124,5,46,0,0,124,125,3,33,16,0,125,24,1,0,0,0,126,127,7,12,0,0,
  	127,26,1,0,0,0,128,131,3,25,12,0,129,131,3,19,9,0,130,128,1,0,0,0,130,
  	129,1,0,0,0,131,28,1,0,0,0,132,135,3,27,13,0,133,135,5,95,0,0,134,132,
  	1,0,0,0,134,133,1,0,0,0,135,30,1,0,0,0,136,139,3,29,14,0,137,139,7,13,
  	0,0,138,136,1,0,0,0,138,137,1,0,0,0,139,32,1,0,0,0,140,144,3,29,14,0,
  	141,143,3,31,15,0,142,141,1,0,0,0,143,146,1,0,0,0,144,142,1,0,0,0,144,
  	145,1,0,0,0,145,34,1,0,0,0,146,144,1,0,0,0,147,148,7,14,0,0,148,36,1,
  	0,0,0,149,152,3,35,17,0,150,152,7,15,0,0,151,149,1,0,0,0,151,150,1,0,
  	0,0,152,38,1,0,0,0,153,155,5,47,0,0,154,156,5,47,0,0,155,154,1,0,0,0,
  	156,157,1,0,0,0,157,155,1,0,0,0,157,158,1,0,0,0,158,184,1,0,0,0,159,161,
  	5,42,0,0,160,162,5,42,0,0,161,160,1,0,0,0,162,163,1,0,0,0,163,161,1,0,
  	0,0,163,164,1,0,0,0,164,184,1,0,0,0,165,167,5,45,0,0,166,168,5,45,0,0,
  	167,166,1,0,0,0,168,169,1,0,0,0,169,167,1,0,0,0,169,170,1,0,0,0,170,184,
  	1,0,0,0,171,173,5,43,0,0,172,174,5,43,0,0,173,172,1,0,0,0,174,175,1,0,
  	0,0,175,173,1,0,0,0,175,176,1,0,0,0,176,184,1,0,0,0,177,179,5,61,0,0,
  	178,180,5,61,0,0,179,178,1,0,0,0,180,181,1,0,0,0,181,179,1,0,0,0,181,
  	182,1,0,0,0,182,184,1,0,0,0,183,153,1,0,0,0,183,159,1,0,0,0,183,165,1,
  	0,0,0,183,171,1,0,0,0,183,177,1,0,0,0,184,40,1,0,0,0,185,201,3,37,18,
  	0,186,188,3,37,18,0,187,186,1,0,0,0,187,188,1,0,0,0,188,189,1,0,0,0,189,
  	201,3,39,19,0,190,191,7,7,0,0,191,192,7,6,0,0,192,193,7,3,0,0,193,194,
  	7,0,0,0,194,195,7,7,0,0,195,196,7,16,0,0,196,198,1,0,0,0,197,199,7,17,
  	0,0,198,197,1,0,0,0,198,199,1,0,0,0,199,201,1,0,0,0,200,185,1,0,0,0,200,
  	187,1,0,0,0,200,190,1,0,0,0,201,42,1,0,0,0,202,204,7,18,0,0,203,202,1,
  	0,0,0,204,205,1,0,0,0,205,203,1,0,0,0,205,206,1,0,0,0,206,207,1,0,0,0,
  	207,208,6,21,0,0,208,44,1,0,0,0,209,211,3,35,17,0,210,209,1,0,0,0,211,
  	212,1,0,0,0,212,210,1,0,0,0,212,213,1,0,0,0,213,217,1,0,0,0,214,216,8,
  	19,0,0,215,214,1,0,0,0,216,219,1,0,0,0,217,215,1,0,0,0,217,218,1,0,0,
  	0,218,223,1,0,0,0,219,217,1,0,0,0,220,222,3,35,17,0,221,220,1,0,0,0,222,
  	225,1,0,0,0,223,221,1,0,0,0,223,224,1,0,0,0,224,229,1,0,0,0,225,223,1,
  	0,0,0,226,228,8,19,0,0,227,226,1,0,0,0,228,231,1,0,0,0,229,227,1,0,0,
  	0,229,230,1,0,0,0,230,232,1,0,0,0,231,229,1,0,0,0,232,233,6,22,1,0,233,
  	46,1,0,0,0,234,239,5,123,0,0,235,238,3,47,23,0,236,238,9,0,0,0,237,235,
  	1,0,0,0,237,236,1,0,0,0,238,241,1,0,0,0,239,240,1,0,0,0,239,237,1,0,0,
  	0,240,242,1,0,0,0,241,239,1,0,0,0,242,243,5,125,0,0,243,244,1,0,0,0,244,
  	245,6,23,1,0,245,48,1,0,0,0,246,247,5,47,0,0,247,248,5,42,0,0,248,253,
  	1,0,0,0,249,252,3,49,24,0,250,252,9,0,0,0,251,249,1,0,0,0,251,250,1,0,
  	0,0,252,255,1,0,0,0,253,254,1,0,0,0,253,251,1,0,0,0,254,256,1,0,0,0,255,
  	253,1,0,0,0,256,257,5,42,0,0,257,258,5,47,0,0,258,259,1,0,0,0,259,260,
  	6,24,1,0,260,50,1,0,0,0,261,265,3,41,20,0,262,264,7,20,0,0,263,262,1,
  	0,0,0,264,267,1,0,0,0,265,263,1,0,0,0,265,266,1,0,0,0,266,269,1,0,0,0,
  	267,265,1,0,0,0,268,270,7,19,0,0,269,268,1,0,0,0,270,271,1,0,0,0,271,
  	269,1,0,0,0,271,272,1,0,0,0,272,273,1,0,0,0,273,274,6,25,1,0,274,52,1,
  	0,0,0,275,279,3,41,20,0,276,278,8,19,0,0,277,276,1,0,0,0,278,281,1,0,
  	0,0,279,277,1,0,0,0,279,280,1,0,0,0,280,282,1,0,0,0,281,279,1,0,0,0,282,
  	283,6,26,1,0,283,54,1,0,0,0,36,0,80,85,89,92,99,103,108,112,119,130,134,
  	138,144,151,157,163,169,175,181,183,187,198,200,205,212,217,223,229,237,
  	239,251,253,265,271,279,2,6,0,0,0,1,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  sybylmrlexerLexerStaticData = std::move(staticData);
}

}

SybylMRLexer::SybylMRLexer(CharStream *input) : Lexer(input) {
  SybylMRLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *sybylmrlexerLexerStaticData->atn, sybylmrlexerLexerStaticData->decisionToDFA, sybylmrlexerLexerStaticData->sharedContextCache);
}

SybylMRLexer::~SybylMRLexer() {
  delete _interpreter;
}

std::string SybylMRLexer::getGrammarFileName() const {
  return "SybylMRLexer.g4";
}

const std::vector<std::string>& SybylMRLexer::getRuleNames() const {
  return sybylmrlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& SybylMRLexer::getChannelNames() const {
  return sybylmrlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& SybylMRLexer::getModeNames() const {
  return sybylmrlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& SybylMRLexer::getVocabulary() const {
  return sybylmrlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView SybylMRLexer::getSerializedATN() const {
  return sybylmrlexerLexerStaticData->serializedATN;
}

const atn::ATN& SybylMRLexer::getATN() const {
  return *sybylmrlexerLexerStaticData->atn;
}




void SybylMRLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  sybylmrlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(sybylmrlexerLexerOnceFlag, sybylmrlexerLexerInitialize);
#endif
}
