
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrPipePKLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrPipePKLexer : public antlr4::Lexer {
public:
  enum {
    Data = 1, Vars = 2, Format = 3, Null_value = 4, Null_string = 5, L_paren = 6, 
    Integer = 7, Float = 8, Real = 9, SHARP_COMMENT = 10, EXCLM_COMMENT = 11, 
    Any_name = 12, SPACE = 13, RETURN = 14, CSTYLE_COMMENT = 15, SECTION_COMMENT = 16, 
    LINE_COMMENT = 17, X_axis_DA = 18, Y_axis_DA = 19, Z_axis_DA = 20, A_axis_DA = 21, 
    Ppm_value_DA = 22, Dim_count_DA = 23, Ppm_DA = 24, Hz_DA = 25, Integer_DA = 26, 
    Float_DA = 27, Real_DA = 28, Simple_name_DA = 29, SPACE_DA = 30, RETURN_DA = 31, 
    LINE_COMMENT_DA = 32, Index = 33, X_axis = 34, Y_axis = 35, Z_axis = 36, 
    A_axis = 37, Dx = 38, Dy = 39, Dz = 40, Da = 41, X_ppm = 42, Y_ppm = 43, 
    Z_ppm = 44, A_ppm = 45, X_hz = 46, Y_hz = 47, Z_hz = 48, A_hz = 49, 
    Xw = 50, Yw = 51, Zw = 52, Aw = 53, Xw_hz = 54, Yw_hz = 55, Zw_hz = 56, 
    Aw_hz = 57, X1 = 58, X3 = 59, Y1 = 60, Y3 = 61, Z1 = 62, Z3 = 63, A1 = 64, 
    A3 = 65, Height = 66, DHeight = 67, Vol = 68, Pchi2 = 69, Type = 70, 
    Ass = 71, ClustId = 72, Memcnt = 73, Trouble = 74, PkID = 75, Sl_Z = 76, 
    Sl_A = 77, X = 78, Y = 79, Z = 80, A = 81, Intensity = 82, Assign = 83, 
    Assign1 = 84, Assign2 = 85, Integer_VA = 86, Float_VA = 87, Real_VA = 88, 
    Simple_name_VA = 89, SPACE_VA = 90, RETURN_VA = 91, LINE_COMMENT_VA = 92, 
    Format_code = 93, SPACE_FO = 94, RETURN_FO = 95, LINE_COMMENT_FO = 96, 
    Any_name_NV = 97, SPACE_NV = 98, RETURN_NV = 99, Any_name_NS = 100, 
    SPACE_NS = 101, RETURN_NS = 102, R_paren = 103, L_brkt = 104, R_brkt = 105, 
    Comma = 106, Semicolon = 107, Number_sign = 108, Percent_sign = 109, 
    Caret = 110, Integer_PR = 111, Float_PR = 112, Real_PR = 113, Assignments_PR = 114, 
    SPACE_PR = 115, RETURN_PR = 116
  };

  enum {
    DATA_MODE = 1, VARS_MODE = 2, FORMAT_MODE = 3, NULL_VALUE_MODE = 4, 
    NULL_STRING_MODE = 5, PIPP_ROW_MODE = 6
  };

  explicit NmrPipePKLexer(antlr4::CharStream *input);

  ~NmrPipePKLexer() override;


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

