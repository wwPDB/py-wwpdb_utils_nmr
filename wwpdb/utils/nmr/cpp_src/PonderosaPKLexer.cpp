
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/PonderosaPKLexer.g4 by ANTLR 4.13.2


#include "PonderosaPKLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct PonderosaPKLexerStaticData final {
  PonderosaPKLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PonderosaPKLexerStaticData(const PonderosaPKLexerStaticData&) = delete;
  PonderosaPKLexerStaticData(PonderosaPKLexerStaticData&&) = delete;
  PonderosaPKLexerStaticData& operator=(const PonderosaPKLexerStaticData&) = delete;
  PonderosaPKLexerStaticData& operator=(PonderosaPKLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag ponderosapklexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PonderosaPKLexerStaticData> ponderosapklexerLexerStaticData = nullptr;

void ponderosapklexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (ponderosapklexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(ponderosapklexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PonderosaPKLexerStaticData>(
    std::vector<std::string>{
      "Noesy_type", "Axis_order", "Integer", "Float", "Real", "DEC_DOT_DEC", 
      "DEC_DIGIT", "DECIMAL", "Simple_name", "ALPHA", "ALPHA_NUM", "START_CHAR", 
      "NAME_CHAR", "SIMPLE_NAME", "SPACE", "RETURN", "INLINE_COMMENT_MARK", 
      "COMMENT_MARK", "COMMENT_CHARS", "COMMENT_HEADER", "INLINE_COMMENT", 
      "CSTYLE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", "Integer_NT", 
      "Simple_name_NT", "SPACE_NT", "RETURN_NT", "Integer_AO", "Simple_name_AO", 
      "SPACE_AO", "RETURN_AO"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE", "NT_MODE", "AO_MODE"
    },
    std::vector<std::string>{
      "", "'NOESYTYPE'", "'AXISORDER'"
    },
    std::vector<std::string>{
      "", "Noesy_type", "Axis_order", "Integer", "Float", "Real", "Simple_name", 
      "SPACE", "RETURN", "INLINE_COMMENT", "CSTYLE_COMMENT", "SECTION_COMMENT", 
      "LINE_COMMENT", "Integer_NT", "Simple_name_NT", "SPACE_NT", "RETURN_NT", 
      "Integer_AO", "Simple_name_AO", "SPACE_AO", "RETURN_AO"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,20,320,6,-1,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,
  	7,5,2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,
  	7,13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,
  	7,20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,
  	7,27,2,28,7,28,2,29,7,29,2,30,7,30,2,31,7,31,1,0,1,0,1,0,1,0,1,0,1,0,
  	1,0,1,0,1,0,1,0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  	1,1,2,3,2,93,8,2,1,2,1,2,1,3,3,3,98,8,3,1,3,1,3,3,3,102,8,3,1,4,3,4,105,
  	8,4,1,4,1,4,3,4,109,8,4,1,4,1,4,3,4,113,8,4,1,4,3,4,116,8,4,1,5,1,5,1,
  	5,1,5,1,5,1,5,3,5,124,8,5,1,6,1,6,1,7,4,7,129,8,7,11,7,12,7,130,1,8,1,
  	8,1,9,1,9,1,10,1,10,3,10,139,8,10,1,11,1,11,3,11,143,8,11,1,12,1,12,3,
  	12,147,8,12,1,13,1,13,5,13,151,8,13,10,13,12,13,154,9,13,1,14,4,14,157,
  	8,14,11,14,12,14,158,1,14,1,14,1,15,4,15,164,8,15,11,15,12,15,165,1,16,
  	1,16,1,17,1,17,3,17,172,8,17,1,18,1,18,4,18,176,8,18,11,18,12,18,177,
  	1,18,1,18,4,18,182,8,18,11,18,12,18,183,1,18,1,18,4,18,188,8,18,11,18,
  	12,18,189,1,18,1,18,4,18,194,8,18,11,18,12,18,195,1,18,1,18,4,18,200,
  	8,18,11,18,12,18,201,3,18,204,8,18,1,19,1,19,3,19,208,8,19,1,19,1,19,
  	1,19,1,19,1,19,1,19,1,19,1,19,1,19,3,19,219,8,19,3,19,221,8,19,1,20,4,
  	20,224,8,20,11,20,12,20,225,1,20,5,20,229,8,20,10,20,12,20,232,9,20,1,
  	20,5,20,235,8,20,10,20,12,20,238,9,20,1,20,5,20,241,8,20,10,20,12,20,
  	244,9,20,1,20,1,20,1,21,1,21,1,21,1,21,1,21,5,21,253,8,21,10,21,12,21,
  	256,9,21,1,21,1,21,1,21,1,21,1,21,1,22,1,22,5,22,265,8,22,10,22,12,22,
  	268,9,22,1,22,1,22,1,22,1,22,1,23,1,23,5,23,276,8,23,10,23,12,23,279,
  	9,23,1,23,1,23,1,23,1,23,1,24,1,24,1,25,1,25,1,26,4,26,290,8,26,11,26,
  	12,26,291,1,26,1,26,1,27,4,27,297,8,27,11,27,12,27,298,1,27,1,27,1,28,
  	1,28,1,29,1,29,1,30,4,30,308,8,30,11,30,12,30,309,1,30,1,30,1,31,4,31,
  	315,8,31,11,31,12,31,316,1,31,1,31,1,254,0,32,3,1,5,2,7,3,9,4,11,5,13,
  	0,15,0,17,0,19,6,21,0,23,0,25,0,27,0,29,0,31,7,33,8,35,0,37,0,39,0,41,
  	0,43,9,45,10,47,11,49,12,51,13,53,14,55,15,57,16,59,17,61,18,63,19,65,
  	20,3,0,1,2,10,2,0,43,43,45,45,2,0,69,69,101,101,1,0,48,57,2,0,65,90,97,
  	122,7,0,40,40,42,43,45,46,63,63,91,91,95,95,123,123,9,0,34,35,37,37,39,
  	39,41,41,44,44,47,47,59,59,93,93,124,125,2,0,9,9,32,32,2,0,10,10,13,13,
  	3,0,33,33,35,35,59,59,2,0,38,38,92,92,346,0,3,1,0,0,0,0,5,1,0,0,0,0,7,
  	1,0,0,0,0,9,1,0,0,0,0,11,1,0,0,0,0,19,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,
  	0,0,43,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,1,51,1,0,0,0,1,
  	53,1,0,0,0,1,55,1,0,0,0,1,57,1,0,0,0,2,59,1,0,0,0,2,61,1,0,0,0,2,63,1,
  	0,0,0,2,65,1,0,0,0,3,67,1,0,0,0,5,79,1,0,0,0,7,92,1,0,0,0,9,97,1,0,0,
  	0,11,104,1,0,0,0,13,123,1,0,0,0,15,125,1,0,0,0,17,128,1,0,0,0,19,132,
  	1,0,0,0,21,134,1,0,0,0,23,138,1,0,0,0,25,142,1,0,0,0,27,146,1,0,0,0,29,
  	148,1,0,0,0,31,156,1,0,0,0,33,163,1,0,0,0,35,167,1,0,0,0,37,171,1,0,0,
  	0,39,203,1,0,0,0,41,220,1,0,0,0,43,223,1,0,0,0,45,247,1,0,0,0,47,262,
  	1,0,0,0,49,273,1,0,0,0,51,284,1,0,0,0,53,286,1,0,0,0,55,289,1,0,0,0,57,
  	296,1,0,0,0,59,302,1,0,0,0,61,304,1,0,0,0,63,307,1,0,0,0,65,314,1,0,0,
  	0,67,68,5,78,0,0,68,69,5,79,0,0,69,70,5,69,0,0,70,71,5,83,0,0,71,72,5,
  	89,0,0,72,73,5,84,0,0,73,74,5,89,0,0,74,75,5,80,0,0,75,76,5,69,0,0,76,
  	77,1,0,0,0,77,78,6,0,0,0,78,4,1,0,0,0,79,80,5,65,0,0,80,81,5,88,0,0,81,
  	82,5,73,0,0,82,83,5,83,0,0,83,84,5,79,0,0,84,85,5,82,0,0,85,86,5,68,0,
  	0,86,87,5,69,0,0,87,88,5,82,0,0,88,89,1,0,0,0,89,90,6,1,1,0,90,6,1,0,
  	0,0,91,93,7,0,0,0,92,91,1,0,0,0,92,93,1,0,0,0,93,94,1,0,0,0,94,95,3,17,
  	7,0,95,8,1,0,0,0,96,98,7,0,0,0,97,96,1,0,0,0,97,98,1,0,0,0,98,101,1,0,
  	0,0,99,102,3,17,7,0,100,102,3,13,5,0,101,99,1,0,0,0,101,100,1,0,0,0,102,
  	10,1,0,0,0,103,105,7,0,0,0,104,103,1,0,0,0,104,105,1,0,0,0,105,108,1,
  	0,0,0,106,109,3,17,7,0,107,109,3,13,5,0,108,106,1,0,0,0,108,107,1,0,0,
  	0,109,115,1,0,0,0,110,112,7,1,0,0,111,113,7,0,0,0,112,111,1,0,0,0,112,
  	113,1,0,0,0,113,114,1,0,0,0,114,116,3,17,7,0,115,110,1,0,0,0,115,116,
  	1,0,0,0,116,12,1,0,0,0,117,118,3,17,7,0,118,119,5,46,0,0,119,120,3,17,
  	7,0,120,124,1,0,0,0,121,122,5,46,0,0,122,124,3,17,7,0,123,117,1,0,0,0,
  	123,121,1,0,0,0,124,14,1,0,0,0,125,126,7,2,0,0,126,16,1,0,0,0,127,129,
  	3,15,6,0,128,127,1,0,0,0,129,130,1,0,0,0,130,128,1,0,0,0,130,131,1,0,
  	0,0,131,18,1,0,0,0,132,133,3,29,13,0,133,20,1,0,0,0,134,135,7,3,0,0,135,
  	22,1,0,0,0,136,139,3,21,9,0,137,139,3,15,6,0,138,136,1,0,0,0,138,137,
  	1,0,0,0,139,24,1,0,0,0,140,143,3,23,10,0,141,143,7,4,0,0,142,140,1,0,
  	0,0,142,141,1,0,0,0,143,26,1,0,0,0,144,147,3,25,11,0,145,147,7,5,0,0,
  	146,144,1,0,0,0,146,145,1,0,0,0,147,28,1,0,0,0,148,152,3,25,11,0,149,
  	151,3,27,12,0,150,149,1,0,0,0,151,154,1,0,0,0,152,150,1,0,0,0,152,153,
  	1,0,0,0,153,30,1,0,0,0,154,152,1,0,0,0,155,157,7,6,0,0,156,155,1,0,0,
  	0,157,158,1,0,0,0,158,156,1,0,0,0,158,159,1,0,0,0,159,160,1,0,0,0,160,
  	161,6,14,2,0,161,32,1,0,0,0,162,164,7,7,0,0,163,162,1,0,0,0,164,165,1,
  	0,0,0,165,163,1,0,0,0,165,166,1,0,0,0,166,34,1,0,0,0,167,168,7,8,0,0,
  	168,36,1,0,0,0,169,172,3,35,16,0,170,172,7,9,0,0,171,169,1,0,0,0,171,
  	170,1,0,0,0,172,38,1,0,0,0,173,175,5,47,0,0,174,176,5,47,0,0,175,174,
  	1,0,0,0,176,177,1,0,0,0,177,175,1,0,0,0,177,178,1,0,0,0,178,204,1,0,0,
  	0,179,181,5,42,0,0,180,182,5,42,0,0,181,180,1,0,0,0,182,183,1,0,0,0,183,
  	181,1,0,0,0,183,184,1,0,0,0,184,204,1,0,0,0,185,187,5,45,0,0,186,188,
  	5,45,0,0,187,186,1,0,0,0,188,189,1,0,0,0,189,187,1,0,0,0,189,190,1,0,
  	0,0,190,204,1,0,0,0,191,193,5,43,0,0,192,194,5,43,0,0,193,192,1,0,0,0,
  	194,195,1,0,0,0,195,193,1,0,0,0,195,196,1,0,0,0,196,204,1,0,0,0,197,199,
  	5,61,0,0,198,200,5,61,0,0,199,198,1,0,0,0,200,201,1,0,0,0,201,199,1,0,
  	0,0,201,202,1,0,0,0,202,204,1,0,0,0,203,173,1,0,0,0,203,179,1,0,0,0,203,
  	185,1,0,0,0,203,191,1,0,0,0,203,197,1,0,0,0,204,40,1,0,0,0,205,221,3,
  	37,17,0,206,208,3,37,17,0,207,206,1,0,0,0,207,208,1,0,0,0,208,209,1,0,
  	0,0,209,221,3,39,18,0,210,211,5,82,0,0,211,212,5,69,0,0,212,213,5,77,
  	0,0,213,214,5,65,0,0,214,215,5,82,0,0,215,216,5,75,0,0,216,218,1,0,0,
  	0,217,219,5,83,0,0,218,217,1,0,0,0,218,219,1,0,0,0,219,221,1,0,0,0,220,
  	205,1,0,0,0,220,207,1,0,0,0,220,210,1,0,0,0,221,42,1,0,0,0,222,224,3,
  	35,16,0,223,222,1,0,0,0,224,225,1,0,0,0,225,223,1,0,0,0,225,226,1,0,0,
  	0,226,230,1,0,0,0,227,229,8,7,0,0,228,227,1,0,0,0,229,232,1,0,0,0,230,
  	228,1,0,0,0,230,231,1,0,0,0,231,236,1,0,0,0,232,230,1,0,0,0,233,235,3,
  	35,16,0,234,233,1,0,0,0,235,238,1,0,0,0,236,234,1,0,0,0,236,237,1,0,0,
  	0,237,242,1,0,0,0,238,236,1,0,0,0,239,241,8,7,0,0,240,239,1,0,0,0,241,
  	244,1,0,0,0,242,240,1,0,0,0,242,243,1,0,0,0,243,245,1,0,0,0,244,242,1,
  	0,0,0,245,246,6,20,3,0,246,44,1,0,0,0,247,248,5,47,0,0,248,249,5,42,0,
  	0,249,254,1,0,0,0,250,253,3,45,21,0,251,253,9,0,0,0,252,250,1,0,0,0,252,
  	251,1,0,0,0,253,256,1,0,0,0,254,255,1,0,0,0,254,252,1,0,0,0,255,257,1,
  	0,0,0,256,254,1,0,0,0,257,258,5,42,0,0,258,259,5,47,0,0,259,260,1,0,0,
  	0,260,261,6,21,3,0,261,46,1,0,0,0,262,266,3,41,19,0,263,265,5,32,0,0,
  	264,263,1,0,0,0,265,268,1,0,0,0,266,264,1,0,0,0,266,267,1,0,0,0,267,269,
  	1,0,0,0,268,266,1,0,0,0,269,270,3,33,15,0,270,271,1,0,0,0,271,272,6,22,
  	3,0,272,48,1,0,0,0,273,277,3,41,19,0,274,276,8,7,0,0,275,274,1,0,0,0,
  	276,279,1,0,0,0,277,275,1,0,0,0,277,278,1,0,0,0,278,280,1,0,0,0,279,277,
  	1,0,0,0,280,281,3,33,15,0,281,282,1,0,0,0,282,283,6,23,3,0,283,50,1,0,
  	0,0,284,285,3,7,2,0,285,52,1,0,0,0,286,287,3,29,13,0,287,54,1,0,0,0,288,
  	290,7,6,0,0,289,288,1,0,0,0,290,291,1,0,0,0,291,289,1,0,0,0,291,292,1,
  	0,0,0,292,293,1,0,0,0,293,294,6,26,2,0,294,56,1,0,0,0,295,297,7,7,0,0,
  	296,295,1,0,0,0,297,298,1,0,0,0,298,296,1,0,0,0,298,299,1,0,0,0,299,300,
  	1,0,0,0,300,301,6,27,4,0,301,58,1,0,0,0,302,303,3,7,2,0,303,60,1,0,0,
  	0,304,305,3,29,13,0,305,62,1,0,0,0,306,308,7,6,0,0,307,306,1,0,0,0,308,
  	309,1,0,0,0,309,307,1,0,0,0,309,310,1,0,0,0,310,311,1,0,0,0,311,312,6,
  	30,2,0,312,64,1,0,0,0,313,315,7,7,0,0,314,313,1,0,0,0,315,316,1,0,0,0,
  	316,314,1,0,0,0,316,317,1,0,0,0,317,318,1,0,0,0,318,319,6,31,4,0,319,
  	66,1,0,0,0,40,0,1,2,92,97,101,104,108,112,115,123,130,138,142,146,152,
  	158,165,171,177,183,189,195,201,203,207,218,220,225,230,236,242,252,254,
  	266,277,291,298,309,316,5,5,1,0,5,2,0,6,0,0,0,1,0,4,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  ponderosapklexerLexerStaticData = std::move(staticData);
}

}

PonderosaPKLexer::PonderosaPKLexer(CharStream *input) : Lexer(input) {
  PonderosaPKLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *ponderosapklexerLexerStaticData->atn, ponderosapklexerLexerStaticData->decisionToDFA, ponderosapklexerLexerStaticData->sharedContextCache);
}

PonderosaPKLexer::~PonderosaPKLexer() {
  delete _interpreter;
}

std::string PonderosaPKLexer::getGrammarFileName() const {
  return "PonderosaPKLexer.g4";
}

const std::vector<std::string>& PonderosaPKLexer::getRuleNames() const {
  return ponderosapklexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& PonderosaPKLexer::getChannelNames() const {
  return ponderosapklexerLexerStaticData->channelNames;
}

const std::vector<std::string>& PonderosaPKLexer::getModeNames() const {
  return ponderosapklexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& PonderosaPKLexer::getVocabulary() const {
  return ponderosapklexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView PonderosaPKLexer::getSerializedATN() const {
  return ponderosapklexerLexerStaticData->serializedATN;
}

const atn::ATN& PonderosaPKLexer::getATN() const {
  return *ponderosapklexerLexerStaticData->atn;
}




void PonderosaPKLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  ponderosapklexerLexerInitialize();
#else
  ::antlr4::internal::call_once(ponderosapklexerLexerOnceFlag, ponderosapklexerLexerInitialize);
#endif
}
