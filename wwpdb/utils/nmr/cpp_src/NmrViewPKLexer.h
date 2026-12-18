
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrViewPKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrViewPKLexer : public antlr4::Lexer {
public:
  enum {
    Label = 1, Integer = 2, Float = 3, Real = 4, Simple_name = 5, SPACE = 6, 
    RETURN = 7, L_brace = 8, INLINE_COMMENT = 9, SECTION_COMMENT = 10, LINE_COMMENT = 11, 
    Dataset = 12, Sw = 13, Sf = 14, Condition = 15, L_name = 16, P_name = 17, 
    W_name = 18, B_name = 19, E_name = 20, J_name = 21, U_name = 22, Vol = 23, 
    Int = 24, Stat = 25, Comment = 26, Flag0 = 27, Simple_name_LA = 28, 
    Float_LA = 29, SPACE_LA = 30, SINGLE_NL_LA = 31, ENCLOSE_DATA_LA = 32, 
    Any_name = 33, SPACE_CM = 34, R_brace = 35
  };

  enum {
    LABEL_MODE = 1, ENCLOSE_DATA_MODE = 2
  };

  explicit NmrViewPKLexer(antlr4::CharStream *input);

  ~NmrViewPKLexer() override;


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

