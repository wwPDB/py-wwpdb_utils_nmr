
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/OliviaCSLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  OliviaCSLexer : public antlr4::Lexer {
public:
  enum {
    Typedef = 1, Separator = 2, Format = 3, Unformat = 4, Eof = 5, Null_string = 6, 
    Integer = 7, Float = 8, Real = 9, COMMENT = 10, Simple_name = 11, SPACE = 12, 
    RETURN = 13, INLINE_COMMENT = 14, SECTION_COMMENT = 15, LINE_COMMENT = 16, 
    Sequence = 17, Ass_tbl_h2o = 18, Ass_tbl_tro = 19, Ass_tbl_d2o = 20, 
    SPACE_TD = 21, RETURN_TD = 22, Tab = 23, Comma = 24, Space = 25, SPACE_SE = 26, 
    RETURN_SE = 27, Chain = 28, Resname = 29, Seqnum = 30, Atomname = 31, 
    Shift = 32, Stddev = 33, SPACE_FO = 34, RETURN_FO = 35, Printf_string = 36, 
    SPACE_PF = 37, RETURN_PF = 38, Any_name = 39, SPACE_CM = 40, RETURN_CM = 41
  };

  enum {
    TYPEDEF_MODE = 1, SEPARATOR_MODE = 2, FORMAT_MODE = 3, PRINTF_MODE = 4, 
    COMMENT_MODE = 5
  };

  explicit OliviaCSLexer(antlr4::CharStream *input);

  ~OliviaCSLexer() override;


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

