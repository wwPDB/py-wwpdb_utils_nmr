
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrPipeCSLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrPipeCSLexer : public antlr4::Lexer {
public:
  enum {
    Data = 1, Vars = 2, Format = 3, Integer = 4, Float = 5, Float_DecimalComma = 6, 
    SHARP_COMMENT = 7, EXCLM_COMMENT = 8, SMCLN_COMMENT = 9, Simple_name = 10, 
    SPACE = 11, ENCLOSE_COMMENT = 12, CSTYLE_COMMENT = 13, SECTION_COMMENT = 14, 
    LINE_COMMENT = 15, First_resid = 16, Sequence = 17, Db_name = 18, Tab_name = 19, 
    Tab_id = 20, Integer_DA = 21, Simple_name_DA = 22, SPACE_DA = 23, RETURN_DA = 24, 
    LINE_COMMENT_DA = 25, One_letter_code = 26, SPACE_SQ = 27, RETURN_SQ = 28, 
    LINE_COMMENT_SQ = 29, Segname = 30, Resid = 31, Resname = 32, Atomname = 33, 
    Shift = 34, SPACE_VA = 35, RETURN_VA = 36, LINE_COMMENT_VA = 37, Format_code = 38, 
    SPACE_FO = 39, RETURN_FO = 40, LINE_COMMENT_FO = 41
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

