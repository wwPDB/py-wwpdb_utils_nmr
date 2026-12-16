
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/BarePKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  BarePKLexer : public antlr4::Lexer {
public:
  enum {
    Peak = 1, X_PPM = 2, Y_PPM = 3, Z_PPM = 4, A_PPM = 5, Integer = 6, Float = 7, 
    Real = 8, Ambig_float = 9, EMPTY_COMMENT = 10, Simple_name = 11, SPACE = 12, 
    RETURN = 13, INLINE_COMMENT = 14, CSTYLE_COMMENT = 15, SECTION_COMMENT = 16, 
    LINE_COMMENT = 17, X_ppm = 18, Y_ppm = 19, Z_ppm = 20, A_ppm = 21, X_width = 22, 
    Y_width = 23, Z_width = 24, A_width = 25, Amplitude = 26, Volume = 27, 
    Label = 28, Comment = 29, SPACE_FO = 30, RETURN_FO = 31
  };

  enum {
    PEAK_MODE = 1
  };

  explicit BarePKLexer(antlr4::CharStream *input);

  ~BarePKLexer() override;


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

