
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CyanaMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  CyanaMRLexer : public antlr4::Lexer {
public:
  enum {
    Ambig_code = 1, Integer = 2, Float = 3, Float_DecimalComma = 4, Orientation_header = 5, 
    Tensor_header = 6, EMPTY_COMMENT = 7, COMMENT = 8, NoeUpp = 9, NoeLow = 10, 
    NoeUpLo = 11, HBUpp = 12, HBLow = 13, HBUpLo = 14, SSUpp = 15, SSLow = 16, 
    SSUpLo = 17, Jcoupl = 18, Angle = 19, Stereo = 20, Type = 21, Equ_op = 22, 
    Or = 23, Ssbond = 24, Ssbond_resids = 25, Hbond = 26, Link = 27, Atom_stereo = 28, 
    Var = 29, Unset = 30, SetVar = 31, Print = 32, Residue = 33, Mapping = 34, 
    Ambig = 35, Capital_integer = 36, Integer_capital = 37, Simple_name = 38, 
    SPACE = 39, INLINE_COMMENT = 40, ENCLOSE_COMMENT = 41, SECTION_COMMENT = 42, 
    LINE_COMMENT = 43, Any_name = 44, SPACE_CM = 45, RETURN_CM = 46, Atom1 = 47, 
    Atom2 = 48, Residue1 = 49, Residue2 = 50, Equ_op_HB = 51, Atom1_equ = 52, 
    Atom2_equ = 53, Residue1_equ = 54, Residue2_equ = 55, Concat_atom_1 = 56, 
    Concat_atom_2 = 57, Concat_res_1 = 58, Concat_res_2 = 59, Integer_HB = 60, 
    Simple_name_HB = 61, SPACE_HB = 62, RETURN_HB = 63, LINE_COMMENT_HB = 64, 
    Double_quote_string = 65, Integer_PR = 66, Simple_name_PR = 67, SPACE_PR = 68, 
    RETURN_PR = 69, LINE_COMMENT_PR = 70, Simple_name_VA = 71, SPACE_VA = 72, 
    RETURN_VA = 73, LINE_COMMENT_VA = 74, Ambig_code_MP = 75, Integer_MP = 76, 
    Simple_name_MP = 77, Equ_op_MP = 78, SPACE_MP = 79, RETURN_MP = 80, 
    LINE_COMMENT_MP = 81, Integer_QC = 82, Float_QC = 83, Float_DecimalComma_QC = 84, 
    Simple_name_QC = 85, Capital_integer_QC = 86, Integer_capital_QC = 87, 
    SPACE_QC = 88, RETURN_QC = 89
  };

  enum {
    COMMENT_MODE = 1, HBOND_MODE = 2, PRINT_MODE = 3, VARIABLE_MODE = 4, 
    MAP_MODE = 5, QCONVR_MODE = 6
  };

  explicit CyanaMRLexer(antlr4::CharStream *input);

  ~CyanaMRLexer() override;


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

