
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CcpnPKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  CcpnPKLexer : public antlr4::Lexer {
public:
  enum {
    Num = 1, Id = 2, Assign_F1 = 3, Position_F1 = 4, Shift_F1 = 5, Integer = 6, 
    Float = 7, Real = 8, Simple_name = 9, Any_name = 10, SPACE = 11, RETURN = 12, 
    INLINE_COMMENT = 13, SECTION_COMMENT = 14, LINE_COMMENT = 15, Id_ = 16, 
    Position_F1_ = 17, Position_F2 = 18, Position_F3 = 19, Position_F4 = 20, 
    Shift_F1_ = 21, Shift_F2 = 22, Shift_F3 = 23, Shift_F4 = 24, Assign_F1_ = 25, 
    Assign_F2 = 26, Assign_F3 = 27, Assign_F4 = 28, Height = 29, Volume = 30, 
    Line_width_F1 = 31, Line_width_F2 = 32, Line_width_F3 = 33, Line_width_F4 = 34, 
    Merit = 35, Details = 36, Fit_method = 37, Vol_method = 38, SPACE_VARS = 39, 
    RETURN_VARS = 40
  };

  enum {
    VARS_MODE = 1
  };

  explicit CcpnPKLexer(antlr4::CharStream *input);

  ~CcpnPKLexer() override;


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

