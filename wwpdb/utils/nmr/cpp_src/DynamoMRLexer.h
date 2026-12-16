
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/DynamoMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  DynamoMRLexer : public antlr4::Lexer {
public:
  enum {
    Data = 1, Vars = 2, Format = 3, Integer = 4, Float = 5, Float_DecimalComma = 6, 
    Simple_name = 7, SPACE = 8, INLINE_COMMENT = 9, ENCLOSE_COMMENT = 10, 
    CSTYLE_COMMENT = 11, SECTION_COMMENT = 12, LINE_COMMENT = 13, First_resid = 14, 
    Sequence = 15, Db_name = 16, Tab_name = 17, Tab_id = 18, Pales_mode = 19, 
    Tensor_mode = 20, Saupe_matrix = 21, S_DA = 22, Saupe = 23, Irreducible_rep = 24, 
    Irreducible = 25, General_magnitude = 26, Mapping_corr = 27, Mapping = 28, 
    Inv = 29, Eigenvalues = 30, Eigenvectors = 31, X_axis = 32, Y_axis = 33, 
    Z_axis = 34, Q_euler_solutions = 35, Q_euler_angles = 36, Euler_solutions = 37, 
    Euler_angles = 38, Da = 39, Dr = 40, Aa = 41, Ar = 42, Da_hn = 43, Rhombicity = 44, 
    N = 45, Rms = 46, Chi2 = 47, Corr = 48, R = 49, Q = 50, Regression = 51, 
    Offset = 52, Slope = 53, Bax = 54, Plus_minus = 55, Hz = 56, Comma_DA = 57, 
    L_paren_DA = 58, R_paren_DA = 59, L_brkt_DA = 60, R_brkt_DA = 61, Integer_DA = 62, 
    Float_DA = 63, Real_DA = 64, Simple_name_DA = 65, SPACE_DA = 66, RETURN_DA = 67, 
    LINE_COMMENT_DA = 68, One_letter_code = 69, SPACE_SQ = 70, RETURN_SQ = 71, 
    LINE_COMMENT_SQ = 72, Index = 73, Group = 74, Segname_I = 75, Resid_I = 76, 
    Resname_I = 77, Atomname_I = 78, Segname_J = 79, Resid_J = 80, Resname_J = 81, 
    Atomname_J = 82, Segname_K = 83, Resid_K = 84, Resname_K = 85, Atomname_K = 86, 
    Segname_L = 87, Resid_L = 88, Resname_L = 89, Atomname_L = 90, Resid = 91, 
    Resname = 92, A = 93, B = 94, C = 95, D = 96, DD = 97, DI = 98, D_diff = 99, 
    D_obs = 100, FC = 101, S = 102, W = 103, D_Lo = 104, D_Hi = 105, Angle_Lo = 106, 
    Angle_Hi = 107, Phase = 108, ObsJ = 109, Phi = 110, Psi = 111, Dphi = 112, 
    Dpsi = 113, Dist = 114, S2 = 115, Count = 116, Cs_count = 117, Class = 118, 
    SPACE_VA = 119, RETURN_VA = 120, LINE_COMMENT_VA = 121, Format_code = 122, 
    SPACE_FO = 123, RETURN_FO = 124, LINE_COMMENT_FO = 125
  };

  enum {
    DATA_MODE = 1, SEQ_MODE = 2, VARS_MODE = 3, FORMAT_MODE = 4
  };

  explicit DynamoMRLexer(antlr4::CharStream *input);

  ~DynamoMRLexer() override;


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

