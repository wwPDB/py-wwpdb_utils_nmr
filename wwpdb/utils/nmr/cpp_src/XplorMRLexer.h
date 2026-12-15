
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/XplorMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  XplorMRLexer : public antlr4::Lexer {
public:
  enum {
    Set = 1, End = 2, Noe = 3, Assign = 4, Asymptote = 5, Average = 6, Bhig = 7, 
    Ceiling = 8, Classification = 9, CountViol = 10, Distribute = 11, Monomers = 12, 
    Ncount = 13, Nrestraints = 14, Potential = 15, Predict = 16, Print = 17, 
    Threshold = 18, Reset = 19, Rswitch = 20, Scale = 21, SoExponent = 22, 
    SqConstant = 23, SqExponent = 24, SqOffset = 25, Temperature = 26, Cutoff = 27, 
    Cuton = 28, From = 29, To = 30, Peak = 31, Spectrum = 32, Volume = 33, 
    Vol = 34, Hpm1 = 35, Ppm1 = 36, Ppm2 = 37, Restraints = 38, Dihedral = 39, 
    Nassign = 40, Print_any = 41, Sanisotropy = 42, Coefficients = 43, ForceConstant = 44, 
    Xdipolar = 45, Dipolar = 46, Type = 47, Sign = 48, VeAngle = 49, Cv = 50, 
    Partition = 51, Tensor = 52, Anisotropy = 53, Planar = 54, Group = 55, 
    Initialize = 56, Selection = 57, Weight = 58, Harmonic = 59, Exponent = 60, 
    Normal = 61, Xadc = 62, Expectation = 63, Size = 64, Zero = 65, Coupling = 66, 
    Degeneracy = 67, Carbon = 68, PhiStep = 69, PsiStep = 70, Rcoil = 71, 
    Proton = 72, Observed = 73, Amides = 74, Nitrogens = 75, Oxygens = 76, 
    RingAtoms = 77, AlphasAndAmides = 78, Error = 79, Ramachandran = 80, 
    Gaussian = 81, Phase = 82, Quartic = 83, Shape = 84, Sort = 85, Dimensions = 86, 
    Collapse = 87, Danisotropy = 88, Orient = 89, Height = 90, MaxGaussians = 91, 
    NewGaussian = 92, Dcsa = 93, Sigma = 94, Pcsa = 95, OneBond = 96, AngleDb = 97, 
    DerivFlag = 98, PMagnetic = 99, Kconst = 100, Omega = 101, Tauc = 102, 
    Debug = 103, Xpcs = 104, Tolerance = 105, Save = 106, Fmed = 107, ErrOn = 108, 
    ErrOff = 109, Fon = 110, Foff = 111, Son = 112, Soff = 113, Frun = 114, 
    Xrdcoupling = 115, Xangle = 116, Xccr = 117, Weip = 118, Hbda = 119, 
    Hbdb = 120, Kdir = 121, Klin = 122, Nseg = 123, Nmin = 124, Nmax = 125, 
    Segm = 126, Ohcut = 127, Coh1cut = 128, Coh2cut = 129, Ohncut = 130, 
    Updfrq = 131, Prnfrq = 132, Freemode = 133, Donor = 134, Acceptor = 135, 
    Ncs = 136, Equivalence = 137, Sigb = 138, Flags = 139, All = 140, Around = 141, 
    Atom = 142, Attribute = 143, BondedTo = 144, ByGroup = 145, ByRes = 146, 
    Chemical = 147, Hydrogen = 148, Id = 149, Known = 150, Name = 151, Point = 152, 
    Cut = 153, Previous = 154, Pseudo = 155, Residue = 156, Resname = 157, 
    Saround = 158, SegIdentifier = 159, Store1 = 160, Store2 = 161, Store3 = 162, 
    Store4 = 163, Store5 = 164, Store6 = 165, Store7 = 166, Store8 = 167, 
    Store9 = 168, Tag = 169, Vector = 170, Do_Lp = 171, Identity_Lp = 172, 
    Show = 173, Evaluate_Lp = 174, Patch = 175, Reference = 176, Nil = 177, 
    Parameter = 178, UB = 179, Mult = 180, HBonded = 181, Improper = 182, 
    NBFix = 183, NonB = 184, VDWOff = 185, Verbose = 186, For = 187, While = 188, 
    Loop = 189, Tail = 190, Head = 191, Or_op = 192, And_op = 193, Not_op = 194, 
    Comma = 195, Complex = 196, Integer = 197, Logical = 198, Real = 199, 
    Double_quote_string = 200, EMPTY_COMMENT = 201, SHARP_COMMENT = 202, 
    EXCLM_COMMENT = 203, SMCLN_COMMENT = 204, Simple_name = 205, Simple_names = 206, 
    Integers = 207, L_paren = 208, R_paren = 209, Colon = 210, Equ_op = 211, 
    Lt_op = 212, Gt_op = 213, Leq_op = 214, Geq_op = 215, Neq_op = 216, 
    Symbol_name = 217, SPACE = 218, ENCLOSE_COMMENT = 219, CSTYLE_COMMENT = 220, 
    SECTION_COMMENT = 221, LINE_COMMENT = 222, SET_VARIABLE = 223, Abs = 224, 
    Attr_properties = 225, Comparison_ops = 226, SPACE_AP = 227, Equ_op_CL = 228, 
    Class_name = 229, SPACE_CL = 230, Averaging_methods = 231, Class_name_AM = 232, 
    SPACE_AM = 233, Equ_op_PT = 234, Potential_types = 235, Class_name_PT = 236, 
    SPACE_PT = 237, Rdc_dist_fix_types = 238, Rdc_or_Diff_anis_types = 239, 
    Csa_types = 240, SPACE_TY = 241, Gauss_or_Quart = 242, SPACE_SH = 243, 
    Exclude = 244, Include = 245, End_FL = 246, Class_name_FL = 247, Any_class = 248, 
    SPACE_FL = 249, R_paren_VE = 250, Equ_op_VE = 251, Add_op_VE = 252, 
    Sub_op_VE = 253, Mul_op_VE = 254, Div_op_VE = 255, Exp_op_VE = 256, 
    Comma_VE = 257, Integer_VE = 258, Real_VE = 259, Atom_properties_VE = 260, 
    Abs_VE = 261, Acos_VE = 262, Asin_VE = 263, Cos_VE = 264, Decode_VE = 265, 
    Encode_VE = 266, Exp_VE = 267, Gauss_VE = 268, Heavy_VE = 269, Int_VE = 270, 
    Log10_VE = 271, Log_VE = 272, Max_VE = 273, Maxw_VE = 274, Min_VE = 275, 
    Mod_VE = 276, Norm_VE = 277, Random_VE = 278, Sign_VE = 279, Sin_VE = 280, 
    Sqrt_VE = 281, Tan_VE = 282, Symbol_name_VE = 283, Simple_name_VE = 284, 
    Double_quote_string_VE = 285, SPACE_VE = 286, L_paren_VF = 287, SPACE_VF = 288, 
    L_paren_VS = 289, R_paren_VS = 290, Average_VS = 291, Element_VS = 292, 
    Max_VS = 293, Min_VS = 294, Norm_VS = 295, Rms_VS = 296, Sum_VS = 297, 
    Atom_properties_VS = 298, SPACE_VS = 299, L_paren_CF = 300, R_paren_CF = 301, 
    In_CF = 302, Integer_CF = 303, Real_CF = 304, Symbol_name_CF = 305, 
    Simple_name_CF = 306, Double_quote_string_CF = 307, SPACE_CF = 308, 
    COMMENT_CF = 309, L_paren_CW = 310, R_paren_CW = 311, Comparison_ops_CW = 312, 
    Arithmetic_ops_CW = 313, Integer_CW = 314, Symbol_name_CW = 315, SPACE_CW = 316, 
    COMMENT_CW = 317, Simple_name_LL = 318, SPACE_LL = 319
  };

  enum {
    ATTR_MODE = 1, CLAS_MODE = 2, AVER_MODE = 3, POTE_MODE = 4, TYPE_MODE = 5, 
    SHAP_MODE = 6, FLAG_MODE = 7, VECTOR_EXPR_MODE = 8, VECTOR_FUNC_MODE = 9, 
    VECTOR_SHOW_MODE = 10, CTL_FOR_MODE = 11, CTL_WHILE_MODE = 12, LOOP_LABEL_MODE = 13
  };

  explicit XplorMRLexer(antlr4::CharStream *input);

  ~XplorMRLexer() override;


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

