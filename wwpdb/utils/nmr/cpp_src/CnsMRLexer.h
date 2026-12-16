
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
    Simple_name = 159, Simple_names = 160, Integers = 161, L_paren = 162, 
    R_paren = 163, Colon = 164, Equ_op = 165, Lt_op = 166, Gt_op = 167, 
    Leq_op = 168, Geq_op = 169, Neq_op = 170, Symbol_name = 171, SPACE = 172, 
    INLINE_COMMENT = 173, ENCLOSE_COMMENT = 174, CSTYLE_COMMENT = 175, SECTION_COMMENT = 176, 
    LINE_COMMENT = 177, SET_VARIABLE = 178, Abs = 179, Attr_properties = 180, 
    Comparison_ops = 181, SPACE_AP = 182, Averaging_methods = 183, Equ_op_CL = 184, 
    Class_name = 185, SPACE_CL = 186, Class_name_AM = 187, SPACE_AM = 188, 
    Equ_op_PT = 189, Potential_types = 190, Class_name_PT = 191, SPACE_PT = 192, 
    Noe_analysis = 193, SPACE_NA = 194, Exclude = 195, Include = 196, End_FL = 197, 
    Class_name_FL = 198, Any_class = 199, SPACE_FL = 200, R_paren_VE = 201, 
    Equ_op_VE = 202, Add_op_VE = 203, Sub_op_VE = 204, Mul_op_VE = 205, 
    Div_op_VE = 206, Exp_op_VE = 207, Comma_VE = 208, Integer_VE = 209, 
    Real_VE = 210, Atom_properties_VE = 211, Abs_VE = 212, Acos_VE = 213, 
    Asin_VE = 214, Cos_VE = 215, Decode_VE = 216, Encode_VE = 217, Exp_VE = 218, 
    Gauss_VE = 219, Heavy_VE = 220, Int_VE = 221, Log10_VE = 222, Log_VE = 223, 
    Max_VE = 224, Maxw_VE = 225, Min_VE = 226, Mod_VE = 227, Norm_VE = 228, 
    Random_VE = 229, Sign_VE = 230, Sin_VE = 231, Sqrt_VE = 232, Tan_VE = 233, 
    Symbol_name_VE = 234, Simple_name_VE = 235, Double_quote_string_VE = 236, 
    SPACE_VE = 237, L_paren_VF = 238, SPACE_VF = 239, L_paren_VS = 240, 
    R_paren_VS = 241, Average_VS = 242, Element_VS = 243, Max_VS = 244, 
    Min_VS = 245, Norm_VS = 246, Rms_VS = 247, Sum_VS = 248, Atom_properties_VS = 249, 
    SPACE_VS = 250, L_paren_CF = 251, R_paren_CF = 252, In_CF = 253, Integer_CF = 254, 
    Real_CF = 255, Symbol_name_CF = 256, Simple_name_CF = 257, Double_quote_string_CF = 258, 
    SPACE_CF = 259, COMMENT_CF = 260, L_paren_CW = 261, R_paren_CW = 262, 
    Comparison_ops_CW = 263, Arithmetic_ops_CW = 264, Integer_CW = 265, 
    Symbol_name_CW = 266, SPACE_CW = 267, COMMENT_CW = 268, Simple_name_LL = 269, 
    SPACE_LL = 270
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

