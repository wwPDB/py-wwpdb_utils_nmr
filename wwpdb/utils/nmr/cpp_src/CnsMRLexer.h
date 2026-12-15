
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CnsMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  CnsMRLexer : public antlr4::Lexer {
public:
  enum {
    Set = 1, End = 2, Noe = 3, Analysis = 4, Assign = 5, Asymptote = 6, 
    Average = 7, Bhig = 8, Ceiling = 9, Classification = 10, CountViol = 11, 
    Cv = 12, Den = 13, Distribute = 14, Ensemble = 15, Monomers = 16, Ncount = 17, 
    Nrestraints = 18, Outd = 19, Partition = 20, Potential = 21, Predict = 22, 
    Print = 23, Raverage = 24, Threshold = 25, Reset = 26, Rswitch = 27, 
    Scale = 28, SoExponent = 29, SqConstant = 30, SqExponent = 31, SqOffset = 32, 
    Taverage = 33, Temperature = 34, Initialize = 35, Update = 36, Gamma = 37, 
    Kappa = 38, Cutoff = 39, Cuton = 40, From = 41, To = 42, Peak = 43, 
    Spectrum = 44, Volume = 45, Vol = 46, Hpm1 = 47, Ppm1 = 48, Ppm2 = 49, 
    Restraints = 50, Dihedral = 51, Nassign = 52, Print_any = 53, Plane = 54, 
    Group = 55, Selection = 56, Weight = 57, Harmonic = 58, Exponent = 59, 
    Normal = 60, Sanisotropy = 61, Coefficients = 62, ForceConstant = 63, 
    Coupling = 64, Carbon = 65, Expectation = 66, PhiStep = 67, PsiStep = 68, 
    Rcoil = 69, Zero = 70, Proton = 71, Observed = 72, Anisotropy = 73, 
    Amides = 74, Nitrogens = 75, Oxygens = 76, RingAtoms = 77, AlphasAndAmides = 78, 
    Error = 79, Conformation = 80, Compressed = 81, Phase = 82, Size = 83, 
    Dimensions = 84, Danisotropy = 85, OneBond = 86, AngleDb = 87, DerivFlag = 88, 
    Ncs = 89, Equivalence = 90, Sigb = 91, Flags = 92, All = 93, Around = 94, 
    Atom = 95, Attribute = 96, BondedTo = 97, ByGroup = 98, ByRes = 99, 
    Chemical = 100, Fbox = 101, Hydrogen = 102, Id = 103, Known = 104, Name = 105, 
    NONE = 106, Point = 107, Cut = 108, Previous = 109, Pseudo = 110, Residue = 111, 
    Resname = 112, Saround = 113, SegIdentifier = 114, Sfbox = 115, Store1 = 116, 
    Store2 = 117, Store3 = 118, Store4 = 119, Store5 = 120, Store6 = 121, 
    Store7 = 122, Store8 = 123, Store9 = 124, Tag = 125, Vector = 126, Do_Lp = 127, 
    Identity_Lp = 128, Show = 129, Evaluate_Lp = 130, Patch = 131, Reference = 132, 
    Nil = 133, Parameter = 134, UB = 135, Mult = 136, HBonded = 137, Improper = 138, 
    NBFix = 139, NonB = 140, VDWOff = 141, Verbose = 142, For = 143, While = 144, 
    Loop = 145, Tail = 146, Head = 147, Or_op = 148, And_op = 149, Not_op = 150, 
    Comma = 151, Complex = 152, Integer = 153, Logical = 154, Real = 155, 
    Double_quote_string = 156, EMPTY_COMMENT = 157, SHARP_COMMENT = 158, 
    EXCLM_COMMENT = 159, SMCLN_COMMENT = 160, Simple_name = 161, Simple_names = 162, 
    Integers = 163, L_paren = 164, R_paren = 165, Colon = 166, Equ_op = 167, 
    Lt_op = 168, Gt_op = 169, Leq_op = 170, Geq_op = 171, Neq_op = 172, 
    Symbol_name = 173, SPACE = 174, ENCLOSE_COMMENT = 175, CSTYLE_COMMENT = 176, 
    SECTION_COMMENT = 177, LINE_COMMENT = 178, SET_VARIABLE = 179, Abs = 180, 
    Attr_properties = 181, Comparison_ops = 182, SPACE_AP = 183, Averaging_methods = 184, 
    Equ_op_CL = 185, Class_name = 186, SPACE_CL = 187, Class_name_AM = 188, 
    SPACE_AM = 189, Equ_op_PT = 190, Potential_types = 191, Class_name_PT = 192, 
    SPACE_PT = 193, Noe_analysis = 194, SPACE_NA = 195, Exclude = 196, Include = 197, 
    End_FL = 198, Class_name_FL = 199, Any_class = 200, SPACE_FL = 201, 
    R_paren_VE = 202, Equ_op_VE = 203, Add_op_VE = 204, Sub_op_VE = 205, 
    Mul_op_VE = 206, Div_op_VE = 207, Exp_op_VE = 208, Comma_VE = 209, Integer_VE = 210, 
    Real_VE = 211, Atom_properties_VE = 212, Abs_VE = 213, Acos_VE = 214, 
    Asin_VE = 215, Cos_VE = 216, Decode_VE = 217, Encode_VE = 218, Exp_VE = 219, 
    Gauss_VE = 220, Heavy_VE = 221, Int_VE = 222, Log10_VE = 223, Log_VE = 224, 
    Max_VE = 225, Maxw_VE = 226, Min_VE = 227, Mod_VE = 228, Norm_VE = 229, 
    Random_VE = 230, Sign_VE = 231, Sin_VE = 232, Sqrt_VE = 233, Tan_VE = 234, 
    Symbol_name_VE = 235, Simple_name_VE = 236, Double_quote_string_VE = 237, 
    SPACE_VE = 238, L_paren_VF = 239, SPACE_VF = 240, L_paren_VS = 241, 
    R_paren_VS = 242, Average_VS = 243, Element_VS = 244, Max_VS = 245, 
    Min_VS = 246, Norm_VS = 247, Rms_VS = 248, Sum_VS = 249, Atom_properties_VS = 250, 
    SPACE_VS = 251, L_paren_CF = 252, R_paren_CF = 253, In_CF = 254, Integer_CF = 255, 
    Real_CF = 256, Symbol_name_CF = 257, Simple_name_CF = 258, Double_quote_string_CF = 259, 
    SPACE_CF = 260, COMMENT_CF = 261, L_paren_CW = 262, R_paren_CW = 263, 
    Comparison_ops_CW = 264, Arithmetic_ops_CW = 265, Integer_CW = 266, 
    Symbol_name_CW = 267, SPACE_CW = 268, COMMENT_CW = 269, Simple_name_LL = 270, 
    SPACE_LL = 271
  };

  enum {
    ATTR_MODE = 1, AVER_MODE = 2, CLAS_MODE = 3, POTE_MODE = 4, ANAL_MODE = 5, 
    FLAG_MODE = 6, VECTOR_EXPR_MODE = 7, VECTOR_FUNC_MODE = 8, VECTOR_SHOW_MODE = 9, 
    CTL_FOR_MODE = 10, CTL_WHILE_MODE = 11, LOOP_LABEL_MODE = 12
  };

  explicit CnsMRLexer(antlr4::CharStream *input);

  ~CnsMRLexer() override;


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

