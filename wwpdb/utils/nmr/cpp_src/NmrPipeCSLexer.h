
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrPipeCSLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrPipeCSLexer : public antlr4::Lexer {
public:
  enum {
    Data = 1, Vars = 2, Format = 3, Integer = 4, Float = 5, Float_DecimalComma = 6, 
    Simple_name = 7, SPACE = 8, INLINE_COMMENT = 9, ENCLOSE_COMMENT = 10, 
    CSTYLE_COMMENT = 11, SECTION_COMMENT = 12, LINE_COMMENT = 13, First_resid = 14, 
    Sequence = 15, Db_name = 16, Tab_name = 17, Tab_id = 18, Integer_DA = 19, 
    Simple_name_DA = 20, SPACE_DA = 21, RETURN_DA = 22, LINE_COMMENT_DA = 23, 
    One_letter_code = 24, SPACE_SQ = 25, RETURN_SQ = 26, LINE_COMMENT_SQ = 27, 
    Segname = 28, Resid = 29, Resname = 30, Atomname = 31, Shift = 32, SPACE_VA = 33, 
    RETURN_VA = 34, LINE_COMMENT_VA = 35, Format_code = 36, SPACE_FO = 37, 
    RETURN_FO = 38, LINE_COMMENT_FO = 39
  };

  enum {
    DATA_MODE = 1, SEQ_MODE = 2, VARS_MODE = 3, FORMAT_MODE = 4
  };

  explicit NmrPipeCSLexer(antlr4::CharStream *input);

  ~NmrPipeCSLexer() override;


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

