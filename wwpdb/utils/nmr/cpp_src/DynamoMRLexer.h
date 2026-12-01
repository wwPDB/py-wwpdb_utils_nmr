
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/DynamoMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  DynamoMRLexer : public antlr4::Lexer {
public:
  enum {
    Data = 1, Vars = 2, Format = 3, Integer = 4, Float = 5, Float_DecimalComma = 6, 
    SHARP_COMMENT = 7, EXCLM_COMMENT = 8, SMCLN_COMMENT = 9, Simple_name = 10, 
    SPACE = 11, ENCLOSE_COMMENT = 12, CSTYLE_COMMENT = 13, SECTION_COMMENT = 14, 
    LINE_COMMENT = 15, First_resid = 16, Sequence = 17, Db_name = 18, Tab_name = 19, 
    Tab_id = 20, Pales_mode = 21, Tensor_mode = 22, Saupe_matrix = 23, S_DA = 24, 
    Saupe = 25, Irreducible_rep = 26, Irreducible = 27, General_magnitude = 28, 
    Mapping_corr = 29, Mapping = 30, Inv = 31, Eigenvalues = 32, Eigenvectors = 33, 
    X_axis = 34, Y_axis = 35, Z_axis = 36, Q_euler_solutions = 37, Q_euler_angles = 38, 
    Euler_solutions = 39, Euler_angles = 40, Da = 41, Dr = 42, Aa = 43, 
    Ar = 44, Da_hn = 45, Rhombicity = 46, N = 47, Rms = 48, Chi2 = 49, Corr = 50, 
    R = 51, Q = 52, Regression = 53, Offset = 54, Slope = 55, Bax = 56, 
    Plus_minus = 57, Hz = 58, Comma_DA = 59, L_paren_DA = 60, R_paren_DA = 61, 
    L_brkt_DA = 62, R_brkt_DA = 63, Integer_DA = 64, Float_DA = 65, Real_DA = 66, 
    Simple_name_DA = 67, SPACE_DA = 68, RETURN_DA = 69, LINE_COMMENT_DA = 70, 
    One_letter_code = 71, SPACE_SQ = 72, RETURN_SQ = 73, LINE_COMMENT_SQ = 74, 
    Index = 75, Group = 76, Segname_I = 77, Resid_I = 78, Resname_I = 79, 
    Atomname_I = 80, Segname_J = 81, Resid_J = 82, Resname_J = 83, Atomname_J = 84, 
    Segname_K = 85, Resid_K = 86, Resname_K = 87, Atomname_K = 88, Segname_L = 89, 
    Resid_L = 90, Resname_L = 91, Atomname_L = 92, Resid = 93, Resname = 94, 
    A = 95, B = 96, C = 97, D = 98, DD = 99, DI = 100, D_diff = 101, D_obs = 102, 
    FC = 103, S = 104, W = 105, D_Lo = 106, D_Hi = 107, Angle_Lo = 108, 
    Angle_Hi = 109, Phase = 110, ObsJ = 111, Phi = 112, Psi = 113, Dphi = 114, 
    Dpsi = 115, Dist = 116, S2 = 117, Count = 118, Cs_count = 119, Class = 120, 
    SPACE_VA = 121, RETURN_VA = 122, LINE_COMMENT_VA = 123, Format_code = 124, 
    SPACE_FO = 125, RETURN_FO = 126, LINE_COMMENT_FO = 127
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

