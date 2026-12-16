
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/VnmrPKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  VnmrPKLexer : public antlr4::Lexer {
public:
  enum {
    Peak_id = 1, Format = 2, Integer = 3, Float = 4, Real = 5, COMMENT = 6, 
    Double_quote_string = 7, Assignment_2d_ex = 8, Assignment_3d_ex = 9, 
    Assignment_4d_ex = 10, SPACE = 11, RETURN = 12, INLINE_COMMENT = 13, 
    SECTION_COMMENT = 14, LINE_COMMENT = 15, Dim_0_ppm = 16, Dim_1_ppm = 17, 
    Dim_2_ppm = 18, Dim_3_ppm = 19, Dev_0 = 20, Dev_1 = 21, Dev_2 = 22, 
    Dev_3 = 23, Amplitude_LA = 24, Volume_LA = 25, Assignment = 26, SPACE_LA = 27, 
    RETURN_LA = 28, Peak_number = 29, X_ppm = 30, Y_ppm = 31, Z_ppm = 32, 
    A_ppm = 33, Amplitude = 34, Volume = 35, Linewidth_X = 36, Linewidth_Y = 37, 
    Linewidth_Z = 38, Linewidth_A = 39, FWHM_X = 40, FWHM_Y = 41, FWHM_Z = 42, 
    FWHM_A = 43, Label = 44, Comment = 45, SPACE_FO = 46, RETURN_FO = 47, 
    Any_name = 48, SPACE_CM = 49, RETURN_CM = 50
  };

  enum {
    LABEL_MODE = 1, FORMAT_MODE = 2, COMMENT_MODE = 3
  };

  explicit VnmrPKLexer(antlr4::CharStream *input);

  ~VnmrPKLexer() override;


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

