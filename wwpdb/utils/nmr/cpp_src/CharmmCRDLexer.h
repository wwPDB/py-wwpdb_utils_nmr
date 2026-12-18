
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CharmmCRDLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  CharmmCRDLexer : public antlr4::Lexer {
public:
  enum {
    Integer = 1, Float = 2, Double_quote_string = 3, EMPTY_COMMENT = 4, 
    COMMENT = 5, Ext = 6, Simple_name = 7, SPACE = 8, CONTINUE = 9, INLINE_COMMENT = 10, 
    ENCLOSE_COMMENT = 11, SECTION_COMMENT = 12, LINE_COMMENT = 13, Any_name = 14, 
    SPACE_CM = 15, RETURN_CM = 16
  };

  enum {
    COMMENT_MODE = 1
  };

  explicit CharmmCRDLexer(antlr4::CharStream *input);

  ~CharmmCRDLexer() override;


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

