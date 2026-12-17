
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
      "DECIMAL", "EMPTY_COMMENT", "COMMENT", "Ext", "Simple_name", "ALPHA", 
      "ALPHA_NUM", "START_CHAR", "NAME_CHAR", "SIMPLE_NAME", "INLINE_COMMENT_MARK", 
      "COMMENT_MARK", "COMMENT_CHARS", "COMMENT_HEADER", "SPACE", "CONTINUE", 
      "INLINE_COMMENT", "ENCLOSE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", 
      "Any_name", "SPACE_CM", "RETURN_CM"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE", "COMMENT_MODE"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "'EXT'"
    },
    std::vector<std::string>{
      "", "Integer", "Float", "Double_quote_string", "EMPTY_COMMENT", "COMMENT", 
      "Ext", "Simple_name", "SPACE", "CONTINUE", "INLINE_COMMENT", "ENCLOSE_COMMENT", 
      "SECTION_COMMENT", "LINE_COMMENT", "Any_name", "SPACE_CM", "RETURN_CM"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,16,308,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,
  	2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,
  	13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,
  	20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,
  	27,1,0,3,0,60,8,0,1,0,1,0,1,1,3,1,65,8,1,1,1,1,1,3,1,69,8,1,1,2,1,2,5,
  	2,73,8,2,10,2,12,2,76,9,2,1,2,1,2,1,3,1,3,1,3,3,3,83,8,3,1,3,1,3,3,3,
  	87,8,3,1,4,1,4,1,5,4,5,92,8,5,11,5,12,5,93,1,6,4,6,97,8,6,11,6,12,6,98,
  	1,6,5,6,102,8,6,10,6,12,6,105,9,6,1,6,3,6,108,8,6,1,6,4,6,111,8,6,11,
  	6,12,6,112,1,6,1,6,1,7,4,7,118,8,7,11,7,12,7,119,1,7,1,7,1,8,1,8,1,8,
  	1,8,1,9,1,9,3,9,130,8,9,1,10,1,10,1,11,1,11,3,11,136,8,11,1,12,1,12,3,
  	12,140,8,12,1,13,1,13,3,13,144,8,13,1,14,1,14,5,14,148,8,14,10,14,12,
  	14,151,9,14,1,15,1,15,1,16,1,16,3,16,157,8,16,1,17,1,17,4,17,161,8,17,
  	11,17,12,17,162,1,17,1,17,4,17,167,8,17,11,17,12,17,168,1,17,1,17,4,17,
  	173,8,17,11,17,12,17,174,1,17,1,17,4,17,179,8,17,11,17,12,17,180,1,17,
  	1,17,4,17,185,8,17,11,17,12,17,186,1,17,1,17,4,17,191,8,17,11,17,12,17,
  	192,3,17,195,8,17,1,18,1,18,3,18,199,8,18,1,18,1,18,1,18,1,18,1,18,1,
  	18,1,18,1,18,1,18,3,18,210,8,18,3,18,212,8,18,1,19,4,19,215,8,19,11,19,
  	12,19,216,1,19,1,19,1,20,4,20,222,8,20,11,20,12,20,223,1,20,1,20,1,20,
  	1,20,1,21,4,21,231,8,21,11,21,12,21,232,1,21,5,21,236,8,21,10,21,12,21,
  	239,9,21,1,21,5,21,242,8,21,10,21,12,21,245,9,21,1,21,5,21,248,8,21,10,
  	21,12,21,251,9,21,1,21,1,21,1,22,1,22,1,22,5,22,258,8,22,10,22,12,22,
  	261,9,22,1,22,1,22,1,22,1,22,1,23,1,23,5,23,269,8,23,10,23,12,23,272,
  	9,23,1,23,4,23,275,8,23,11,23,12,23,276,1,23,1,23,1,24,1,24,5,24,283,
  	8,24,10,24,12,24,286,9,24,1,24,1,24,1,25,4,25,291,8,25,11,25,12,25,292,
  	1,26,4,26,296,8,26,11,26,12,26,297,1,26,1,26,1,27,4,27,303,8,27,11,27,
  	12,27,304,1,27,1,27,1,259,0,28,2,1,4,2,6,3,8,0,10,0,12,0,14,4,16,5,18,
  	6,20,7,22,0,24,0,26,0,28,0,30,0,32,0,34,0,36,0,38,0,40,8,42,9,44,10,46,
  	11,48,12,50,13,52,14,54,15,56,16,2,0,1,9,2,0,43,43,45,45,3,0,10,10,13,
  	13,34,34,1,0,48,57,3,0,33,33,35,35,42,42,2,0,10,10,13,13,2,0,65,90,97,
  	122,4,0,34,34,39,39,42,43,45,46,3,0,9,10,13,13,32,32,2,0,9,9,32,32,341,
  	0,2,1,0,0,0,0,4,1,0,0,0,0,6,1,0,0,0,0,14,1,0,0,0,0,16,1,0,0,0,0,18,1,
  	0,0,0,0,20,1,0,0,0,0,40,1,0,0,0,0,42,1,0,0,0,0,44,1,0,0,0,0,46,1,0,0,
  	0,0,48,1,0,0,0,0,50,1,0,0,0,1,52,1,0,0,0,1,54,1,0,0,0,1,56,1,0,0,0,2,
  	59,1,0,0,0,4,64,1,0,0,0,6,70,1,0,0,0,8,86,1,0,0,0,10,88,1,0,0,0,12,91,
  	1,0,0,0,14,96,1,0,0,0,16,117,1,0,0,0,18,123,1,0,0,0,20,129,1,0,0,0,22,
  	131,1,0,0,0,24,135,1,0,0,0,26,139,1,0,0,0,28,143,1,0,0,0,30,145,1,0,0,
  	0,32,152,1,0,0,0,34,156,1,0,0,0,36,194,1,0,0,0,38,211,1,0,0,0,40,214,
  	1,0,0,0,42,221,1,0,0,0,44,230,1,0,0,0,46,254,1,0,0,0,48,266,1,0,0,0,50,
  	280,1,0,0,0,52,290,1,0,0,0,54,295,1,0,0,0,56,302,1,0,0,0,58,60,5,45,0,
  	0,59,58,1,0,0,0,59,60,1,0,0,0,60,61,1,0,0,0,61,62,3,12,5,0,62,3,1,0,0,
  	0,63,65,7,0,0,0,64,63,1,0,0,0,64,65,1,0,0,0,65,68,1,0,0,0,66,69,3,12,
  	5,0,67,69,3,8,3,0,68,66,1,0,0,0,68,67,1,0,0,0,69,5,1,0,0,0,70,74,5,34,
  	0,0,71,73,8,1,0,0,72,71,1,0,0,0,73,76,1,0,0,0,74,72,1,0,0,0,74,75,1,0,
  	0,0,75,77,1,0,0,0,76,74,1,0,0,0,77,78,5,34,0,0,78,7,1,0,0,0,79,80,3,12,
  	5,0,80,82,5,46,0,0,81,83,3,12,5,0,82,81,1,0,0,0,82,83,1,0,0,0,83,87,1,
  	0,0,0,84,85,5,46,0,0,85,87,3,12,5,0,86,79,1,0,0,0,86,84,1,0,0,0,87,9,
  	1,0,0,0,88,89,7,2,0,0,89,11,1,0,0,0,90,92,3,10,4,0,91,90,1,0,0,0,92,93,
  	1,0,0,0,93,91,1,0,0,0,93,94,1,0,0,0,94,13,1,0,0,0,95,97,7,3,0,0,96,95,
  	1,0,0,0,97,98,1,0,0,0,98,96,1,0,0,0,98,99,1,0,0,0,99,107,1,0,0,0,100,
  	102,5,32,0,0,101,100,1,0,0,0,102,105,1,0,0,0,103,101,1,0,0,0,103,104,
  	1,0,0,0,104,108,1,0,0,0,105,103,1,0,0,0,106,108,3,36,17,0,107,103,1,0,
  	0,0,107,106,1,0,0,0,108,110,1,0,0,0,109,111,7,4,0,0,110,109,1,0,0,0,111,
  	112,1,0,0,0,112,110,1,0,0,0,112,113,1,0,0,0,113,114,1,0,0,0,114,115,6,
  	6,0,0,115,15,1,0,0,0,116,118,7,3,0,0,117,116,1,0,0,0,118,119,1,0,0,0,
  	119,117,1,0,0,0,119,120,1,0,0,0,120,121,1,0,0,0,121,122,6,7,1,0,122,17,
  	1,0,0,0,123,124,5,69,0,0,124,125,5,88,0,0,125,126,5,84,0,0,126,19,1,0,
  	0,0,127,130,3,30,14,0,128,130,3,18,8,0,129,127,1,0,0,0,129,128,1,0,0,
  	0,130,21,1,0,0,0,131,132,7,5,0,0,132,23,1,0,0,0,133,136,3,22,10,0,134,
  	136,3,10,4,0,135,133,1,0,0,0,135,134,1,0,0,0,136,25,1,0,0,0,137,140,3,
  	24,11,0,138,140,5,95,0,0,139,137,1,0,0,0,139,138,1,0,0,0,140,27,1,0,0,
  	0,141,144,3,26,12,0,142,144,7,6,0,0,143,141,1,0,0,0,143,142,1,0,0,0,144,
  	29,1,0,0,0,145,149,3,26,12,0,146,148,3,28,13,0,147,146,1,0,0,0,148,151,
  	1,0,0,0,149,147,1,0,0,0,149,150,1,0,0,0,150,31,1,0,0,0,151,149,1,0,0,
  	0,152,153,5,59,0,0,153,33,1,0,0,0,154,157,3,32,15,0,155,157,5,92,0,0,
  	156,154,1,0,0,0,156,155,1,0,0,0,157,35,1,0,0,0,158,160,5,47,0,0,159,161,
  	5,47,0,0,160,159,1,0,0,0,161,162,1,0,0,0,162,160,1,0,0,0,162,163,1,0,
  	0,0,163,195,1,0,0,0,164,166,5,42,0,0,165,167,5,42,0,0,166,165,1,0,0,0,
  	167,168,1,0,0,0,168,166,1,0,0,0,168,169,1,0,0,0,169,195,1,0,0,0,170,172,
  	5,45,0,0,171,173,5,45,0,0,172,171,1,0,0,0,173,174,1,0,0,0,174,172,1,0,
  	0,0,174,175,1,0,0,0,175,195,1,0,0,0,176,178,5,43,0,0,177,179,5,43,0,0,
  	178,177,1,0,0,0,179,180,1,0,0,0,180,178,1,0,0,0,180,181,1,0,0,0,181,195,
  	1,0,0,0,182,184,5,61,0,0,183,185,5,61,0,0,184,183,1,0,0,0,185,186,1,0,
  	0,0,186,184,1,0,0,0,186,187,1,0,0,0,187,195,1,0,0,0,188,190,5,62,0,0,
  	189,191,5,62,0,0,190,189,1,0,0,0,191,192,1,0,0,0,192,190,1,0,0,0,192,
  	193,1,0,0,0,193,195,1,0,0,0,194,158,1,0,0,0,194,164,1,0,0,0,194,170,1,
  	0,0,0,194,176,1,0,0,0,194,182,1,0,0,0,194,188,1,0,0,0,195,37,1,0,0,0,
  	196,212,3,34,16,0,197,199,3,34,16,0,198,197,1,0,0,0,198,199,1,0,0,0,199,
  	200,1,0,0,0,200,212,3,36,17,0,201,202,5,82,0,0,202,203,5,69,0,0,203,204,
  	5,77,0,0,204,205,5,65,0,0,205,206,5,82,0,0,206,207,5,75,0,0,207,209,1,
  	0,0,0,208,210,5,83,0,0,209,208,1,0,0,0,209,210,1,0,0,0,210,212,1,0,0,
  	0,211,196,1,0,0,0,211,198,1,0,0,0,211,201,1,0,0,0,212,39,1,0,0,0,213,
  	215,7,7,0,0,214,213,1,0,0,0,215,216,1,0,0,0,216,214,1,0,0,0,216,217,1,
  	0,0,0,217,218,1,0,0,0,218,219,6,19,2,0,219,41,1,0,0,0,220,222,5,45,0,
  	0,221,220,1,0,0,0,222,223,1,0,0,0,223,221,1,0,0,0,223,224,1,0,0,0,224,
  	225,1,0,0,0,225,226,3,40,19,0,226,227,1,0,0,0,227,228,6,20,2,0,228,43,
  	1,0,0,0,229,231,3,32,15,0,230,229,1,0,0,0,231,232,1,0,0,0,232,230,1,0,
  	0,0,232,233,1,0,0,0,233,237,1,0,0,0,234,236,8,4,0,0,235,234,1,0,0,0,236,
  	239,1,0,0,0,237,235,1,0,0,0,237,238,1,0,0,0,238,243,1,0,0,0,239,237,1,
  	0,0,0,240,242,3,32,15,0,241,240,1,0,0,0,242,245,1,0,0,0,243,241,1,0,0,
  	0,243,244,1,0,0,0,244,249,1,0,0,0,245,243,1,0,0,0,246,248,8,4,0,0,247,
  	246,1,0,0,0,248,251,1,0,0,0,249,247,1,0,0,0,249,250,1,0,0,0,250,252,1,
  	0,0,0,251,249,1,0,0,0,252,253,6,21,0,0,253,45,1,0,0,0,254,259,5,123,0,
  	0,255,258,3,46,22,0,256,258,9,0,0,0,257,255,1,0,0,0,257,256,1,0,0,0,258,
  	261,1,0,0,0,259,260,1,0,0,0,259,257,1,0,0,0,260,262,1,0,0,0,261,259,1,
  	0,0,0,262,263,5,125,0,0,263,264,1,0,0,0,264,265,6,22,0,0,265,47,1,0,0,
  	0,266,270,3,38,18,0,267,269,5,32,0,0,268,267,1,0,0,0,269,272,1,0,0,0,
  	270,268,1,0,0,0,270,271,1,0,0,0,271,274,1,0,0,0,272,270,1,0,0,0,273,275,
  	7,4,0,0,274,273,1,0,0,0,275,276,1,0,0,0,276,274,1,0,0,0,276,277,1,0,0,
  	0,277,278,1,0,0,0,278,279,6,23,0,0,279,49,1,0,0,0,280,284,3,38,18,0,281,
  	283,8,4,0,0,282,281,1,0,0,0,283,286,1,0,0,0,284,282,1,0,0,0,284,285,1,
  	0,0,0,285,287,1,0,0,0,286,284,1,0,0,0,287,288,6,24,0,0,288,51,1,0,0,0,
  	289,291,8,7,0,0,290,289,1,0,0,0,291,292,1,0,0,0,292,290,1,0,0,0,292,293,
  	1,0,0,0,293,53,1,0,0,0,294,296,7,8,0,0,295,294,1,0,0,0,296,297,1,0,0,
  	0,297,295,1,0,0,0,297,298,1,0,0,0,298,299,1,0,0,0,299,300,6,26,2,0,300,
  	55,1,0,0,0,301,303,7,4,0,0,302,301,1,0,0,0,303,304,1,0,0,0,304,302,1,
  	0,0,0,304,305,1,0,0,0,305,306,1,0,0,0,306,307,6,27,3,0,307,57,1,0,0,0,
  	44,0,1,59,64,68,74,82,86,93,98,103,107,112,119,129,135,139,143,149,156,
  	162,168,174,180,186,192,194,198,209,211,216,223,232,237,243,249,257,259,
  	270,276,284,292,297,304,4,0,1,0,2,1,0,6,0,0,2,0,0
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
