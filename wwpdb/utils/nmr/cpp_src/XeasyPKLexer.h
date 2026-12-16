
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/XeasyPKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  XeasyPKLexer : public antlr4::Lexer {
public:
  enum {
    Num_of_dim = 1, Num_of_peaks = 2, Format = 3, XEASY_WO_FORMAT = 4, Iname = 5, 
    Cyana_format = 6, Spectrum = 7, Tolerance = 8, Integer = 9, Float = 10, 
    Real = 11, COMMENT = 12, Simple_name = 13, SPACE = 14, RETURN = 15, 
    INLINE_COMMENT = 16, SECTION_COMMENT = 17, LINE_COMMENT = 18, Integer_ND = 19, 
    SPACE_ND = 20, RETURN_ND = 21, Integer_NP = 22, SPACE_NP = 23, RETURN_NP = 24, 
    Simple_name_FO = 25, SPACE_FO = 26, RETURN_FO = 27, Integer_IN = 28, 
    Simple_name_IN = 29, SPACE_IN = 30, RETURN_IN = 31, Simple_name_CY = 32, 
    SPACE_CY = 33, RETURN_CY = 34, Simple_name_SP = 35, SPACE_SP = 36, RETURN_SP = 37, 
    Float_TO = 38, TOACE_TO = 39, RETURN_TO = 40, Any_name = 41, SPACE_CM = 42, 
    RETURN_CM = 43
  };

  enum {
    NUM_OF_DIM_MODE = 1, NUM_OF_PEAK_MODE = 2, FORMAT_MODE = 3, INAME_MODE = 4, 
    CYANA_FORMAT_MODE = 5, SPECTRUM_MODE = 6, TOLERANCE_MODE = 7, COMMENT_MODE = 8
  };

  explicit XeasyPKLexer(antlr4::CharStream *input);

  ~XeasyPKLexer() override;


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

