
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/AriaMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  AriaMRLexer : public antlr4::Lexer {
public:
  enum {
    COMMA = 1, Integer = 2, Float = 3, Real = 4, RefSpec = 5, RefPeak = 6, 
    Id = 7, D = 8, U = 9, UViol = 10, PViol = 11, Viol = 12, Reliable = 13, 
    AType = 14, Weight = 15, PlusMinus = 16, Hyphen = 17, P_code = 18, A_code = 19, 
    C_code = 20, Simple_name = 21, SPACE = 22, INLINE_COMMENT = 23, ENCLOSE_COMMENT = 24, 
    CSTYLE_COMMENT = 25, SECTION_COMMENT = 26, LINE_COMMENT = 27, SPACE_RS = 28, 
    RefSpecName = 29, RETURN_RS = 30, SPACE_V = 31, ViolFlag = 32, RETURN_V = 33, 
    SPACE_R = 34, ReliableFlag = 35, RETURN_R = 36, SPACE_A = 37, ATypeFlag = 38, 
    RETURN_A = 39
  };

  enum {
    REF_SPEC_MODE = 1, VIOL_MODE = 2, RELIABLE_MODE = 3, ATYPE_MODE = 4
  };

  explicit AriaMRLexer(antlr4::CharStream *input);

  ~AriaMRLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

