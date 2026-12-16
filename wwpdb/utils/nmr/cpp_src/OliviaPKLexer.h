
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/OliviaPKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  OliviaPKLexer : public antlr4::Lexer {
public:
  enum {
    Typedef = 1, Separator = 2, Format = 3, Unformat = 4, Eof = 5, Null_string = 6, 
    Integer = 7, Float = 8, Real = 9, COMMENT = 10, Double_quote_string = 11, 
    Single_quote_string = 12, Simple_name = 13, SPACE = 14, RETURN = 15, 
    INLINE_COMMENT = 16, SECTION_COMMENT = 17, LINE_COMMENT = 18, Idx_tbl_2d = 19, 
    Idx_tbl_3d = 20, Idx_tbl_4d = 21, Ass_tbl_2d = 22, Ass_tbl_3d = 23, 
    Ass_tbl_4d = 24, SPACE_TD = 25, RETURN_TD = 26, Tab = 27, Comma = 28, 
    Space = 29, SPACE_SE = 30, RETURN_SE = 31, Index = 32, X_ppm = 33, Y_ppm = 34, 
    Z_ppm = 35, A_ppm = 36, X_hz = 37, Y_hz = 38, Z_hz = 39, A_hz = 40, 
    Amplitude = 41, Volume = 42, Vol_err = 43, X_chain = 44, Y_chain = 45, 
    Z_chain = 46, A_chain = 47, X_resname = 48, Y_resname = 49, Z_resname = 50, 
    A_resname = 51, X_seqnum = 52, Y_seqnum = 53, Z_seqnum = 54, A_seqnum = 55, 
    X_assign = 56, Y_assign = 57, Z_assign = 58, A_assign = 59, Eval = 60, 
    Status = 61, User_memo = 62, Update_time = 63, SPACE_FO = 64, RETURN_FO = 65, 
    Printf_string = 66, SPACE_PF = 67, RETURN_PF = 68, Any_name = 69, SPACE_CM = 70, 
    RETURN_CM = 71
  };

  enum {
    TYPEDEF_MODE = 1, SEPARATOR_MODE = 2, FORMAT_MODE = 3, PRINTF_MODE = 4, 
    COMMENT_MODE = 5
  };

  explicit OliviaPKLexer(antlr4::CharStream *input);

  ~OliviaPKLexer() override;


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

