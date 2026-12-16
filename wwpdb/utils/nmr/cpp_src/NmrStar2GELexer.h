
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2GELexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrStar2GELexer : public antlr4::Lexer {
public:
  enum {
    Data_block = 1, Saveframe_block = 2, Saveframe_category = 3, Save = 4, 
    Loop = 5, Stop = 6, Item_name = 7, Integer = 8, Float = 9, SMCLN_COMMENT_START = 10, 
    Simple_name = 11, Double_quote_string = 12, Single_quote_string = 13, 
    SPACE = 14, RETURN = 15, INLINE_COMMENT = 16, CSTYLE_COMMENT = 17, SECTION_COMMENT = 18, 
    LINE_COMMENT = 19, Any_line = 20, SMCLN_COMMENT_END = 21
  };

  enum {
    COMMENT_MODE = 1
  };

  explicit NmrStar2GELexer(antlr4::CharStream *input);

  ~NmrStar2GELexer() override;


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

