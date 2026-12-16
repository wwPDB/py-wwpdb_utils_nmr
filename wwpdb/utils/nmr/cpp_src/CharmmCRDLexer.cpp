
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CharmmCRDLexer.g4 by ANTLR 4.13.2


#include "CharmmCRDLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct CharmmCRDLexerStaticData final {
  CharmmCRDLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  CharmmCRDLexerStaticData(const CharmmCRDLexerStaticData&) = delete;
  CharmmCRDLexerStaticData(CharmmCRDLexerStaticData&&) = delete;
  CharmmCRDLexerStaticData& operator=(const CharmmCRDLexerStaticData&) = delete;
  CharmmCRDLexerStaticData& operator=(CharmmCRDLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag charmmcrdlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<CharmmCRDLexerStaticData> charmmcrdlexerLexerStaticData = nullptr;

void charmmcrdlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (charmmcrdlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(charmmcrdlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<CharmmCRDLexerStaticData>(
    std::vector<std::string>{
      "Integer", "Float", "Double_quote_string", "DEC_DOT_DEC", "DEC_DIGIT", 
      "DECIMAL", "COMMENT", "Ext", "Simple_name", "ALPHA", "ALPHA_NUM", 
      "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "INLINE_COMMENT_MARK", "COMMENT_MARK", 
      "COMMENT_CHARS", "COMMENT_HEADER", "SPACE", "CONTINUE", "INLINE_COMMENT", 
      "ENCLOSE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", "Any_name", 
      "SPACE_CM", "RETURN_CM"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE", "COMMENT_MODE"
    },
    std::vector<std::string>{
      "", "", "", "", "", "'EXT'"
    },
    std::vector<std::string>{
      "", "Integer", "Float", "Double_quote_string", "COMMENT", "Ext", "Simple_name", 
      "SPACE", "CONTINUE", "INLINE_COMMENT", "ENCLOSE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT", "Any_name", "SPACE_CM", "RETURN_CM"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,15,285,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,
  	2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,
  	13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,
  	20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,3,
  	0,58,8,0,1,0,1,0,1,1,3,1,63,8,1,1,1,1,1,3,1,67,8,1,1,2,1,2,5,2,71,8,2,
  	10,2,12,2,74,9,2,1,2,1,2,1,3,1,3,1,3,3,3,81,8,3,1,3,1,3,3,3,85,8,3,1,
  	4,1,4,1,5,4,5,90,8,5,11,5,12,5,91,1,6,4,6,95,8,6,11,6,12,6,96,1,6,1,6,
  	1,7,1,7,1,7,1,7,1,8,1,8,3,8,107,8,8,1,9,1,9,1,10,1,10,3,10,113,8,10,1,
  	11,1,11,3,11,117,8,11,1,12,1,12,3,12,121,8,12,1,13,1,13,5,13,125,8,13,
  	10,13,12,13,128,9,13,1,14,1,14,1,15,1,15,3,15,134,8,15,1,16,1,16,4,16,
  	138,8,16,11,16,12,16,139,1,16,1,16,4,16,144,8,16,11,16,12,16,145,1,16,
  	1,16,4,16,150,8,16,11,16,12,16,151,1,16,1,16,4,16,156,8,16,11,16,12,16,
  	157,1,16,1,16,4,16,162,8,16,11,16,12,16,163,1,16,1,16,4,16,168,8,16,11,
  	16,12,16,169,3,16,172,8,16,1,17,1,17,3,17,176,8,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,1,17,1,17,3,17,187,8,17,3,17,189,8,17,1,18,4,18,192,8,
  	18,11,18,12,18,193,1,18,1,18,1,19,4,19,199,8,19,11,19,12,19,200,1,19,
  	1,19,1,19,1,19,1,20,4,20,208,8,20,11,20,12,20,209,1,20,5,20,213,8,20,
  	10,20,12,20,216,9,20,1,20,5,20,219,8,20,10,20,12,20,222,9,20,1,20,5,20,
  	225,8,20,10,20,12,20,228,9,20,1,20,1,20,1,21,1,21,1,21,5,21,235,8,21,
  	10,21,12,21,238,9,21,1,21,1,21,1,21,1,21,1,22,1,22,5,22,246,8,22,10,22,
  	12,22,249,9,22,1,22,4,22,252,8,22,11,22,12,22,253,1,22,1,22,1,23,1,23,
  	5,23,260,8,23,10,23,12,23,263,9,23,1,23,1,23,1,24,4,24,268,8,24,11,24,
  	12,24,269,1,25,4,25,273,8,25,11,25,12,25,274,1,25,1,25,1,26,4,26,280,
  	8,26,11,26,12,26,281,1,26,1,26,1,236,0,27,2,1,4,2,6,3,8,0,10,0,12,0,14,
  	4,16,5,18,6,20,0,22,0,24,0,26,0,28,0,30,0,32,0,34,0,36,0,38,7,40,8,42,
  	9,44,10,46,11,48,12,50,13,52,14,54,15,2,0,1,9,2,0,43,43,45,45,3,0,10,
  	10,13,13,34,34,1,0,48,57,3,0,33,33,35,35,42,42,2,0,65,90,97,122,4,0,34,
  	34,39,39,42,43,45,46,3,0,9,10,13,13,32,32,2,0,10,10,13,13,2,0,9,9,32,
  	32,314,0,2,1,0,0,0,0,4,1,0,0,0,0,6,1,0,0,0,0,14,1,0,0,0,0,16,1,0,0,0,
  	0,18,1,0,0,0,0,38,1,0,0,0,0,40,1,0,0,0,0,42,1,0,0,0,0,44,1,0,0,0,0,46,
  	1,0,0,0,0,48,1,0,0,0,1,50,1,0,0,0,1,52,1,0,0,0,1,54,1,0,0,0,2,57,1,0,
  	0,0,4,62,1,0,0,0,6,68,1,0,0,0,8,84,1,0,0,0,10,86,1,0,0,0,12,89,1,0,0,
  	0,14,94,1,0,0,0,16,100,1,0,0,0,18,106,1,0,0,0,20,108,1,0,0,0,22,112,1,
  	0,0,0,24,116,1,0,0,0,26,120,1,0,0,0,28,122,1,0,0,0,30,129,1,0,0,0,32,
  	133,1,0,0,0,34,171,1,0,0,0,36,188,1,0,0,0,38,191,1,0,0,0,40,198,1,0,0,
  	0,42,207,1,0,0,0,44,231,1,0,0,0,46,243,1,0,0,0,48,257,1,0,0,0,50,267,
  	1,0,0,0,52,272,1,0,0,0,54,279,1,0,0,0,56,58,5,45,0,0,57,56,1,0,0,0,57,
  	58,1,0,0,0,58,59,1,0,0,0,59,60,3,12,5,0,60,3,1,0,0,0,61,63,7,0,0,0,62,
  	61,1,0,0,0,62,63,1,0,0,0,63,66,1,0,0,0,64,67,3,12,5,0,65,67,3,8,3,0,66,
  	64,1,0,0,0,66,65,1,0,0,0,67,5,1,0,0,0,68,72,5,34,0,0,69,71,8,1,0,0,70,
  	69,1,0,0,0,71,74,1,0,0,0,72,70,1,0,0,0,72,73,1,0,0,0,73,75,1,0,0,0,74,
  	72,1,0,0,0,75,76,5,34,0,0,76,7,1,0,0,0,77,78,3,12,5,0,78,80,5,46,0,0,
  	79,81,3,12,5,0,80,79,1,0,0,0,80,81,1,0,0,0,81,85,1,0,0,0,82,83,5,46,0,
  	0,83,85,3,12,5,0,84,77,1,0,0,0,84,82,1,0,0,0,85,9,1,0,0,0,86,87,7,2,0,
  	0,87,11,1,0,0,0,88,90,3,10,4,0,89,88,1,0,0,0,90,91,1,0,0,0,91,89,1,0,
  	0,0,91,92,1,0,0,0,92,13,1,0,0,0,93,95,7,3,0,0,94,93,1,0,0,0,95,96,1,0,
  	0,0,96,94,1,0,0,0,96,97,1,0,0,0,97,98,1,0,0,0,98,99,6,6,0,0,99,15,1,0,
  	0,0,100,101,5,69,0,0,101,102,5,88,0,0,102,103,5,84,0,0,103,17,1,0,0,0,
  	104,107,3,28,13,0,105,107,3,16,7,0,106,104,1,0,0,0,106,105,1,0,0,0,107,
  	19,1,0,0,0,108,109,7,4,0,0,109,21,1,0,0,0,110,113,3,20,9,0,111,113,3,
  	10,4,0,112,110,1,0,0,0,112,111,1,0,0,0,113,23,1,0,0,0,114,117,3,22,10,
  	0,115,117,5,95,0,0,116,114,1,0,0,0,116,115,1,0,0,0,117,25,1,0,0,0,118,
  	121,3,24,11,0,119,121,7,5,0,0,120,118,1,0,0,0,120,119,1,0,0,0,121,27,
  	1,0,0,0,122,126,3,24,11,0,123,125,3,26,12,0,124,123,1,0,0,0,125,128,1,
  	0,0,0,126,124,1,0,0,0,126,127,1,0,0,0,127,29,1,0,0,0,128,126,1,0,0,0,
  	129,130,5,59,0,0,130,31,1,0,0,0,131,134,3,30,14,0,132,134,5,92,0,0,133,
  	131,1,0,0,0,133,132,1,0,0,0,134,33,1,0,0,0,135,137,5,47,0,0,136,138,5,
  	47,0,0,137,136,1,0,0,0,138,139,1,0,0,0,139,137,1,0,0,0,139,140,1,0,0,
  	0,140,172,1,0,0,0,141,143,5,42,0,0,142,144,5,42,0,0,143,142,1,0,0,0,144,
  	145,1,0,0,0,145,143,1,0,0,0,145,146,1,0,0,0,146,172,1,0,0,0,147,149,5,
  	45,0,0,148,150,5,45,0,0,149,148,1,0,0,0,150,151,1,0,0,0,151,149,1,0,0,
  	0,151,152,1,0,0,0,152,172,1,0,0,0,153,155,5,43,0,0,154,156,5,43,0,0,155,
  	154,1,0,0,0,156,157,1,0,0,0,157,155,1,0,0,0,157,158,1,0,0,0,158,172,1,
  	0,0,0,159,161,5,61,0,0,160,162,5,61,0,0,161,160,1,0,0,0,162,163,1,0,0,
  	0,163,161,1,0,0,0,163,164,1,0,0,0,164,172,1,0,0,0,165,167,5,62,0,0,166,
  	168,5,62,0,0,167,166,1,0,0,0,168,169,1,0,0,0,169,167,1,0,0,0,169,170,
  	1,0,0,0,170,172,1,0,0,0,171,135,1,0,0,0,171,141,1,0,0,0,171,147,1,0,0,
  	0,171,153,1,0,0,0,171,159,1,0,0,0,171,165,1,0,0,0,172,35,1,0,0,0,173,
  	189,3,32,15,0,174,176,3,32,15,0,175,174,1,0,0,0,175,176,1,0,0,0,176,177,
  	1,0,0,0,177,189,3,34,16,0,178,179,5,82,0,0,179,180,5,69,0,0,180,181,5,
  	77,0,0,181,182,5,65,0,0,182,183,5,82,0,0,183,184,5,75,0,0,184,186,1,0,
  	0,0,185,187,5,83,0,0,186,185,1,0,0,0,186,187,1,0,0,0,187,189,1,0,0,0,
  	188,173,1,0,0,0,188,175,1,0,0,0,188,178,1,0,0,0,189,37,1,0,0,0,190,192,
  	7,6,0,0,191,190,1,0,0,0,192,193,1,0,0,0,193,191,1,0,0,0,193,194,1,0,0,
  	0,194,195,1,0,0,0,195,196,6,18,1,0,196,39,1,0,0,0,197,199,5,45,0,0,198,
  	197,1,0,0,0,199,200,1,0,0,0,200,198,1,0,0,0,200,201,1,0,0,0,201,202,1,
  	0,0,0,202,203,3,38,18,0,203,204,1,0,0,0,204,205,6,19,1,0,205,41,1,0,0,
  	0,206,208,3,30,14,0,207,206,1,0,0,0,208,209,1,0,0,0,209,207,1,0,0,0,209,
  	210,1,0,0,0,210,214,1,0,0,0,211,213,8,7,0,0,212,211,1,0,0,0,213,216,1,
  	0,0,0,214,212,1,0,0,0,214,215,1,0,0,0,215,220,1,0,0,0,216,214,1,0,0,0,
  	217,219,3,30,14,0,218,217,1,0,0,0,219,222,1,0,0,0,220,218,1,0,0,0,220,
  	221,1,0,0,0,221,226,1,0,0,0,222,220,1,0,0,0,223,225,8,7,0,0,224,223,1,
  	0,0,0,225,228,1,0,0,0,226,224,1,0,0,0,226,227,1,0,0,0,227,229,1,0,0,0,
  	228,226,1,0,0,0,229,230,6,20,2,0,230,43,1,0,0,0,231,236,5,123,0,0,232,
  	235,3,44,21,0,233,235,9,0,0,0,234,232,1,0,0,0,234,233,1,0,0,0,235,238,
  	1,0,0,0,236,237,1,0,0,0,236,234,1,0,0,0,237,239,1,0,0,0,238,236,1,0,0,
  	0,239,240,5,125,0,0,240,241,1,0,0,0,241,242,6,21,2,0,242,45,1,0,0,0,243,
  	247,3,36,17,0,244,246,5,32,0,0,245,244,1,0,0,0,246,249,1,0,0,0,247,245,
  	1,0,0,0,247,248,1,0,0,0,248,251,1,0,0,0,249,247,1,0,0,0,250,252,7,7,0,
  	0,251,250,1,0,0,0,252,253,1,0,0,0,253,251,1,0,0,0,253,254,1,0,0,0,254,
  	255,1,0,0,0,255,256,6,22,2,0,256,47,1,0,0,0,257,261,3,36,17,0,258,260,
  	8,7,0,0,259,258,1,0,0,0,260,263,1,0,0,0,261,259,1,0,0,0,261,262,1,0,0,
  	0,262,264,1,0,0,0,263,261,1,0,0,0,264,265,6,23,2,0,265,49,1,0,0,0,266,
  	268,8,6,0,0,267,266,1,0,0,0,268,269,1,0,0,0,269,267,1,0,0,0,269,270,1,
  	0,0,0,270,51,1,0,0,0,271,273,7,8,0,0,272,271,1,0,0,0,273,274,1,0,0,0,
  	274,272,1,0,0,0,274,275,1,0,0,0,275,276,1,0,0,0,276,277,6,25,1,0,277,
  	53,1,0,0,0,278,280,7,7,0,0,279,278,1,0,0,0,280,281,1,0,0,0,281,279,1,
  	0,0,0,281,282,1,0,0,0,282,283,1,0,0,0,283,284,6,26,3,0,284,55,1,0,0,0,
  	40,0,1,57,62,66,72,80,84,91,96,106,112,116,120,126,133,139,145,151,157,
  	163,169,171,175,186,188,193,200,209,214,220,226,234,236,247,253,261,269,
  	274,281,4,2,1,0,6,0,0,0,1,0,2,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  charmmcrdlexerLexerStaticData = std::move(staticData);
}

}

CharmmCRDLexer::CharmmCRDLexer(CharStream *input) : Lexer(input) {
  CharmmCRDLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *charmmcrdlexerLexerStaticData->atn, charmmcrdlexerLexerStaticData->decisionToDFA, charmmcrdlexerLexerStaticData->sharedContextCache);
}

CharmmCRDLexer::~CharmmCRDLexer() {
  delete _interpreter;
}

std::string CharmmCRDLexer::getGrammarFileName() const {
  return "CharmmCRDLexer.g4";
}

const std::vector<std::string>& CharmmCRDLexer::getRuleNames() const {
  return charmmcrdlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& CharmmCRDLexer::getChannelNames() const {
  return charmmcrdlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& CharmmCRDLexer::getModeNames() const {
  return charmmcrdlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& CharmmCRDLexer::getVocabulary() const {
  return charmmcrdlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView CharmmCRDLexer::getSerializedATN() const {
  return charmmcrdlexerLexerStaticData->serializedATN;
}

const atn::ATN& CharmmCRDLexer::getATN() const {
  return *charmmcrdlexerLexerStaticData->atn;
}




void CharmmCRDLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  charmmcrdlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(charmmcrdlexerLexerOnceFlag, charmmcrdlexerLexerInitialize);
#endif
}
