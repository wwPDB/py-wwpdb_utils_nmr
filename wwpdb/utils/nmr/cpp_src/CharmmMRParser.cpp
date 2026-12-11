
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/CharmmMRParser.g4 by ANTLR 4.13.2


#include "CharmmMRParserVisitor.h"

#include "CharmmMRParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct CharmmMRParserStaticData final {
  CharmmMRParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  CharmmMRParserStaticData(const CharmmMRParserStaticData&) = delete;
  CharmmMRParserStaticData(CharmmMRParserStaticData&&) = delete;
  CharmmMRParserStaticData& operator=(const CharmmMRParserStaticData&) = delete;
  CharmmMRParserStaticData& operator=(CharmmMRParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag charmmmrparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<CharmmMRParserStaticData> charmmmrparserParserStaticData = nullptr;

void charmmmrparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (charmmmrparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(charmmmrparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<CharmmMRParserStaticData>(
    std::vector<std::string>{
      "charmm_mr", "comment", "distance_restraint", "point_distance_restraint", 
      "dihedral_angle_restraint", "harmonic_restraint", "manipulate_internal_coordinate", 
      "droplet_potential", "fix_atom_constraint", "center_of_mass_constraint", 
      "fix_bond_or_angle_constraint", "restrained_distance", "external_force", 
      "rmsd_restraint", "gyration_restraint", "distance_matrix_restraint", 
      "noe_statement", "noe_assign", "pnoe_statement", "pnoe_assign", "dihedral_statement", 
      "dihedral_assign", "harmonic_statement", "absolute_spec", "force_const_spec", 
      "bestfit_spec", "coordinate_spec", "ic_statement", "droplet_statement", 
      "fix_atom_statement", "center_of_mass_statement", "fix_bond_or_angle_statement", 
      "shake_opt", "fast_opt", "restrained_distance_statement", "external_force_statement", 
      "rmsd_statement", "rmsd_orient_spec", "rmsd_force_const_spec", "rmsd_coordinate_spec", 
      "gyration_statement", "distance_matrix_statement", "selection", "selection_expression", 
      "term", "factor", "number", "number_f", "number_s", "simple_name_f", 
      "set_statement"
    },
    std::vector<std::string>{
      "", "'SET'", "'END'", "", "", "", "", "", "", "", "'MASS'", "", "", 
      "", "", "", "", "", "'MAIN'", "'COMP'", "'KEEP'", "", "", "'MIN'", 
      "", "", "'CLDH'", "'IC'", "'BOND'", "", "", "", "", "", "'FIX'", "'PURG'", 
      "'THET'", "'PHI'", "'IMPH'", "'HMCM'", "'REFX'", "'REFY'", "'REFZ'", 
      "", "'OFF'", "", "'BONH'", "'TOL'", "", "'ANGH'", "", "", "'FAST'", 
      "", "", "'NOE'", "", "'PNOE'", "", "'KMIN'", "'KMAX'", "'RMIN'", "'RMAX'", 
      "'FMAX'", "'MINDIST'", "'RSWI'", "'SEXP'", "'SUMR'", "'TCON'", "'REXP'", 
      "'CNOX'", "'CNOY'", "'CNOZ'", "", "'INOE'", "'TNOX'", "'TNOY'", "'TNOZ'", 
      "", "'READ'", "", "'UNIT'", "", "'ANAL'", "'CUT'", "", "", "", "'KVAL'", 
      "'RVAL'", "'EVAL'", "'IVAL'", "", "", "'PULL'", "'XDIR'", "'YDIR'", 
      "'ZDIR'", "", "'LIST'", "", "", "'RMSD'", "'MAXN'", "'NPRT'", "'SHOW'", 
      "", "", "", "", "", "", "", "", "", "", "", "'.OR.'", "'.AND.'", "'.NOT.'", 
      "'.AROUND.'", "'.SUBSET.'", "'.BONDED.'", "'.BYRES.'", "'.BYGROUP.'", 
      "", "'ISEG'", "", "'IRES'", "", "", "'TYPE'", "", "'ATOM'", "", "", 
      "", "'LONE'", "", "'USER'", "", "", "'ALL'", "'NONE'", "", "", "", 
      "", "", "", "", "", "", "'('", "')'", "':'", "'.EQ.'", "'.LT.'", "'.GT.'", 
      "'.LE.'", "'.GE.'", "'.NE.'", "'.AE.'", "", "", "", "", "", "", "'='", 
      "", "", "", "", "", "", "", "", "'ABS'"
    },
    std::vector<std::string>{
      "", "Set", "End", "Cons", "Harmonic", "Absolute", "Bestfit", "Relative", 
      "Clear", "Force", "Mass", "Weight", "Exponent", "XScale", "YScale", 
      "ZScale", "NoRotation", "NoTranslation", "Main", "Comp", "Keep", "Dihedral", 
      "ByNumber", "Min", "Period", "Width", "ClDh", "IC", "Bond", "Upper", 
      "Angle", "Improper", "Droplet", "NoMass", "Fix", "Purg", "Thet", "Phi", 
      "Imph", "Hmcm", "RefX", "RefY", "RefZ", "Shake", "Off", "NoReset", 
      "BonH", "Tol", "MxIter", "AngH", "Parameters", "ShkScale", "Fast", 
      "Water", "NoFast", "Noe", "Reset", "PNoe", "Assign", "KMin", "KMax", 
      "RMin", "RMax", "FMax", "MinDist", "RSwi", "SExp", "SumR", "TCon", 
      "RExp", "CnoX", "CnoY", "CnoZ", "MPNoe", "INoe", "TnoX", "TnoY", "TnoZ", 
      "NMPNoe", "Read", "Write", "Unit", "Print", "Anal", "Cut", "Scale", 
      "Temperature", "ResDistance", "KVal", "RVal", "EVal", "IVal", "Positive", 
      "Negative", "Pull", "XDir", "YDir", "ZDir", "EField", "List", "Switch", 
      "SForce", "RMSD", "MaxN", "NPrt", "Show", "Offset", "BOffset", "RGyration", 
      "Reference", "Orient", "Output", "NSave", "DMConstrain", "Cutoff", 
      "NContact", "Selection", "Or_op", "And_op", "Not_op", "Around", "Subset", 
      "Bonded", "ByRes", "ByGroup", "SegIdentifier", "ISeg", "Residue", 
      "IRes", "Resname", "IGroup", "Type", "Chemical", "Atom", "Property", 
      "Point", "Initial", "Lone", "Hydrogen", "User", "Previous", "Recall", 
      "All", "NONE", "Integer", "Real", "Double_quote_string", "SMCLN_COMMENT", 
      "EMPTY_COMMENT", "COMMENT", "Simple_name", "Simple_names", "Integers", 
      "L_paren", "R_paren", "Colon", "Equ_op", "Lt_op", "Gt_op", "Leq_op", 
      "Geq_op", "Neq_op", "Aeq_op", "Symbol_name", "SPACE", "CONTINUE", 
      "ENCLOSE_COMMENT", "SECTION_COMMENT", "LINE_COMMENT", "Equ_op_VE", 
      "Integer_VE", "Real_VE", "Simple_name_VE", "SPACE_VE", "RETURN_VE", 
      "Any_name", "SPACE_CM", "RETURN_CM", "Abs", "Attr_properties", "Comparison_ops", 
      "SPACE_AP"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,181,837,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,7,34,2,35,7,
  	35,2,36,7,36,2,37,7,37,2,38,7,38,2,39,7,39,2,40,7,40,2,41,7,41,2,42,7,
  	42,2,43,7,43,2,44,7,44,2,45,7,45,2,46,7,46,2,47,7,47,2,48,7,48,2,49,7,
  	49,2,50,7,50,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,
  	1,0,1,0,5,0,119,8,0,10,0,12,0,122,9,0,1,0,1,0,1,1,1,1,5,1,128,8,1,10,
  	1,12,1,131,9,1,1,1,1,1,1,2,1,2,5,2,137,8,2,10,2,12,2,140,9,2,1,2,1,2,
  	1,3,1,3,5,3,146,8,3,10,3,12,3,149,9,3,1,3,1,3,1,4,1,4,1,4,5,4,156,8,4,
  	10,4,12,4,159,9,4,1,4,3,4,162,8,4,1,5,1,5,1,5,5,5,167,8,5,10,5,12,5,170,
  	9,5,1,6,1,6,1,6,5,6,175,8,6,10,6,12,6,178,9,6,1,7,1,7,1,7,5,7,183,8,7,
  	10,7,12,7,186,9,7,1,8,1,8,1,8,5,8,191,8,8,10,8,12,8,194,9,8,1,9,1,9,1,
  	9,5,9,199,8,9,10,9,12,9,202,9,9,1,10,1,10,5,10,206,8,10,10,10,12,10,209,
  	9,10,1,10,3,10,212,8,10,1,11,1,11,5,11,216,8,11,10,11,12,11,219,9,11,
  	1,12,1,12,5,12,223,8,12,10,12,12,12,226,9,12,1,13,1,13,1,13,5,13,231,
  	8,13,10,13,12,13,234,9,13,1,13,1,13,3,13,238,8,13,1,14,1,14,5,14,242,
  	8,14,10,14,12,14,245,9,14,1,15,1,15,5,15,249,8,15,10,15,12,15,252,9,15,
  	1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	3,16,296,8,16,1,16,1,16,1,16,1,16,3,16,302,8,16,3,16,304,8,16,1,16,1,
  	16,1,16,1,16,3,16,310,8,16,1,17,1,17,1,17,1,17,1,18,1,18,1,18,1,18,1,
  	18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,
  	18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,
  	18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,
  	18,1,18,3,18,364,8,18,1,18,1,18,1,18,1,18,3,18,370,8,18,3,18,372,8,18,
  	1,18,1,18,1,18,1,18,3,18,378,8,18,1,19,1,19,1,19,1,20,1,20,1,20,1,20,
  	1,20,1,20,1,20,1,20,1,20,1,20,1,20,3,20,394,8,20,1,21,1,21,1,21,1,21,
  	1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,
  	1,21,3,21,415,8,21,1,21,1,21,1,21,3,21,420,8,21,1,21,1,21,1,21,3,21,425,
  	8,21,1,21,1,21,1,21,3,21,430,8,21,1,21,1,21,3,21,434,8,21,1,22,3,22,437,
  	8,22,1,22,5,22,440,8,22,10,22,12,22,443,9,22,1,22,5,22,446,8,22,10,22,
  	12,22,449,9,22,1,22,1,22,5,22,453,8,22,10,22,12,22,456,9,22,1,22,3,22,
  	459,8,22,1,22,1,22,3,22,463,8,22,1,22,5,22,466,8,22,10,22,12,22,469,9,
  	22,1,22,3,22,472,8,22,1,22,1,22,3,22,476,8,22,1,22,5,22,479,8,22,10,22,
  	12,22,482,9,22,1,22,1,22,5,22,486,8,22,10,22,12,22,489,9,22,1,22,1,22,
  	1,22,3,22,494,8,22,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,3,23,504,8,
  	23,1,24,1,24,1,24,1,24,3,24,510,8,24,1,25,1,25,1,26,1,26,1,27,1,27,1,
  	27,1,27,3,27,520,8,27,1,27,3,27,523,8,27,1,27,1,27,1,27,1,27,1,27,1,27,
  	3,27,531,8,27,1,28,1,28,1,28,1,28,1,28,3,28,538,8,28,1,29,1,29,3,29,542,
  	8,29,1,29,3,29,545,8,29,1,29,3,29,548,8,29,1,29,3,29,551,8,29,1,29,3,
  	29,554,8,29,1,30,1,30,1,30,3,30,559,8,30,1,30,1,30,1,30,1,30,1,30,1,30,
  	1,30,1,30,1,31,1,31,1,31,1,31,1,31,1,31,3,31,575,8,31,1,32,1,32,3,32,
  	579,8,32,1,32,1,32,3,32,583,8,32,1,32,1,32,3,32,587,8,32,1,32,1,32,3,
  	32,591,8,32,1,32,1,32,3,32,595,8,32,1,33,1,33,1,33,3,33,600,8,33,1,33,
  	3,33,603,8,33,1,34,1,34,1,34,1,34,1,34,1,34,1,34,1,34,1,34,1,34,3,34,
  	615,8,34,1,35,1,35,1,35,1,35,1,35,1,35,1,35,1,35,1,35,1,35,3,35,627,8,
  	35,1,36,1,36,1,36,1,36,1,36,1,36,1,36,1,36,3,36,637,8,36,1,37,1,37,1,
  	38,1,38,1,38,1,38,1,38,1,38,1,38,3,38,648,8,38,1,39,1,39,1,40,1,40,1,
  	40,1,40,1,40,1,40,1,40,1,40,1,40,3,40,661,8,40,1,41,1,41,1,41,1,41,1,
  	41,3,41,668,8,41,1,42,1,42,1,42,3,42,673,8,42,1,42,1,42,1,43,1,43,1,43,
  	5,43,680,8,43,10,43,12,43,683,9,43,1,44,1,44,1,44,5,44,688,8,44,10,44,
  	12,44,691,9,44,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,
  	1,45,1,45,3,45,706,8,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,
  	1,45,1,45,1,45,1,45,1,45,3,45,722,8,45,1,45,3,45,725,8,45,1,45,1,45,1,
  	45,1,45,1,45,3,45,732,8,45,1,45,3,45,735,8,45,1,45,1,45,1,45,1,45,1,45,
  	1,45,1,45,1,45,1,45,1,45,1,45,1,45,3,45,749,8,45,1,45,3,45,752,8,45,1,
  	45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,1,45,3,45,763,8,45,1,45,1,45,3,
  	45,767,8,45,1,45,1,45,1,45,1,45,1,45,3,45,774,8,45,1,45,1,45,3,45,778,
  	8,45,1,45,1,45,1,45,1,45,1,45,3,45,785,8,45,1,45,1,45,1,45,3,45,790,8,
  	45,1,45,1,45,3,45,794,8,45,1,45,1,45,1,45,1,45,3,45,800,8,45,1,45,1,45,
  	1,45,1,45,1,45,1,45,1,45,1,45,1,45,3,45,811,8,45,1,45,3,45,814,8,45,5,
  	45,816,8,45,10,45,12,45,819,9,45,1,46,1,46,1,47,1,47,1,48,1,48,1,49,1,
  	49,1,50,1,50,1,50,3,50,832,8,50,1,50,1,50,1,50,1,50,0,1,90,51,0,2,4,6,
  	8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,48,50,52,54,
  	56,58,60,62,64,66,68,70,72,74,76,78,80,82,84,86,88,90,92,94,96,98,100,
  	0,19,1,1,177,177,1,0,16,17,1,0,18,20,4,0,28,28,30,30,46,46,49,49,2,0,
  	85,85,88,89,1,0,90,91,3,0,24,24,95,98,101,101,1,0,18,19,2,0,9,9,109,109,
  	1,0,111,112,4,0,9,9,11,11,109,109,114,114,2,0,111,112,115,115,2,0,144,
  	144,152,152,2,0,22,22,127,127,3,0,126,126,128,128,130,130,2,0,144,145,
  	163,163,1,0,144,145,1,0,150,151,1,0,170,172,1005,0,120,1,0,0,0,2,125,
  	1,0,0,0,4,134,1,0,0,0,6,143,1,0,0,0,8,152,1,0,0,0,10,163,1,0,0,0,12,171,
  	1,0,0,0,14,179,1,0,0,0,16,187,1,0,0,0,18,195,1,0,0,0,20,203,1,0,0,0,22,
  	213,1,0,0,0,24,220,1,0,0,0,26,227,1,0,0,0,28,239,1,0,0,0,30,246,1,0,0,
  	0,32,309,1,0,0,0,34,311,1,0,0,0,36,377,1,0,0,0,38,379,1,0,0,0,40,393,
  	1,0,0,0,42,433,1,0,0,0,44,493,1,0,0,0,46,503,1,0,0,0,48,509,1,0,0,0,50,
  	511,1,0,0,0,52,513,1,0,0,0,54,530,1,0,0,0,56,537,1,0,0,0,58,539,1,0,0,
  	0,60,555,1,0,0,0,62,574,1,0,0,0,64,576,1,0,0,0,66,602,1,0,0,0,68,614,
  	1,0,0,0,70,626,1,0,0,0,72,636,1,0,0,0,74,638,1,0,0,0,76,647,1,0,0,0,78,
  	649,1,0,0,0,80,660,1,0,0,0,82,667,1,0,0,0,84,669,1,0,0,0,86,676,1,0,0,
  	0,88,684,1,0,0,0,90,799,1,0,0,0,92,820,1,0,0,0,94,822,1,0,0,0,96,824,
  	1,0,0,0,98,826,1,0,0,0,100,828,1,0,0,0,102,119,3,2,1,0,103,119,3,4,2,
  	0,104,119,3,6,3,0,105,119,3,8,4,0,106,119,3,10,5,0,107,119,3,12,6,0,108,
  	119,3,14,7,0,109,119,3,16,8,0,110,119,3,18,9,0,111,119,3,20,10,0,112,
  	119,3,22,11,0,113,119,3,24,12,0,114,119,3,26,13,0,115,119,3,28,14,0,116,
  	119,3,30,15,0,117,119,3,100,50,0,118,102,1,0,0,0,118,103,1,0,0,0,118,
  	104,1,0,0,0,118,105,1,0,0,0,118,106,1,0,0,0,118,107,1,0,0,0,118,108,1,
  	0,0,0,118,109,1,0,0,0,118,110,1,0,0,0,118,111,1,0,0,0,118,112,1,0,0,0,
  	118,113,1,0,0,0,118,114,1,0,0,0,118,115,1,0,0,0,118,116,1,0,0,0,118,117,
  	1,0,0,0,119,122,1,0,0,0,120,118,1,0,0,0,120,121,1,0,0,0,121,123,1,0,0,
  	0,122,120,1,0,0,0,123,124,5,0,0,1,124,1,1,0,0,0,125,129,5,149,0,0,126,
  	128,5,175,0,0,127,126,1,0,0,0,128,131,1,0,0,0,129,127,1,0,0,0,129,130,
  	1,0,0,0,130,132,1,0,0,0,131,129,1,0,0,0,132,133,7,0,0,0,133,3,1,0,0,0,
  	134,138,5,55,0,0,135,137,3,32,16,0,136,135,1,0,0,0,137,140,1,0,0,0,138,
  	136,1,0,0,0,138,139,1,0,0,0,139,141,1,0,0,0,140,138,1,0,0,0,141,142,5,
  	2,0,0,142,5,1,0,0,0,143,147,5,57,0,0,144,146,3,36,18,0,145,144,1,0,0,
  	0,146,149,1,0,0,0,147,145,1,0,0,0,147,148,1,0,0,0,148,150,1,0,0,0,149,
  	147,1,0,0,0,150,151,5,2,0,0,151,7,1,0,0,0,152,161,5,3,0,0,153,157,5,21,
  	0,0,154,156,3,40,20,0,155,154,1,0,0,0,156,159,1,0,0,0,157,155,1,0,0,0,
  	157,158,1,0,0,0,158,162,1,0,0,0,159,157,1,0,0,0,160,162,5,26,0,0,161,
  	153,1,0,0,0,161,160,1,0,0,0,162,9,1,0,0,0,163,164,5,3,0,0,164,168,5,4,
  	0,0,165,167,3,44,22,0,166,165,1,0,0,0,167,170,1,0,0,0,168,166,1,0,0,0,
  	168,169,1,0,0,0,169,11,1,0,0,0,170,168,1,0,0,0,171,172,5,3,0,0,172,176,
  	5,27,0,0,173,175,3,54,27,0,174,173,1,0,0,0,175,178,1,0,0,0,176,174,1,
  	0,0,0,176,177,1,0,0,0,177,13,1,0,0,0,178,176,1,0,0,0,179,180,5,3,0,0,
  	180,184,5,32,0,0,181,183,3,56,28,0,182,181,1,0,0,0,183,186,1,0,0,0,184,
  	182,1,0,0,0,184,185,1,0,0,0,185,15,1,0,0,0,186,184,1,0,0,0,187,188,5,
  	3,0,0,188,192,5,34,0,0,189,191,3,58,29,0,190,189,1,0,0,0,191,194,1,0,
  	0,0,192,190,1,0,0,0,192,193,1,0,0,0,193,17,1,0,0,0,194,192,1,0,0,0,195,
  	196,5,3,0,0,196,200,5,39,0,0,197,199,3,60,30,0,198,197,1,0,0,0,199,202,
  	1,0,0,0,200,198,1,0,0,0,200,201,1,0,0,0,201,19,1,0,0,0,202,200,1,0,0,
  	0,203,211,5,43,0,0,204,206,3,62,31,0,205,204,1,0,0,0,206,209,1,0,0,0,
  	207,205,1,0,0,0,207,208,1,0,0,0,208,212,1,0,0,0,209,207,1,0,0,0,210,212,
  	5,44,0,0,211,207,1,0,0,0,211,210,1,0,0,0,212,21,1,0,0,0,213,217,5,87,
  	0,0,214,216,3,68,34,0,215,214,1,0,0,0,216,219,1,0,0,0,217,215,1,0,0,0,
  	217,218,1,0,0,0,218,23,1,0,0,0,219,217,1,0,0,0,220,224,5,94,0,0,221,223,
  	3,70,35,0,222,221,1,0,0,0,223,226,1,0,0,0,224,222,1,0,0,0,224,225,1,0,
  	0,0,225,25,1,0,0,0,226,224,1,0,0,0,227,228,5,3,0,0,228,237,5,102,0,0,
  	229,231,3,72,36,0,230,229,1,0,0,0,231,234,1,0,0,0,232,230,1,0,0,0,232,
  	233,1,0,0,0,233,238,1,0,0,0,234,232,1,0,0,0,235,238,5,105,0,0,236,238,
  	5,8,0,0,237,232,1,0,0,0,237,235,1,0,0,0,237,236,1,0,0,0,238,27,1,0,0,
  	0,239,243,5,108,0,0,240,242,3,80,40,0,241,240,1,0,0,0,242,245,1,0,0,0,
  	243,241,1,0,0,0,243,244,1,0,0,0,244,29,1,0,0,0,245,243,1,0,0,0,246,250,
  	5,113,0,0,247,249,3,82,41,0,248,247,1,0,0,0,249,252,1,0,0,0,250,248,1,
  	0,0,0,250,251,1,0,0,0,251,31,1,0,0,0,252,250,1,0,0,0,253,310,3,2,1,0,
  	254,310,3,34,17,0,255,310,5,56,0,0,256,257,5,59,0,0,257,310,3,96,48,0,
  	258,259,5,61,0,0,259,310,3,96,48,0,260,261,5,60,0,0,261,310,3,96,48,0,
  	262,263,5,62,0,0,263,310,3,96,48,0,264,265,5,63,0,0,265,310,3,96,48,0,
  	266,310,5,64,0,0,267,268,5,65,0,0,268,310,3,96,48,0,269,270,5,66,0,0,
  	270,310,3,96,48,0,271,310,5,67,0,0,272,273,5,68,0,0,273,310,3,96,48,0,
  	274,275,5,69,0,0,275,310,3,96,48,0,276,277,5,73,0,0,277,278,5,74,0,0,
  	278,279,5,144,0,0,279,280,5,75,0,0,280,281,3,96,48,0,281,282,5,76,0,0,
  	282,283,3,96,48,0,283,284,5,77,0,0,284,285,3,96,48,0,285,310,1,0,0,0,
  	286,287,5,78,0,0,287,310,5,144,0,0,288,289,5,79,0,0,289,290,5,81,0,0,
  	290,310,5,144,0,0,291,292,5,80,0,0,292,293,5,81,0,0,293,295,5,144,0,0,
  	294,296,5,83,0,0,295,294,1,0,0,0,295,296,1,0,0,0,296,310,1,0,0,0,297,
  	303,5,82,0,0,298,301,5,83,0,0,299,300,5,84,0,0,300,302,3,96,48,0,301,
  	299,1,0,0,0,301,302,1,0,0,0,302,304,1,0,0,0,303,298,1,0,0,0,303,304,1,
  	0,0,0,304,310,1,0,0,0,305,306,5,85,0,0,306,310,3,96,48,0,307,308,5,86,
  	0,0,308,310,3,96,48,0,309,253,1,0,0,0,309,254,1,0,0,0,309,255,1,0,0,0,
  	309,256,1,0,0,0,309,258,1,0,0,0,309,260,1,0,0,0,309,262,1,0,0,0,309,264,
  	1,0,0,0,309,266,1,0,0,0,309,267,1,0,0,0,309,269,1,0,0,0,309,271,1,0,0,
  	0,309,272,1,0,0,0,309,274,1,0,0,0,309,276,1,0,0,0,309,286,1,0,0,0,309,
  	288,1,0,0,0,309,291,1,0,0,0,309,297,1,0,0,0,309,305,1,0,0,0,309,307,1,
  	0,0,0,310,33,1,0,0,0,311,312,5,58,0,0,312,313,3,84,42,0,313,314,3,84,
  	42,0,314,35,1,0,0,0,315,378,3,2,1,0,316,378,3,38,19,0,317,378,5,56,0,
  	0,318,319,5,59,0,0,319,378,3,96,48,0,320,321,5,61,0,0,321,378,3,96,48,
  	0,322,323,5,60,0,0,323,378,3,96,48,0,324,325,5,62,0,0,325,378,3,96,48,
  	0,326,327,5,63,0,0,327,378,3,96,48,0,328,329,5,70,0,0,329,378,3,96,48,
  	0,330,331,5,71,0,0,331,378,3,96,48,0,332,333,5,72,0,0,333,378,3,96,48,
  	0,334,378,5,64,0,0,335,336,5,65,0,0,336,378,3,96,48,0,337,338,5,66,0,
  	0,338,378,3,96,48,0,339,378,5,67,0,0,340,341,5,68,0,0,341,378,3,96,48,
  	0,342,343,5,69,0,0,343,378,3,96,48,0,344,345,5,73,0,0,345,346,5,74,0,
  	0,346,347,5,144,0,0,347,348,5,75,0,0,348,349,3,96,48,0,349,350,5,76,0,
  	0,350,351,3,96,48,0,351,352,5,77,0,0,352,353,3,96,48,0,353,378,1,0,0,
  	0,354,355,5,78,0,0,355,378,5,144,0,0,356,357,5,79,0,0,357,358,5,81,0,
  	0,358,378,5,144,0,0,359,360,5,80,0,0,360,361,5,81,0,0,361,363,5,144,0,
  	0,362,364,5,83,0,0,363,362,1,0,0,0,363,364,1,0,0,0,364,378,1,0,0,0,365,
  	371,5,82,0,0,366,369,5,83,0,0,367,368,5,84,0,0,368,370,3,96,48,0,369,
  	367,1,0,0,0,369,370,1,0,0,0,370,372,1,0,0,0,371,366,1,0,0,0,371,372,1,
  	0,0,0,372,378,1,0,0,0,373,374,5,85,0,0,374,378,3,96,48,0,375,376,5,86,
  	0,0,376,378,3,96,48,0,377,315,1,0,0,0,377,316,1,0,0,0,377,317,1,0,0,0,
  	377,318,1,0,0,0,377,320,1,0,0,0,377,322,1,0,0,0,377,324,1,0,0,0,377,326,
  	1,0,0,0,377,328,1,0,0,0,377,330,1,0,0,0,377,332,1,0,0,0,377,334,1,0,0,
  	0,377,335,1,0,0,0,377,337,1,0,0,0,377,339,1,0,0,0,377,340,1,0,0,0,377,
  	342,1,0,0,0,377,344,1,0,0,0,377,354,1,0,0,0,377,356,1,0,0,0,377,359,1,
  	0,0,0,377,365,1,0,0,0,377,373,1,0,0,0,377,375,1,0,0,0,378,37,1,0,0,0,
  	379,380,5,58,0,0,380,381,3,84,42,0,381,39,1,0,0,0,382,394,3,42,21,0,383,
  	384,5,9,0,0,384,394,3,96,48,0,385,386,5,23,0,0,386,394,3,96,48,0,387,
  	388,5,24,0,0,388,394,5,144,0,0,389,394,5,19,0,0,390,391,5,25,0,0,391,
  	394,3,96,48,0,392,394,5,18,0,0,393,382,1,0,0,0,393,383,1,0,0,0,393,385,
  	1,0,0,0,393,387,1,0,0,0,393,389,1,0,0,0,393,390,1,0,0,0,393,392,1,0,0,
  	0,394,41,1,0,0,0,395,396,3,84,42,0,396,397,3,84,42,0,397,398,3,84,42,
  	0,398,399,3,84,42,0,399,434,1,0,0,0,400,401,5,22,0,0,401,402,5,144,0,
  	0,402,403,5,144,0,0,403,404,5,144,0,0,404,434,5,144,0,0,405,406,5,144,
  	0,0,406,407,5,150,0,0,407,408,5,144,0,0,408,409,5,150,0,0,409,410,5,144,
  	0,0,410,411,5,150,0,0,411,412,5,144,0,0,412,434,5,150,0,0,413,415,5,150,
  	0,0,414,413,1,0,0,0,414,415,1,0,0,0,415,416,1,0,0,0,416,417,5,144,0,0,
  	417,419,5,150,0,0,418,420,5,150,0,0,419,418,1,0,0,0,419,420,1,0,0,0,420,
  	421,1,0,0,0,421,422,5,144,0,0,422,424,5,150,0,0,423,425,5,150,0,0,424,
  	423,1,0,0,0,424,425,1,0,0,0,425,426,1,0,0,0,426,427,5,144,0,0,427,429,
  	5,150,0,0,428,430,5,150,0,0,429,428,1,0,0,0,429,430,1,0,0,0,430,431,1,
  	0,0,0,431,432,5,144,0,0,432,434,5,150,0,0,433,395,1,0,0,0,433,400,1,0,
  	0,0,433,405,1,0,0,0,433,414,1,0,0,0,434,43,1,0,0,0,435,437,5,5,0,0,436,
  	435,1,0,0,0,436,437,1,0,0,0,437,441,1,0,0,0,438,440,3,46,23,0,439,438,
  	1,0,0,0,440,443,1,0,0,0,441,439,1,0,0,0,441,442,1,0,0,0,442,447,1,0,0,
  	0,443,441,1,0,0,0,444,446,3,48,24,0,445,444,1,0,0,0,446,449,1,0,0,0,447,
  	445,1,0,0,0,447,448,1,0,0,0,448,450,1,0,0,0,449,447,1,0,0,0,450,454,3,
  	84,42,0,451,453,3,48,24,0,452,451,1,0,0,0,453,456,1,0,0,0,454,452,1,0,
  	0,0,454,455,1,0,0,0,455,458,1,0,0,0,456,454,1,0,0,0,457,459,3,52,26,0,
  	458,457,1,0,0,0,458,459,1,0,0,0,459,494,1,0,0,0,460,462,5,6,0,0,461,463,
  	3,50,25,0,462,461,1,0,0,0,462,463,1,0,0,0,463,467,1,0,0,0,464,466,3,48,
  	24,0,465,464,1,0,0,0,466,469,1,0,0,0,467,465,1,0,0,0,467,468,1,0,0,0,
  	468,471,1,0,0,0,469,467,1,0,0,0,470,472,3,52,26,0,471,470,1,0,0,0,471,
  	472,1,0,0,0,472,494,1,0,0,0,473,475,5,7,0,0,474,476,3,50,25,0,475,474,
  	1,0,0,0,475,476,1,0,0,0,476,480,1,0,0,0,477,479,3,48,24,0,478,477,1,0,
  	0,0,479,482,1,0,0,0,480,478,1,0,0,0,480,481,1,0,0,0,481,483,1,0,0,0,482,
  	480,1,0,0,0,483,487,3,84,42,0,484,486,3,48,24,0,485,484,1,0,0,0,486,489,
  	1,0,0,0,487,485,1,0,0,0,487,488,1,0,0,0,488,490,1,0,0,0,489,487,1,0,0,
  	0,490,491,3,84,42,0,491,494,1,0,0,0,492,494,5,8,0,0,493,436,1,0,0,0,493,
  	460,1,0,0,0,493,473,1,0,0,0,493,492,1,0,0,0,494,45,1,0,0,0,495,496,5,
  	12,0,0,496,504,5,144,0,0,497,498,5,13,0,0,498,504,3,92,46,0,499,500,5,
  	14,0,0,500,504,3,92,46,0,501,502,5,15,0,0,502,504,3,92,46,0,503,495,1,
  	0,0,0,503,497,1,0,0,0,503,499,1,0,0,0,503,501,1,0,0,0,504,47,1,0,0,0,
  	505,506,5,9,0,0,506,510,3,92,46,0,507,510,5,10,0,0,508,510,5,11,0,0,509,
  	505,1,0,0,0,509,507,1,0,0,0,509,508,1,0,0,0,510,49,1,0,0,0,511,512,7,
  	1,0,0,512,51,1,0,0,0,513,514,7,2,0,0,514,53,1,0,0,0,515,516,5,28,0,0,
  	516,519,3,92,46,0,517,518,5,12,0,0,518,520,5,144,0,0,519,517,1,0,0,0,
  	519,520,1,0,0,0,520,522,1,0,0,0,521,523,5,29,0,0,522,521,1,0,0,0,522,
  	523,1,0,0,0,523,531,1,0,0,0,524,525,5,30,0,0,525,531,3,92,46,0,526,527,
  	5,21,0,0,527,531,3,92,46,0,528,529,5,31,0,0,529,531,3,92,46,0,530,515,
  	1,0,0,0,530,524,1,0,0,0,530,526,1,0,0,0,530,528,1,0,0,0,531,55,1,0,0,
  	0,532,533,5,9,0,0,533,538,3,92,46,0,534,535,5,12,0,0,535,538,5,144,0,
  	0,536,538,5,33,0,0,537,532,1,0,0,0,537,534,1,0,0,0,537,536,1,0,0,0,538,
  	57,1,0,0,0,539,541,3,84,42,0,540,542,5,35,0,0,541,540,1,0,0,0,541,542,
  	1,0,0,0,542,544,1,0,0,0,543,545,5,28,0,0,544,543,1,0,0,0,544,545,1,0,
  	0,0,545,547,1,0,0,0,546,548,5,36,0,0,547,546,1,0,0,0,547,548,1,0,0,0,
  	548,550,1,0,0,0,549,551,5,37,0,0,550,549,1,0,0,0,550,551,1,0,0,0,551,
  	553,1,0,0,0,552,554,5,38,0,0,553,552,1,0,0,0,553,554,1,0,0,0,554,59,1,
  	0,0,0,555,556,5,9,0,0,556,558,3,92,46,0,557,559,5,11,0,0,558,557,1,0,
  	0,0,558,559,1,0,0,0,559,560,1,0,0,0,560,561,5,40,0,0,561,562,3,92,46,
  	0,562,563,5,41,0,0,563,564,3,92,46,0,564,565,5,42,0,0,565,566,3,92,46,
  	0,566,567,3,84,42,0,567,61,1,0,0,0,568,569,3,84,42,0,569,570,3,84,42,
  	0,570,571,3,64,32,0,571,575,1,0,0,0,572,575,3,66,33,0,573,575,5,45,0,
  	0,574,568,1,0,0,0,574,572,1,0,0,0,574,573,1,0,0,0,575,63,1,0,0,0,576,
  	582,7,3,0,0,577,579,5,18,0,0,578,577,1,0,0,0,578,579,1,0,0,0,579,583,
  	1,0,0,0,580,583,5,19,0,0,581,583,5,50,0,0,582,578,1,0,0,0,582,580,1,0,
  	0,0,582,581,1,0,0,0,583,586,1,0,0,0,584,585,5,47,0,0,585,587,3,92,46,
  	0,586,584,1,0,0,0,586,587,1,0,0,0,587,590,1,0,0,0,588,589,5,48,0,0,589,
  	591,5,144,0,0,590,588,1,0,0,0,590,591,1,0,0,0,591,594,1,0,0,0,592,593,
  	5,51,0,0,593,595,3,92,46,0,594,592,1,0,0,0,594,595,1,0,0,0,595,65,1,0,
  	0,0,596,599,5,52,0,0,597,598,5,53,0,0,598,600,5,150,0,0,599,597,1,0,0,
  	0,599,600,1,0,0,0,600,603,1,0,0,0,601,603,5,54,0,0,602,596,1,0,0,0,602,
  	601,1,0,0,0,603,67,1,0,0,0,604,615,5,56,0,0,605,606,7,4,0,0,606,615,3,
  	92,46,0,607,608,7,5,0,0,608,615,5,144,0,0,609,615,5,92,0,0,610,615,5,
  	93,0,0,611,612,3,84,42,0,612,613,3,84,42,0,613,615,1,0,0,0,614,604,1,
  	0,0,0,614,605,1,0,0,0,614,607,1,0,0,0,614,609,1,0,0,0,614,610,1,0,0,0,
  	614,611,1,0,0,0,615,69,1,0,0,0,616,617,5,9,0,0,617,627,3,92,46,0,618,
  	619,7,6,0,0,619,627,3,92,46,0,620,627,5,44,0,0,621,627,5,99,0,0,622,623,
  	5,100,0,0,623,627,5,144,0,0,624,627,5,11,0,0,625,627,3,84,42,0,626,616,
  	1,0,0,0,626,618,1,0,0,0,626,620,1,0,0,0,626,621,1,0,0,0,626,622,1,0,0,
  	0,626,624,1,0,0,0,626,625,1,0,0,0,627,71,1,0,0,0,628,637,5,7,0,0,629,
  	630,5,103,0,0,630,637,5,144,0,0,631,637,5,104,0,0,632,637,3,74,37,0,633,
  	637,3,76,38,0,634,637,3,78,39,0,635,637,3,84,42,0,636,628,1,0,0,0,636,
  	629,1,0,0,0,636,631,1,0,0,0,636,632,1,0,0,0,636,633,1,0,0,0,636,634,1,
  	0,0,0,636,635,1,0,0,0,637,73,1,0,0,0,638,639,7,1,0,0,639,75,1,0,0,0,640,
  	641,5,9,0,0,641,648,3,92,46,0,642,648,5,10,0,0,643,644,5,106,0,0,644,
  	648,3,92,46,0,645,646,5,107,0,0,646,648,3,92,46,0,647,640,1,0,0,0,647,
  	642,1,0,0,0,647,643,1,0,0,0,647,645,1,0,0,0,648,77,1,0,0,0,649,650,7,
  	7,0,0,650,79,1,0,0,0,651,661,5,56,0,0,652,653,7,8,0,0,653,661,3,92,46,
  	0,654,661,5,102,0,0,655,661,5,19,0,0,656,661,5,110,0,0,657,658,7,9,0,
  	0,658,661,5,144,0,0,659,661,3,84,42,0,660,651,1,0,0,0,660,652,1,0,0,0,
  	660,654,1,0,0,0,660,655,1,0,0,0,660,656,1,0,0,0,660,657,1,0,0,0,660,659,
  	1,0,0,0,661,81,1,0,0,0,662,663,7,10,0,0,663,668,3,92,46,0,664,665,7,11,
  	0,0,665,668,5,144,0,0,666,668,3,84,42,0,667,662,1,0,0,0,667,664,1,0,0,
  	0,667,666,1,0,0,0,668,83,1,0,0,0,669,670,5,116,0,0,670,672,3,86,43,0,
  	671,673,5,105,0,0,672,671,1,0,0,0,672,673,1,0,0,0,673,674,1,0,0,0,674,
  	675,5,2,0,0,675,85,1,0,0,0,676,681,3,88,44,0,677,678,5,117,0,0,678,680,
  	3,88,44,0,679,677,1,0,0,0,680,683,1,0,0,0,681,679,1,0,0,0,681,682,1,0,
  	0,0,682,87,1,0,0,0,683,681,1,0,0,0,684,689,3,90,45,0,685,686,5,118,0,
  	0,686,688,3,90,45,0,687,685,1,0,0,0,688,691,1,0,0,0,689,687,1,0,0,0,689,
  	690,1,0,0,0,690,89,1,0,0,0,691,689,1,0,0,0,692,693,6,45,-1,0,693,694,
  	5,153,0,0,694,695,3,86,43,0,695,696,5,154,0,0,696,800,1,0,0,0,697,800,
  	5,142,0,0,698,699,5,133,0,0,699,700,3,98,49,0,700,701,7,12,0,0,701,702,
  	3,98,49,0,702,800,1,0,0,0,703,705,5,134,0,0,704,706,5,178,0,0,705,704,
  	1,0,0,0,705,706,1,0,0,0,706,707,1,0,0,0,707,708,5,179,0,0,708,709,5,180,
  	0,0,709,800,3,94,47,0,710,711,5,122,0,0,711,800,3,90,45,18,712,713,5,
  	124,0,0,713,800,3,90,45,17,714,715,5,123,0,0,715,800,3,90,45,16,716,724,
  	5,131,0,0,717,725,5,151,0,0,718,721,5,150,0,0,719,720,5,155,0,0,720,722,
  	5,150,0,0,721,719,1,0,0,0,721,722,1,0,0,0,722,725,1,0,0,0,723,725,5,163,
  	0,0,724,717,1,0,0,0,724,718,1,0,0,0,724,723,1,0,0,0,725,800,1,0,0,0,726,
  	734,5,132,0,0,727,735,5,151,0,0,728,731,5,150,0,0,729,730,5,155,0,0,730,
  	732,5,150,0,0,731,729,1,0,0,0,731,732,1,0,0,0,732,735,1,0,0,0,733,735,
  	5,163,0,0,734,727,1,0,0,0,734,728,1,0,0,0,734,733,1,0,0,0,735,800,1,0,
  	0,0,736,800,5,136,0,0,737,800,5,137,0,0,738,800,5,138,0,0,739,800,5,143,
  	0,0,740,741,5,119,0,0,741,800,3,90,45,9,742,743,5,135,0,0,743,744,3,94,
  	47,0,744,745,3,94,47,0,745,748,3,94,47,0,746,747,5,84,0,0,747,749,3,94,
  	47,0,748,746,1,0,0,0,748,749,1,0,0,0,749,751,1,0,0,0,750,752,5,24,0,0,
  	751,750,1,0,0,0,751,752,1,0,0,0,752,800,1,0,0,0,753,800,5,139,0,0,754,
  	800,5,140,0,0,755,756,5,141,0,0,756,800,5,144,0,0,757,766,7,13,0,0,758,
  	767,5,152,0,0,759,762,5,144,0,0,760,761,5,155,0,0,761,763,5,144,0,0,762,
  	760,1,0,0,0,762,763,1,0,0,0,763,767,1,0,0,0,764,767,5,163,0,0,765,767,
  	5,146,0,0,766,758,1,0,0,0,766,759,1,0,0,0,766,764,1,0,0,0,766,765,1,0,
  	0,0,767,800,1,0,0,0,768,777,5,129,0,0,769,778,5,151,0,0,770,773,5,150,
  	0,0,771,772,5,155,0,0,772,774,5,150,0,0,773,771,1,0,0,0,773,774,1,0,0,
  	0,774,778,1,0,0,0,775,778,5,163,0,0,776,778,5,146,0,0,777,769,1,0,0,0,
  	777,770,1,0,0,0,777,775,1,0,0,0,777,776,1,0,0,0,778,800,1,0,0,0,779,793,
  	5,125,0,0,780,794,5,151,0,0,781,784,5,150,0,0,782,783,5,155,0,0,783,785,
  	5,150,0,0,784,782,1,0,0,0,784,785,1,0,0,0,785,794,1,0,0,0,786,789,5,146,
  	0,0,787,788,5,155,0,0,788,790,5,146,0,0,789,787,1,0,0,0,789,790,1,0,0,
  	0,790,794,1,0,0,0,791,794,5,163,0,0,792,794,5,144,0,0,793,780,1,0,0,0,
  	793,781,1,0,0,0,793,786,1,0,0,0,793,791,1,0,0,0,793,792,1,0,0,0,794,800,
  	1,0,0,0,795,796,7,14,0,0,796,797,5,144,0,0,797,798,5,155,0,0,798,800,
  	5,144,0,0,799,692,1,0,0,0,799,697,1,0,0,0,799,698,1,0,0,0,799,703,1,0,
  	0,0,799,710,1,0,0,0,799,712,1,0,0,0,799,714,1,0,0,0,799,716,1,0,0,0,799,
  	726,1,0,0,0,799,736,1,0,0,0,799,737,1,0,0,0,799,738,1,0,0,0,799,739,1,
  	0,0,0,799,740,1,0,0,0,799,742,1,0,0,0,799,753,1,0,0,0,799,754,1,0,0,0,
  	799,755,1,0,0,0,799,757,1,0,0,0,799,768,1,0,0,0,799,779,1,0,0,0,799,795,
  	1,0,0,0,800,817,1,0,0,0,801,802,10,22,0,0,802,803,5,120,0,0,803,816,3,
  	94,47,0,804,805,10,21,0,0,805,813,5,121,0,0,806,814,5,152,0,0,807,810,
  	5,144,0,0,808,809,5,155,0,0,809,811,5,144,0,0,810,808,1,0,0,0,810,811,
  	1,0,0,0,811,814,1,0,0,0,812,814,5,163,0,0,813,806,1,0,0,0,813,807,1,0,
  	0,0,813,812,1,0,0,0,814,816,1,0,0,0,815,801,1,0,0,0,815,804,1,0,0,0,816,
  	819,1,0,0,0,817,815,1,0,0,0,817,818,1,0,0,0,818,91,1,0,0,0,819,817,1,
  	0,0,0,820,821,7,15,0,0,821,93,1,0,0,0,822,823,7,16,0,0,823,95,1,0,0,0,
  	824,825,7,15,0,0,825,97,1,0,0,0,826,827,7,17,0,0,827,99,1,0,0,0,828,829,
  	5,1,0,0,829,831,5,172,0,0,830,832,5,169,0,0,831,830,1,0,0,0,831,832,1,
  	0,0,0,832,833,1,0,0,0,833,834,7,18,0,0,834,835,5,174,0,0,835,101,1,0,
  	0,0,95,118,120,129,138,147,157,161,168,176,184,192,200,207,211,217,224,
  	232,237,243,250,295,301,303,309,363,369,371,377,393,414,419,424,429,433,
  	436,441,447,454,458,462,467,471,475,480,487,493,503,509,519,522,530,537,
  	541,544,547,550,553,558,574,578,582,586,590,594,599,602,614,626,636,647,
  	660,667,672,681,689,705,721,724,731,734,748,751,762,766,773,777,784,789,
  	793,799,810,813,815,817,831
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  charmmmrparserParserStaticData = std::move(staticData);
}

}

CharmmMRParser::CharmmMRParser(TokenStream *input) : CharmmMRParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

CharmmMRParser::CharmmMRParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  CharmmMRParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *charmmmrparserParserStaticData->atn, charmmmrparserParserStaticData->decisionToDFA, charmmmrparserParserStaticData->sharedContextCache, options);
}

CharmmMRParser::~CharmmMRParser() {
  delete _interpreter;
}

const atn::ATN& CharmmMRParser::getATN() const {
  return *charmmmrparserParserStaticData->atn;
}

std::string CharmmMRParser::getGrammarFileName() const {
  return "CharmmMRParser.g4";
}

const std::vector<std::string>& CharmmMRParser::getRuleNames() const {
  return charmmmrparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& CharmmMRParser::getVocabulary() const {
  return charmmmrparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView CharmmMRParser::getSerializedATN() const {
  return charmmmrparserParserStaticData->serializedATN;
}


//----------------- Charmm_mrContext ------------------------------------------------------------------

CharmmMRParser::Charmm_mrContext::Charmm_mrContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Charmm_mrContext::EOF() {
  return getToken(CharmmMRParser::EOF, 0);
}

std::vector<CharmmMRParser::CommentContext *> CharmmMRParser::Charmm_mrContext::comment() {
  return getRuleContexts<CharmmMRParser::CommentContext>();
}

CharmmMRParser::CommentContext* CharmmMRParser::Charmm_mrContext::comment(size_t i) {
  return getRuleContext<CharmmMRParser::CommentContext>(i);
}

std::vector<CharmmMRParser::Distance_restraintContext *> CharmmMRParser::Charmm_mrContext::distance_restraint() {
  return getRuleContexts<CharmmMRParser::Distance_restraintContext>();
}

CharmmMRParser::Distance_restraintContext* CharmmMRParser::Charmm_mrContext::distance_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Distance_restraintContext>(i);
}

std::vector<CharmmMRParser::Point_distance_restraintContext *> CharmmMRParser::Charmm_mrContext::point_distance_restraint() {
  return getRuleContexts<CharmmMRParser::Point_distance_restraintContext>();
}

CharmmMRParser::Point_distance_restraintContext* CharmmMRParser::Charmm_mrContext::point_distance_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Point_distance_restraintContext>(i);
}

std::vector<CharmmMRParser::Dihedral_angle_restraintContext *> CharmmMRParser::Charmm_mrContext::dihedral_angle_restraint() {
  return getRuleContexts<CharmmMRParser::Dihedral_angle_restraintContext>();
}

CharmmMRParser::Dihedral_angle_restraintContext* CharmmMRParser::Charmm_mrContext::dihedral_angle_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Dihedral_angle_restraintContext>(i);
}

std::vector<CharmmMRParser::Harmonic_restraintContext *> CharmmMRParser::Charmm_mrContext::harmonic_restraint() {
  return getRuleContexts<CharmmMRParser::Harmonic_restraintContext>();
}

CharmmMRParser::Harmonic_restraintContext* CharmmMRParser::Charmm_mrContext::harmonic_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Harmonic_restraintContext>(i);
}

std::vector<CharmmMRParser::Manipulate_internal_coordinateContext *> CharmmMRParser::Charmm_mrContext::manipulate_internal_coordinate() {
  return getRuleContexts<CharmmMRParser::Manipulate_internal_coordinateContext>();
}

CharmmMRParser::Manipulate_internal_coordinateContext* CharmmMRParser::Charmm_mrContext::manipulate_internal_coordinate(size_t i) {
  return getRuleContext<CharmmMRParser::Manipulate_internal_coordinateContext>(i);
}

std::vector<CharmmMRParser::Droplet_potentialContext *> CharmmMRParser::Charmm_mrContext::droplet_potential() {
  return getRuleContexts<CharmmMRParser::Droplet_potentialContext>();
}

CharmmMRParser::Droplet_potentialContext* CharmmMRParser::Charmm_mrContext::droplet_potential(size_t i) {
  return getRuleContext<CharmmMRParser::Droplet_potentialContext>(i);
}

std::vector<CharmmMRParser::Fix_atom_constraintContext *> CharmmMRParser::Charmm_mrContext::fix_atom_constraint() {
  return getRuleContexts<CharmmMRParser::Fix_atom_constraintContext>();
}

CharmmMRParser::Fix_atom_constraintContext* CharmmMRParser::Charmm_mrContext::fix_atom_constraint(size_t i) {
  return getRuleContext<CharmmMRParser::Fix_atom_constraintContext>(i);
}

std::vector<CharmmMRParser::Center_of_mass_constraintContext *> CharmmMRParser::Charmm_mrContext::center_of_mass_constraint() {
  return getRuleContexts<CharmmMRParser::Center_of_mass_constraintContext>();
}

CharmmMRParser::Center_of_mass_constraintContext* CharmmMRParser::Charmm_mrContext::center_of_mass_constraint(size_t i) {
  return getRuleContext<CharmmMRParser::Center_of_mass_constraintContext>(i);
}

std::vector<CharmmMRParser::Fix_bond_or_angle_constraintContext *> CharmmMRParser::Charmm_mrContext::fix_bond_or_angle_constraint() {
  return getRuleContexts<CharmmMRParser::Fix_bond_or_angle_constraintContext>();
}

CharmmMRParser::Fix_bond_or_angle_constraintContext* CharmmMRParser::Charmm_mrContext::fix_bond_or_angle_constraint(size_t i) {
  return getRuleContext<CharmmMRParser::Fix_bond_or_angle_constraintContext>(i);
}

std::vector<CharmmMRParser::Restrained_distanceContext *> CharmmMRParser::Charmm_mrContext::restrained_distance() {
  return getRuleContexts<CharmmMRParser::Restrained_distanceContext>();
}

CharmmMRParser::Restrained_distanceContext* CharmmMRParser::Charmm_mrContext::restrained_distance(size_t i) {
  return getRuleContext<CharmmMRParser::Restrained_distanceContext>(i);
}

std::vector<CharmmMRParser::External_forceContext *> CharmmMRParser::Charmm_mrContext::external_force() {
  return getRuleContexts<CharmmMRParser::External_forceContext>();
}

CharmmMRParser::External_forceContext* CharmmMRParser::Charmm_mrContext::external_force(size_t i) {
  return getRuleContext<CharmmMRParser::External_forceContext>(i);
}

std::vector<CharmmMRParser::Rmsd_restraintContext *> CharmmMRParser::Charmm_mrContext::rmsd_restraint() {
  return getRuleContexts<CharmmMRParser::Rmsd_restraintContext>();
}

CharmmMRParser::Rmsd_restraintContext* CharmmMRParser::Charmm_mrContext::rmsd_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Rmsd_restraintContext>(i);
}

std::vector<CharmmMRParser::Gyration_restraintContext *> CharmmMRParser::Charmm_mrContext::gyration_restraint() {
  return getRuleContexts<CharmmMRParser::Gyration_restraintContext>();
}

CharmmMRParser::Gyration_restraintContext* CharmmMRParser::Charmm_mrContext::gyration_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Gyration_restraintContext>(i);
}

std::vector<CharmmMRParser::Distance_matrix_restraintContext *> CharmmMRParser::Charmm_mrContext::distance_matrix_restraint() {
  return getRuleContexts<CharmmMRParser::Distance_matrix_restraintContext>();
}

CharmmMRParser::Distance_matrix_restraintContext* CharmmMRParser::Charmm_mrContext::distance_matrix_restraint(size_t i) {
  return getRuleContext<CharmmMRParser::Distance_matrix_restraintContext>(i);
}

std::vector<CharmmMRParser::Set_statementContext *> CharmmMRParser::Charmm_mrContext::set_statement() {
  return getRuleContexts<CharmmMRParser::Set_statementContext>();
}

CharmmMRParser::Set_statementContext* CharmmMRParser::Charmm_mrContext::set_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Set_statementContext>(i);
}


size_t CharmmMRParser::Charmm_mrContext::getRuleIndex() const {
  return CharmmMRParser::RuleCharmm_mr;
}


std::any CharmmMRParser::Charmm_mrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitCharmm_mr(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Charmm_mrContext* CharmmMRParser::charmm_mr() {
  Charmm_mrContext *_localctx = _tracker.createInstance<Charmm_mrContext>(_ctx, getState());
  enterRule(_localctx, 0, CharmmMRParser::RuleCharmm_mr);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(120);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 180152781187842058) != 0) || ((((_la - 87) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 87)) & 4611686018496594049) != 0)) {
      setState(118);
      _errHandler->sync(this);
      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx)) {
      case 1: {
        setState(102);
        comment();
        break;
      }

      case 2: {
        setState(103);
        distance_restraint();
        break;
      }

      case 3: {
        setState(104);
        point_distance_restraint();
        break;
      }

      case 4: {
        setState(105);
        dihedral_angle_restraint();
        break;
      }

      case 5: {
        setState(106);
        harmonic_restraint();
        break;
      }

      case 6: {
        setState(107);
        manipulate_internal_coordinate();
        break;
      }

      case 7: {
        setState(108);
        droplet_potential();
        break;
      }

      case 8: {
        setState(109);
        fix_atom_constraint();
        break;
      }

      case 9: {
        setState(110);
        center_of_mass_constraint();
        break;
      }

      case 10: {
        setState(111);
        fix_bond_or_angle_constraint();
        break;
      }

      case 11: {
        setState(112);
        restrained_distance();
        break;
      }

      case 12: {
        setState(113);
        external_force();
        break;
      }

      case 13: {
        setState(114);
        rmsd_restraint();
        break;
      }

      case 14: {
        setState(115);
        gyration_restraint();
        break;
      }

      case 15: {
        setState(116);
        distance_matrix_restraint();
        break;
      }

      case 16: {
        setState(117);
        set_statement();
        break;
      }

      default:
        break;
      }
      setState(122);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(123);
    match(CharmmMRParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CommentContext ------------------------------------------------------------------

CharmmMRParser::CommentContext::CommentContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::CommentContext::COMMENT() {
  return getToken(CharmmMRParser::COMMENT, 0);
}

tree::TerminalNode* CharmmMRParser::CommentContext::RETURN_CM() {
  return getToken(CharmmMRParser::RETURN_CM, 0);
}

tree::TerminalNode* CharmmMRParser::CommentContext::EOF() {
  return getToken(CharmmMRParser::EOF, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::CommentContext::Any_name() {
  return getTokens(CharmmMRParser::Any_name);
}

tree::TerminalNode* CharmmMRParser::CommentContext::Any_name(size_t i) {
  return getToken(CharmmMRParser::Any_name, i);
}


size_t CharmmMRParser::CommentContext::getRuleIndex() const {
  return CharmmMRParser::RuleComment;
}


std::any CharmmMRParser::CommentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitComment(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::CommentContext* CharmmMRParser::comment() {
  CommentContext *_localctx = _tracker.createInstance<CommentContext>(_ctx, getState());
  enterRule(_localctx, 2, CharmmMRParser::RuleComment);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(125);
    match(CharmmMRParser::COMMENT);
    setState(129);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::Any_name) {
      setState(126);
      match(CharmmMRParser::Any_name);
      setState(131);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(132);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::EOF || _la == CharmmMRParser::RETURN_CM)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Distance_restraintContext ------------------------------------------------------------------

CharmmMRParser::Distance_restraintContext::Distance_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Distance_restraintContext::Noe() {
  return getToken(CharmmMRParser::Noe, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_restraintContext::End() {
  return getToken(CharmmMRParser::End, 0);
}

std::vector<CharmmMRParser::Noe_statementContext *> CharmmMRParser::Distance_restraintContext::noe_statement() {
  return getRuleContexts<CharmmMRParser::Noe_statementContext>();
}

CharmmMRParser::Noe_statementContext* CharmmMRParser::Distance_restraintContext::noe_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Noe_statementContext>(i);
}


size_t CharmmMRParser::Distance_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleDistance_restraint;
}


std::any CharmmMRParser::Distance_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDistance_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Distance_restraintContext* CharmmMRParser::distance_restraint() {
  Distance_restraintContext *_localctx = _tracker.createInstance<Distance_restraintContext>(_ctx, getState());
  enterRule(_localctx, 4, CharmmMRParser::RuleDistance_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(134);
    match(CharmmMRParser::Noe);
    setState(138);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (((((_la - 56) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 56)) & 1707229181) != 0) || _la == CharmmMRParser::COMMENT) {
      setState(135);
      noe_statement();
      setState(140);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(141);
    match(CharmmMRParser::End);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Point_distance_restraintContext ------------------------------------------------------------------

CharmmMRParser::Point_distance_restraintContext::Point_distance_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Point_distance_restraintContext::PNoe() {
  return getToken(CharmmMRParser::PNoe, 0);
}

tree::TerminalNode* CharmmMRParser::Point_distance_restraintContext::End() {
  return getToken(CharmmMRParser::End, 0);
}

std::vector<CharmmMRParser::Pnoe_statementContext *> CharmmMRParser::Point_distance_restraintContext::pnoe_statement() {
  return getRuleContexts<CharmmMRParser::Pnoe_statementContext>();
}

CharmmMRParser::Pnoe_statementContext* CharmmMRParser::Point_distance_restraintContext::pnoe_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Pnoe_statementContext>(i);
}


size_t CharmmMRParser::Point_distance_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RulePoint_distance_restraint;
}


std::any CharmmMRParser::Point_distance_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitPoint_distance_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Point_distance_restraintContext* CharmmMRParser::point_distance_restraint() {
  Point_distance_restraintContext *_localctx = _tracker.createInstance<Point_distance_restraintContext>(_ctx, getState());
  enterRule(_localctx, 6, CharmmMRParser::RulePoint_distance_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(143);
    match(CharmmMRParser::PNoe);
    setState(147);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (((((_la - 56) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 56)) & 1707343869) != 0) || _la == CharmmMRParser::COMMENT) {
      setState(144);
      pnoe_statement();
      setState(149);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(150);
    match(CharmmMRParser::End);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Dihedral_angle_restraintContext ------------------------------------------------------------------

CharmmMRParser::Dihedral_angle_restraintContext::Dihedral_angle_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Dihedral_angle_restraintContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_angle_restraintContext::Dihedral() {
  return getToken(CharmmMRParser::Dihedral, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_angle_restraintContext::ClDh() {
  return getToken(CharmmMRParser::ClDh, 0);
}

std::vector<CharmmMRParser::Dihedral_statementContext *> CharmmMRParser::Dihedral_angle_restraintContext::dihedral_statement() {
  return getRuleContexts<CharmmMRParser::Dihedral_statementContext>();
}

CharmmMRParser::Dihedral_statementContext* CharmmMRParser::Dihedral_angle_restraintContext::dihedral_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Dihedral_statementContext>(i);
}


size_t CharmmMRParser::Dihedral_angle_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleDihedral_angle_restraint;
}


std::any CharmmMRParser::Dihedral_angle_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDihedral_angle_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Dihedral_angle_restraintContext* CharmmMRParser::dihedral_angle_restraint() {
  Dihedral_angle_restraintContext *_localctx = _tracker.createInstance<Dihedral_angle_restraintContext>(_ctx, getState());
  enterRule(_localctx, 8, CharmmMRParser::RuleDihedral_angle_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(152);
    match(CharmmMRParser::Cons);
    setState(161);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Dihedral: {
        setState(153);
        match(CharmmMRParser::Dihedral);
        setState(157);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 63701504) != 0) || ((((_la - 116) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 116)) & 17448304641) != 0)) {
          setState(154);
          dihedral_statement();
          setState(159);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case CharmmMRParser::ClDh: {
        setState(160);
        match(CharmmMRParser::ClDh);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Harmonic_restraintContext ------------------------------------------------------------------

CharmmMRParser::Harmonic_restraintContext::Harmonic_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Harmonic_restraintContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Harmonic_restraintContext::Harmonic() {
  return getToken(CharmmMRParser::Harmonic, 0);
}

std::vector<CharmmMRParser::Harmonic_statementContext *> CharmmMRParser::Harmonic_restraintContext::harmonic_statement() {
  return getRuleContexts<CharmmMRParser::Harmonic_statementContext>();
}

CharmmMRParser::Harmonic_statementContext* CharmmMRParser::Harmonic_restraintContext::harmonic_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Harmonic_statementContext>(i);
}


size_t CharmmMRParser::Harmonic_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleHarmonic_restraint;
}


std::any CharmmMRParser::Harmonic_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitHarmonic_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Harmonic_restraintContext* CharmmMRParser::harmonic_restraint() {
  Harmonic_restraintContext *_localctx = _tracker.createInstance<Harmonic_restraintContext>(_ctx, getState());
  enterRule(_localctx, 10, CharmmMRParser::RuleHarmonic_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(163);
    match(CharmmMRParser::Cons);
    setState(164);
    match(CharmmMRParser::Harmonic);
    setState(168);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 65504) != 0) || _la == CharmmMRParser::Selection) {
      setState(165);
      harmonic_statement();
      setState(170);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Manipulate_internal_coordinateContext ------------------------------------------------------------------

CharmmMRParser::Manipulate_internal_coordinateContext::Manipulate_internal_coordinateContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Manipulate_internal_coordinateContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Manipulate_internal_coordinateContext::IC() {
  return getToken(CharmmMRParser::IC, 0);
}

std::vector<CharmmMRParser::Ic_statementContext *> CharmmMRParser::Manipulate_internal_coordinateContext::ic_statement() {
  return getRuleContexts<CharmmMRParser::Ic_statementContext>();
}

CharmmMRParser::Ic_statementContext* CharmmMRParser::Manipulate_internal_coordinateContext::ic_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Ic_statementContext>(i);
}


size_t CharmmMRParser::Manipulate_internal_coordinateContext::getRuleIndex() const {
  return CharmmMRParser::RuleManipulate_internal_coordinate;
}


std::any CharmmMRParser::Manipulate_internal_coordinateContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitManipulate_internal_coordinate(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Manipulate_internal_coordinateContext* CharmmMRParser::manipulate_internal_coordinate() {
  Manipulate_internal_coordinateContext *_localctx = _tracker.createInstance<Manipulate_internal_coordinateContext>(_ctx, getState());
  enterRule(_localctx, 12, CharmmMRParser::RuleManipulate_internal_coordinate);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(171);
    match(CharmmMRParser::Cons);
    setState(172);
    match(CharmmMRParser::IC);
    setState(176);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3491758080) != 0)) {
      setState(173);
      ic_statement();
      setState(178);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Droplet_potentialContext ------------------------------------------------------------------

CharmmMRParser::Droplet_potentialContext::Droplet_potentialContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Droplet_potentialContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Droplet_potentialContext::Droplet() {
  return getToken(CharmmMRParser::Droplet, 0);
}

std::vector<CharmmMRParser::Droplet_statementContext *> CharmmMRParser::Droplet_potentialContext::droplet_statement() {
  return getRuleContexts<CharmmMRParser::Droplet_statementContext>();
}

CharmmMRParser::Droplet_statementContext* CharmmMRParser::Droplet_potentialContext::droplet_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Droplet_statementContext>(i);
}


size_t CharmmMRParser::Droplet_potentialContext::getRuleIndex() const {
  return CharmmMRParser::RuleDroplet_potential;
}


std::any CharmmMRParser::Droplet_potentialContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDroplet_potential(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Droplet_potentialContext* CharmmMRParser::droplet_potential() {
  Droplet_potentialContext *_localctx = _tracker.createInstance<Droplet_potentialContext>(_ctx, getState());
  enterRule(_localctx, 14, CharmmMRParser::RuleDroplet_potential);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(179);
    match(CharmmMRParser::Cons);
    setState(180);
    match(CharmmMRParser::Droplet);
    setState(184);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 8589939200) != 0)) {
      setState(181);
      droplet_statement();
      setState(186);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Fix_atom_constraintContext ------------------------------------------------------------------

CharmmMRParser::Fix_atom_constraintContext::Fix_atom_constraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Fix_atom_constraintContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_constraintContext::Fix() {
  return getToken(CharmmMRParser::Fix, 0);
}

std::vector<CharmmMRParser::Fix_atom_statementContext *> CharmmMRParser::Fix_atom_constraintContext::fix_atom_statement() {
  return getRuleContexts<CharmmMRParser::Fix_atom_statementContext>();
}

CharmmMRParser::Fix_atom_statementContext* CharmmMRParser::Fix_atom_constraintContext::fix_atom_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Fix_atom_statementContext>(i);
}


size_t CharmmMRParser::Fix_atom_constraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleFix_atom_constraint;
}


std::any CharmmMRParser::Fix_atom_constraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFix_atom_constraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Fix_atom_constraintContext* CharmmMRParser::fix_atom_constraint() {
  Fix_atom_constraintContext *_localctx = _tracker.createInstance<Fix_atom_constraintContext>(_ctx, getState());
  enterRule(_localctx, 16, CharmmMRParser::RuleFix_atom_constraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(187);
    match(CharmmMRParser::Cons);
    setState(188);
    match(CharmmMRParser::Fix);
    setState(192);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::Selection) {
      setState(189);
      fix_atom_statement();
      setState(194);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Center_of_mass_constraintContext ------------------------------------------------------------------

CharmmMRParser::Center_of_mass_constraintContext::Center_of_mass_constraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_constraintContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_constraintContext::Hmcm() {
  return getToken(CharmmMRParser::Hmcm, 0);
}

std::vector<CharmmMRParser::Center_of_mass_statementContext *> CharmmMRParser::Center_of_mass_constraintContext::center_of_mass_statement() {
  return getRuleContexts<CharmmMRParser::Center_of_mass_statementContext>();
}

CharmmMRParser::Center_of_mass_statementContext* CharmmMRParser::Center_of_mass_constraintContext::center_of_mass_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Center_of_mass_statementContext>(i);
}


size_t CharmmMRParser::Center_of_mass_constraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleCenter_of_mass_constraint;
}


std::any CharmmMRParser::Center_of_mass_constraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitCenter_of_mass_constraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Center_of_mass_constraintContext* CharmmMRParser::center_of_mass_constraint() {
  Center_of_mass_constraintContext *_localctx = _tracker.createInstance<Center_of_mass_constraintContext>(_ctx, getState());
  enterRule(_localctx, 18, CharmmMRParser::RuleCenter_of_mass_constraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(195);
    match(CharmmMRParser::Cons);
    setState(196);
    match(CharmmMRParser::Hmcm);
    setState(200);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::Force) {
      setState(197);
      center_of_mass_statement();
      setState(202);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Fix_bond_or_angle_constraintContext ------------------------------------------------------------------

CharmmMRParser::Fix_bond_or_angle_constraintContext::Fix_bond_or_angle_constraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Fix_bond_or_angle_constraintContext::Shake() {
  return getToken(CharmmMRParser::Shake, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_bond_or_angle_constraintContext::Off() {
  return getToken(CharmmMRParser::Off, 0);
}

std::vector<CharmmMRParser::Fix_bond_or_angle_statementContext *> CharmmMRParser::Fix_bond_or_angle_constraintContext::fix_bond_or_angle_statement() {
  return getRuleContexts<CharmmMRParser::Fix_bond_or_angle_statementContext>();
}

CharmmMRParser::Fix_bond_or_angle_statementContext* CharmmMRParser::Fix_bond_or_angle_constraintContext::fix_bond_or_angle_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Fix_bond_or_angle_statementContext>(i);
}


size_t CharmmMRParser::Fix_bond_or_angle_constraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleFix_bond_or_angle_constraint;
}


std::any CharmmMRParser::Fix_bond_or_angle_constraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFix_bond_or_angle_constraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Fix_bond_or_angle_constraintContext* CharmmMRParser::fix_bond_or_angle_constraint() {
  Fix_bond_or_angle_constraintContext *_localctx = _tracker.createInstance<Fix_bond_or_angle_constraintContext>(_ctx, getState());
  enterRule(_localctx, 20, CharmmMRParser::RuleFix_bond_or_angle_constraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(203);
    match(CharmmMRParser::Shake);
    setState(211);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::EOF:
      case CharmmMRParser::Set:
      case CharmmMRParser::Cons:
      case CharmmMRParser::Shake:
      case CharmmMRParser::NoReset:
      case CharmmMRParser::Fast:
      case CharmmMRParser::NoFast:
      case CharmmMRParser::Noe:
      case CharmmMRParser::PNoe:
      case CharmmMRParser::ResDistance:
      case CharmmMRParser::Pull:
      case CharmmMRParser::RGyration:
      case CharmmMRParser::DMConstrain:
      case CharmmMRParser::Selection:
      case CharmmMRParser::COMMENT: {
        setState(207);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 22553182508941312) != 0) || _la == CharmmMRParser::Selection) {
          setState(204);
          fix_bond_or_angle_statement();
          setState(209);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case CharmmMRParser::Off: {
        setState(210);
        match(CharmmMRParser::Off);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Restrained_distanceContext ------------------------------------------------------------------

CharmmMRParser::Restrained_distanceContext::Restrained_distanceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Restrained_distanceContext::ResDistance() {
  return getToken(CharmmMRParser::ResDistance, 0);
}

std::vector<CharmmMRParser::Restrained_distance_statementContext *> CharmmMRParser::Restrained_distanceContext::restrained_distance_statement() {
  return getRuleContexts<CharmmMRParser::Restrained_distance_statementContext>();
}

CharmmMRParser::Restrained_distance_statementContext* CharmmMRParser::Restrained_distanceContext::restrained_distance_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Restrained_distance_statementContext>(i);
}


size_t CharmmMRParser::Restrained_distanceContext::getRuleIndex() const {
  return CharmmMRParser::RuleRestrained_distance;
}


std::any CharmmMRParser::Restrained_distanceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRestrained_distance(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Restrained_distanceContext* CharmmMRParser::restrained_distance() {
  Restrained_distanceContext *_localctx = _tracker.createInstance<Restrained_distanceContext>(_ctx, getState());
  enterRule(_localctx, 22, CharmmMRParser::RuleRestrained_distance);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(213);
    match(CharmmMRParser::ResDistance);
    setState(217);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (((((_la - 56) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 56)) & 1152921775726657537) != 0)) {
      setState(214);
      restrained_distance_statement();
      setState(219);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- External_forceContext ------------------------------------------------------------------

CharmmMRParser::External_forceContext::External_forceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::External_forceContext::Pull() {
  return getToken(CharmmMRParser::Pull, 0);
}

std::vector<CharmmMRParser::External_force_statementContext *> CharmmMRParser::External_forceContext::external_force_statement() {
  return getRuleContexts<CharmmMRParser::External_force_statementContext>();
}

CharmmMRParser::External_force_statementContext* CharmmMRParser::External_forceContext::external_force_statement(size_t i) {
  return getRuleContext<CharmmMRParser::External_force_statementContext>(i);
}


size_t CharmmMRParser::External_forceContext::getRuleIndex() const {
  return CharmmMRParser::RuleExternal_force;
}


std::any CharmmMRParser::External_forceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitExternal_force(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::External_forceContext* CharmmMRParser::external_force() {
  External_forceContext *_localctx = _tracker.createInstance<External_forceContext>(_ctx, getState());
  enterRule(_localctx, 24, CharmmMRParser::RuleExternal_force);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(220);
    match(CharmmMRParser::Pull);
    setState(224);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 17592202824192) != 0) || ((((_la - 95) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 95)) & 2097279) != 0)) {
      setState(221);
      external_force_statement();
      setState(226);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rmsd_restraintContext ------------------------------------------------------------------

CharmmMRParser::Rmsd_restraintContext::Rmsd_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Rmsd_restraintContext::Cons() {
  return getToken(CharmmMRParser::Cons, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_restraintContext::RMSD() {
  return getToken(CharmmMRParser::RMSD, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_restraintContext::Show() {
  return getToken(CharmmMRParser::Show, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_restraintContext::Clear() {
  return getToken(CharmmMRParser::Clear, 0);
}

std::vector<CharmmMRParser::Rmsd_statementContext *> CharmmMRParser::Rmsd_restraintContext::rmsd_statement() {
  return getRuleContexts<CharmmMRParser::Rmsd_statementContext>();
}

CharmmMRParser::Rmsd_statementContext* CharmmMRParser::Rmsd_restraintContext::rmsd_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Rmsd_statementContext>(i);
}


size_t CharmmMRParser::Rmsd_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleRmsd_restraint;
}


std::any CharmmMRParser::Rmsd_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRmsd_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Rmsd_restraintContext* CharmmMRParser::rmsd_restraint() {
  Rmsd_restraintContext *_localctx = _tracker.createInstance<Rmsd_restraintContext>(_ctx, getState());
  enterRule(_localctx, 26, CharmmMRParser::RuleRmsd_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(227);
    match(CharmmMRParser::Cons);
    setState(228);
    match(CharmmMRParser::RMSD);
    setState(237);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::EOF:
      case CharmmMRParser::Set:
      case CharmmMRParser::Cons:
      case CharmmMRParser::Relative:
      case CharmmMRParser::Force:
      case CharmmMRParser::Mass:
      case CharmmMRParser::NoRotation:
      case CharmmMRParser::NoTranslation:
      case CharmmMRParser::Main:
      case CharmmMRParser::Comp:
      case CharmmMRParser::Shake:
      case CharmmMRParser::Noe:
      case CharmmMRParser::PNoe:
      case CharmmMRParser::ResDistance:
      case CharmmMRParser::Pull:
      case CharmmMRParser::MaxN:
      case CharmmMRParser::NPrt:
      case CharmmMRParser::Offset:
      case CharmmMRParser::BOffset:
      case CharmmMRParser::RGyration:
      case CharmmMRParser::DMConstrain:
      case CharmmMRParser::Selection:
      case CharmmMRParser::COMMENT: {
        setState(232);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 984704) != 0) || ((((_la - 103) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 103)) & 8219) != 0)) {
          setState(229);
          rmsd_statement();
          setState(234);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case CharmmMRParser::Show: {
        setState(235);
        match(CharmmMRParser::Show);
        break;
      }

      case CharmmMRParser::Clear: {
        setState(236);
        match(CharmmMRParser::Clear);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Gyration_restraintContext ------------------------------------------------------------------

CharmmMRParser::Gyration_restraintContext::Gyration_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Gyration_restraintContext::RGyration() {
  return getToken(CharmmMRParser::RGyration, 0);
}

std::vector<CharmmMRParser::Gyration_statementContext *> CharmmMRParser::Gyration_restraintContext::gyration_statement() {
  return getRuleContexts<CharmmMRParser::Gyration_statementContext>();
}

CharmmMRParser::Gyration_statementContext* CharmmMRParser::Gyration_restraintContext::gyration_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Gyration_statementContext>(i);
}


size_t CharmmMRParser::Gyration_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleGyration_restraint;
}


std::any CharmmMRParser::Gyration_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitGyration_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Gyration_restraintContext* CharmmMRParser::gyration_restraint() {
  Gyration_restraintContext *_localctx = _tracker.createInstance<Gyration_restraintContext>(_ctx, getState());
  enterRule(_localctx, 28, CharmmMRParser::RuleGyration_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(239);
    match(CharmmMRParser::RGyration);
    setState(243);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 72057594038452736) != 0) || ((((_la - 102) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 102)) & 18305) != 0)) {
      setState(240);
      gyration_statement();
      setState(245);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Distance_matrix_restraintContext ------------------------------------------------------------------

CharmmMRParser::Distance_matrix_restraintContext::Distance_matrix_restraintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_restraintContext::DMConstrain() {
  return getToken(CharmmMRParser::DMConstrain, 0);
}

std::vector<CharmmMRParser::Distance_matrix_statementContext *> CharmmMRParser::Distance_matrix_restraintContext::distance_matrix_statement() {
  return getRuleContexts<CharmmMRParser::Distance_matrix_statementContext>();
}

CharmmMRParser::Distance_matrix_statementContext* CharmmMRParser::Distance_matrix_restraintContext::distance_matrix_statement(size_t i) {
  return getRuleContext<CharmmMRParser::Distance_matrix_statementContext>(i);
}


size_t CharmmMRParser::Distance_matrix_restraintContext::getRuleIndex() const {
  return CharmmMRParser::RuleDistance_matrix_restraint;
}


std::any CharmmMRParser::Distance_matrix_restraintContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDistance_matrix_restraint(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Distance_matrix_restraintContext* CharmmMRParser::distance_matrix_restraint() {
  Distance_matrix_restraintContext *_localctx = _tracker.createInstance<Distance_matrix_restraintContext>(_ctx, getState());
  enterRule(_localctx, 30, CharmmMRParser::RuleDistance_matrix_restraint);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(246);
    match(CharmmMRParser::DMConstrain);
    setState(250);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::Force

    || _la == CharmmMRParser::Weight || ((((_la - 109) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 109)) & 237) != 0)) {
      setState(247);
      distance_matrix_statement();
      setState(252);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Noe_statementContext ------------------------------------------------------------------

CharmmMRParser::Noe_statementContext::Noe_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CharmmMRParser::CommentContext* CharmmMRParser::Noe_statementContext::comment() {
  return getRuleContext<CharmmMRParser::CommentContext>(0);
}

CharmmMRParser::Noe_assignContext* CharmmMRParser::Noe_statementContext::noe_assign() {
  return getRuleContext<CharmmMRParser::Noe_assignContext>(0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Reset() {
  return getToken(CharmmMRParser::Reset, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::KMin() {
  return getToken(CharmmMRParser::KMin, 0);
}

std::vector<CharmmMRParser::Number_sContext *> CharmmMRParser::Noe_statementContext::number_s() {
  return getRuleContexts<CharmmMRParser::Number_sContext>();
}

CharmmMRParser::Number_sContext* CharmmMRParser::Noe_statementContext::number_s(size_t i) {
  return getRuleContext<CharmmMRParser::Number_sContext>(i);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::RMin() {
  return getToken(CharmmMRParser::RMin, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::KMax() {
  return getToken(CharmmMRParser::KMax, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::RMax() {
  return getToken(CharmmMRParser::RMax, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::FMax() {
  return getToken(CharmmMRParser::FMax, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::MinDist() {
  return getToken(CharmmMRParser::MinDist, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::RSwi() {
  return getToken(CharmmMRParser::RSwi, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::SExp() {
  return getToken(CharmmMRParser::SExp, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::SumR() {
  return getToken(CharmmMRParser::SumR, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::TCon() {
  return getToken(CharmmMRParser::TCon, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::RExp() {
  return getToken(CharmmMRParser::RExp, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::MPNoe() {
  return getToken(CharmmMRParser::MPNoe, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::INoe() {
  return getToken(CharmmMRParser::INoe, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::TnoX() {
  return getToken(CharmmMRParser::TnoX, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::TnoY() {
  return getToken(CharmmMRParser::TnoY, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::TnoZ() {
  return getToken(CharmmMRParser::TnoZ, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::NMPNoe() {
  return getToken(CharmmMRParser::NMPNoe, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Read() {
  return getToken(CharmmMRParser::Read, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Unit() {
  return getToken(CharmmMRParser::Unit, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Write() {
  return getToken(CharmmMRParser::Write, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Anal() {
  return getToken(CharmmMRParser::Anal, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Print() {
  return getToken(CharmmMRParser::Print, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Cut() {
  return getToken(CharmmMRParser::Cut, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Scale() {
  return getToken(CharmmMRParser::Scale, 0);
}

tree::TerminalNode* CharmmMRParser::Noe_statementContext::Temperature() {
  return getToken(CharmmMRParser::Temperature, 0);
}


size_t CharmmMRParser::Noe_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleNoe_statement;
}


std::any CharmmMRParser::Noe_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitNoe_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Noe_statementContext* CharmmMRParser::noe_statement() {
  Noe_statementContext *_localctx = _tracker.createInstance<Noe_statementContext>(_ctx, getState());
  enterRule(_localctx, 32, CharmmMRParser::RuleNoe_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(309);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::COMMENT: {
        enterOuterAlt(_localctx, 1);
        setState(253);
        comment();
        break;
      }

      case CharmmMRParser::Assign: {
        enterOuterAlt(_localctx, 2);
        setState(254);
        noe_assign();
        break;
      }

      case CharmmMRParser::Reset: {
        enterOuterAlt(_localctx, 3);
        setState(255);
        match(CharmmMRParser::Reset);
        break;
      }

      case CharmmMRParser::KMin: {
        enterOuterAlt(_localctx, 4);
        setState(256);
        match(CharmmMRParser::KMin);
        setState(257);
        number_s();
        break;
      }

      case CharmmMRParser::RMin: {
        enterOuterAlt(_localctx, 5);
        setState(258);
        match(CharmmMRParser::RMin);
        setState(259);
        number_s();
        break;
      }

      case CharmmMRParser::KMax: {
        enterOuterAlt(_localctx, 6);
        setState(260);
        match(CharmmMRParser::KMax);
        setState(261);
        number_s();
        break;
      }

      case CharmmMRParser::RMax: {
        enterOuterAlt(_localctx, 7);
        setState(262);
        match(CharmmMRParser::RMax);
        setState(263);
        number_s();
        break;
      }

      case CharmmMRParser::FMax: {
        enterOuterAlt(_localctx, 8);
        setState(264);
        match(CharmmMRParser::FMax);
        setState(265);
        number_s();
        break;
      }

      case CharmmMRParser::MinDist: {
        enterOuterAlt(_localctx, 9);
        setState(266);
        match(CharmmMRParser::MinDist);
        break;
      }

      case CharmmMRParser::RSwi: {
        enterOuterAlt(_localctx, 10);
        setState(267);
        match(CharmmMRParser::RSwi);
        setState(268);
        number_s();
        break;
      }

      case CharmmMRParser::SExp: {
        enterOuterAlt(_localctx, 11);
        setState(269);
        match(CharmmMRParser::SExp);
        setState(270);
        number_s();
        break;
      }

      case CharmmMRParser::SumR: {
        enterOuterAlt(_localctx, 12);
        setState(271);
        match(CharmmMRParser::SumR);
        break;
      }

      case CharmmMRParser::TCon: {
        enterOuterAlt(_localctx, 13);
        setState(272);
        match(CharmmMRParser::TCon);
        setState(273);
        number_s();
        break;
      }

      case CharmmMRParser::RExp: {
        enterOuterAlt(_localctx, 14);
        setState(274);
        match(CharmmMRParser::RExp);
        setState(275);
        number_s();
        break;
      }

      case CharmmMRParser::MPNoe: {
        enterOuterAlt(_localctx, 15);
        setState(276);
        match(CharmmMRParser::MPNoe);
        setState(277);
        match(CharmmMRParser::INoe);
        setState(278);
        match(CharmmMRParser::Integer);
        setState(279);
        match(CharmmMRParser::TnoX);
        setState(280);
        number_s();
        setState(281);
        match(CharmmMRParser::TnoY);
        setState(282);
        number_s();
        setState(283);
        match(CharmmMRParser::TnoZ);
        setState(284);
        number_s();
        break;
      }

      case CharmmMRParser::NMPNoe: {
        enterOuterAlt(_localctx, 16);
        setState(286);
        match(CharmmMRParser::NMPNoe);
        setState(287);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Read: {
        enterOuterAlt(_localctx, 17);
        setState(288);
        match(CharmmMRParser::Read);
        setState(289);
        match(CharmmMRParser::Unit);
        setState(290);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Write: {
        enterOuterAlt(_localctx, 18);
        setState(291);
        match(CharmmMRParser::Write);
        setState(292);
        match(CharmmMRParser::Unit);
        setState(293);
        match(CharmmMRParser::Integer);
        setState(295);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Anal) {
          setState(294);
          match(CharmmMRParser::Anal);
        }
        break;
      }

      case CharmmMRParser::Print: {
        enterOuterAlt(_localctx, 19);
        setState(297);
        match(CharmmMRParser::Print);
        setState(303);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Anal) {
          setState(298);
          match(CharmmMRParser::Anal);
          setState(301);
          _errHandler->sync(this);

          _la = _input->LA(1);
          if (_la == CharmmMRParser::Cut) {
            setState(299);
            match(CharmmMRParser::Cut);
            setState(300);
            number_s();
          }
        }
        break;
      }

      case CharmmMRParser::Scale: {
        enterOuterAlt(_localctx, 20);
        setState(305);
        match(CharmmMRParser::Scale);
        setState(306);
        number_s();
        break;
      }

      case CharmmMRParser::Temperature: {
        enterOuterAlt(_localctx, 21);
        setState(307);
        match(CharmmMRParser::Temperature);
        setState(308);
        number_s();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Noe_assignContext ------------------------------------------------------------------

CharmmMRParser::Noe_assignContext::Noe_assignContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Noe_assignContext::Assign() {
  return getToken(CharmmMRParser::Assign, 0);
}

std::vector<CharmmMRParser::SelectionContext *> CharmmMRParser::Noe_assignContext::selection() {
  return getRuleContexts<CharmmMRParser::SelectionContext>();
}

CharmmMRParser::SelectionContext* CharmmMRParser::Noe_assignContext::selection(size_t i) {
  return getRuleContext<CharmmMRParser::SelectionContext>(i);
}


size_t CharmmMRParser::Noe_assignContext::getRuleIndex() const {
  return CharmmMRParser::RuleNoe_assign;
}


std::any CharmmMRParser::Noe_assignContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitNoe_assign(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Noe_assignContext* CharmmMRParser::noe_assign() {
  Noe_assignContext *_localctx = _tracker.createInstance<Noe_assignContext>(_ctx, getState());
  enterRule(_localctx, 34, CharmmMRParser::RuleNoe_assign);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(311);
    match(CharmmMRParser::Assign);
    setState(312);
    selection();
    setState(313);
    selection();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Pnoe_statementContext ------------------------------------------------------------------

CharmmMRParser::Pnoe_statementContext::Pnoe_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CharmmMRParser::CommentContext* CharmmMRParser::Pnoe_statementContext::comment() {
  return getRuleContext<CharmmMRParser::CommentContext>(0);
}

CharmmMRParser::Pnoe_assignContext* CharmmMRParser::Pnoe_statementContext::pnoe_assign() {
  return getRuleContext<CharmmMRParser::Pnoe_assignContext>(0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Reset() {
  return getToken(CharmmMRParser::Reset, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::KMin() {
  return getToken(CharmmMRParser::KMin, 0);
}

std::vector<CharmmMRParser::Number_sContext *> CharmmMRParser::Pnoe_statementContext::number_s() {
  return getRuleContexts<CharmmMRParser::Number_sContext>();
}

CharmmMRParser::Number_sContext* CharmmMRParser::Pnoe_statementContext::number_s(size_t i) {
  return getRuleContext<CharmmMRParser::Number_sContext>(i);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::RMin() {
  return getToken(CharmmMRParser::RMin, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::KMax() {
  return getToken(CharmmMRParser::KMax, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::RMax() {
  return getToken(CharmmMRParser::RMax, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::FMax() {
  return getToken(CharmmMRParser::FMax, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::CnoX() {
  return getToken(CharmmMRParser::CnoX, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::CnoY() {
  return getToken(CharmmMRParser::CnoY, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::CnoZ() {
  return getToken(CharmmMRParser::CnoZ, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::MinDist() {
  return getToken(CharmmMRParser::MinDist, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::RSwi() {
  return getToken(CharmmMRParser::RSwi, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::SExp() {
  return getToken(CharmmMRParser::SExp, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::SumR() {
  return getToken(CharmmMRParser::SumR, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::TCon() {
  return getToken(CharmmMRParser::TCon, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::RExp() {
  return getToken(CharmmMRParser::RExp, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::MPNoe() {
  return getToken(CharmmMRParser::MPNoe, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::INoe() {
  return getToken(CharmmMRParser::INoe, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::TnoX() {
  return getToken(CharmmMRParser::TnoX, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::TnoY() {
  return getToken(CharmmMRParser::TnoY, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::TnoZ() {
  return getToken(CharmmMRParser::TnoZ, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::NMPNoe() {
  return getToken(CharmmMRParser::NMPNoe, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Read() {
  return getToken(CharmmMRParser::Read, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Unit() {
  return getToken(CharmmMRParser::Unit, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Write() {
  return getToken(CharmmMRParser::Write, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Anal() {
  return getToken(CharmmMRParser::Anal, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Print() {
  return getToken(CharmmMRParser::Print, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Cut() {
  return getToken(CharmmMRParser::Cut, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Scale() {
  return getToken(CharmmMRParser::Scale, 0);
}

tree::TerminalNode* CharmmMRParser::Pnoe_statementContext::Temperature() {
  return getToken(CharmmMRParser::Temperature, 0);
}


size_t CharmmMRParser::Pnoe_statementContext::getRuleIndex() const {
  return CharmmMRParser::RulePnoe_statement;
}


std::any CharmmMRParser::Pnoe_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitPnoe_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Pnoe_statementContext* CharmmMRParser::pnoe_statement() {
  Pnoe_statementContext *_localctx = _tracker.createInstance<Pnoe_statementContext>(_ctx, getState());
  enterRule(_localctx, 36, CharmmMRParser::RulePnoe_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(377);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::COMMENT: {
        enterOuterAlt(_localctx, 1);
        setState(315);
        comment();
        break;
      }

      case CharmmMRParser::Assign: {
        enterOuterAlt(_localctx, 2);
        setState(316);
        pnoe_assign();
        break;
      }

      case CharmmMRParser::Reset: {
        enterOuterAlt(_localctx, 3);
        setState(317);
        match(CharmmMRParser::Reset);
        break;
      }

      case CharmmMRParser::KMin: {
        enterOuterAlt(_localctx, 4);
        setState(318);
        match(CharmmMRParser::KMin);
        setState(319);
        number_s();
        break;
      }

      case CharmmMRParser::RMin: {
        enterOuterAlt(_localctx, 5);
        setState(320);
        match(CharmmMRParser::RMin);
        setState(321);
        number_s();
        break;
      }

      case CharmmMRParser::KMax: {
        enterOuterAlt(_localctx, 6);
        setState(322);
        match(CharmmMRParser::KMax);
        setState(323);
        number_s();
        break;
      }

      case CharmmMRParser::RMax: {
        enterOuterAlt(_localctx, 7);
        setState(324);
        match(CharmmMRParser::RMax);
        setState(325);
        number_s();
        break;
      }

      case CharmmMRParser::FMax: {
        enterOuterAlt(_localctx, 8);
        setState(326);
        match(CharmmMRParser::FMax);
        setState(327);
        number_s();
        break;
      }

      case CharmmMRParser::CnoX: {
        enterOuterAlt(_localctx, 9);
        setState(328);
        match(CharmmMRParser::CnoX);
        setState(329);
        number_s();
        break;
      }

      case CharmmMRParser::CnoY: {
        enterOuterAlt(_localctx, 10);
        setState(330);
        match(CharmmMRParser::CnoY);
        setState(331);
        number_s();
        break;
      }

      case CharmmMRParser::CnoZ: {
        enterOuterAlt(_localctx, 11);
        setState(332);
        match(CharmmMRParser::CnoZ);
        setState(333);
        number_s();
        break;
      }

      case CharmmMRParser::MinDist: {
        enterOuterAlt(_localctx, 12);
        setState(334);
        match(CharmmMRParser::MinDist);
        break;
      }

      case CharmmMRParser::RSwi: {
        enterOuterAlt(_localctx, 13);
        setState(335);
        match(CharmmMRParser::RSwi);
        setState(336);
        number_s();
        break;
      }

      case CharmmMRParser::SExp: {
        enterOuterAlt(_localctx, 14);
        setState(337);
        match(CharmmMRParser::SExp);
        setState(338);
        number_s();
        break;
      }

      case CharmmMRParser::SumR: {
        enterOuterAlt(_localctx, 15);
        setState(339);
        match(CharmmMRParser::SumR);
        break;
      }

      case CharmmMRParser::TCon: {
        enterOuterAlt(_localctx, 16);
        setState(340);
        match(CharmmMRParser::TCon);
        setState(341);
        number_s();
        break;
      }

      case CharmmMRParser::RExp: {
        enterOuterAlt(_localctx, 17);
        setState(342);
        match(CharmmMRParser::RExp);
        setState(343);
        number_s();
        break;
      }

      case CharmmMRParser::MPNoe: {
        enterOuterAlt(_localctx, 18);
        setState(344);
        match(CharmmMRParser::MPNoe);
        setState(345);
        match(CharmmMRParser::INoe);
        setState(346);
        match(CharmmMRParser::Integer);
        setState(347);
        match(CharmmMRParser::TnoX);
        setState(348);
        number_s();
        setState(349);
        match(CharmmMRParser::TnoY);
        setState(350);
        number_s();
        setState(351);
        match(CharmmMRParser::TnoZ);
        setState(352);
        number_s();
        break;
      }

      case CharmmMRParser::NMPNoe: {
        enterOuterAlt(_localctx, 19);
        setState(354);
        match(CharmmMRParser::NMPNoe);
        setState(355);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Read: {
        enterOuterAlt(_localctx, 20);
        setState(356);
        match(CharmmMRParser::Read);
        setState(357);
        match(CharmmMRParser::Unit);
        setState(358);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Write: {
        enterOuterAlt(_localctx, 21);
        setState(359);
        match(CharmmMRParser::Write);
        setState(360);
        match(CharmmMRParser::Unit);
        setState(361);
        match(CharmmMRParser::Integer);
        setState(363);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Anal) {
          setState(362);
          match(CharmmMRParser::Anal);
        }
        break;
      }

      case CharmmMRParser::Print: {
        enterOuterAlt(_localctx, 22);
        setState(365);
        match(CharmmMRParser::Print);
        setState(371);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Anal) {
          setState(366);
          match(CharmmMRParser::Anal);
          setState(369);
          _errHandler->sync(this);

          _la = _input->LA(1);
          if (_la == CharmmMRParser::Cut) {
            setState(367);
            match(CharmmMRParser::Cut);
            setState(368);
            number_s();
          }
        }
        break;
      }

      case CharmmMRParser::Scale: {
        enterOuterAlt(_localctx, 23);
        setState(373);
        match(CharmmMRParser::Scale);
        setState(374);
        number_s();
        break;
      }

      case CharmmMRParser::Temperature: {
        enterOuterAlt(_localctx, 24);
        setState(375);
        match(CharmmMRParser::Temperature);
        setState(376);
        number_s();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Pnoe_assignContext ------------------------------------------------------------------

CharmmMRParser::Pnoe_assignContext::Pnoe_assignContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Pnoe_assignContext::Assign() {
  return getToken(CharmmMRParser::Assign, 0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::Pnoe_assignContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}


size_t CharmmMRParser::Pnoe_assignContext::getRuleIndex() const {
  return CharmmMRParser::RulePnoe_assign;
}


std::any CharmmMRParser::Pnoe_assignContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitPnoe_assign(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Pnoe_assignContext* CharmmMRParser::pnoe_assign() {
  Pnoe_assignContext *_localctx = _tracker.createInstance<Pnoe_assignContext>(_ctx, getState());
  enterRule(_localctx, 38, CharmmMRParser::RulePnoe_assign);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(379);
    match(CharmmMRParser::Assign);
    setState(380);
    selection();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Dihedral_statementContext ------------------------------------------------------------------

CharmmMRParser::Dihedral_statementContext::Dihedral_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CharmmMRParser::Dihedral_assignContext* CharmmMRParser::Dihedral_statementContext::dihedral_assign() {
  return getRuleContext<CharmmMRParser::Dihedral_assignContext>(0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

CharmmMRParser::Number_sContext* CharmmMRParser::Dihedral_statementContext::number_s() {
  return getRuleContext<CharmmMRParser::Number_sContext>(0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Min() {
  return getToken(CharmmMRParser::Min, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Period() {
  return getToken(CharmmMRParser::Period, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Comp() {
  return getToken(CharmmMRParser::Comp, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Width() {
  return getToken(CharmmMRParser::Width, 0);
}

tree::TerminalNode* CharmmMRParser::Dihedral_statementContext::Main() {
  return getToken(CharmmMRParser::Main, 0);
}


size_t CharmmMRParser::Dihedral_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleDihedral_statement;
}


std::any CharmmMRParser::Dihedral_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDihedral_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Dihedral_statementContext* CharmmMRParser::dihedral_statement() {
  Dihedral_statementContext *_localctx = _tracker.createInstance<Dihedral_statementContext>(_ctx, getState());
  enterRule(_localctx, 40, CharmmMRParser::RuleDihedral_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(393);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::ByNumber:
      case CharmmMRParser::Selection:
      case CharmmMRParser::Integer:
      case CharmmMRParser::Simple_name: {
        enterOuterAlt(_localctx, 1);
        setState(382);
        dihedral_assign();
        break;
      }

      case CharmmMRParser::Force: {
        enterOuterAlt(_localctx, 2);
        setState(383);
        match(CharmmMRParser::Force);
        setState(384);
        number_s();
        break;
      }

      case CharmmMRParser::Min: {
        enterOuterAlt(_localctx, 3);
        setState(385);
        match(CharmmMRParser::Min);
        setState(386);
        number_s();
        break;
      }

      case CharmmMRParser::Period: {
        enterOuterAlt(_localctx, 4);
        setState(387);
        match(CharmmMRParser::Period);
        setState(388);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Comp: {
        enterOuterAlt(_localctx, 5);
        setState(389);
        match(CharmmMRParser::Comp);
        break;
      }

      case CharmmMRParser::Width: {
        enterOuterAlt(_localctx, 6);
        setState(390);
        match(CharmmMRParser::Width);
        setState(391);
        number_s();
        break;
      }

      case CharmmMRParser::Main: {
        enterOuterAlt(_localctx, 7);
        setState(392);
        match(CharmmMRParser::Main);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Dihedral_assignContext ------------------------------------------------------------------

CharmmMRParser::Dihedral_assignContext::Dihedral_assignContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<CharmmMRParser::SelectionContext *> CharmmMRParser::Dihedral_assignContext::selection() {
  return getRuleContexts<CharmmMRParser::SelectionContext>();
}

CharmmMRParser::SelectionContext* CharmmMRParser::Dihedral_assignContext::selection(size_t i) {
  return getRuleContext<CharmmMRParser::SelectionContext>(i);
}

tree::TerminalNode* CharmmMRParser::Dihedral_assignContext::ByNumber() {
  return getToken(CharmmMRParser::ByNumber, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::Dihedral_assignContext::Integer() {
  return getTokens(CharmmMRParser::Integer);
}

tree::TerminalNode* CharmmMRParser::Dihedral_assignContext::Integer(size_t i) {
  return getToken(CharmmMRParser::Integer, i);
}

std::vector<tree::TerminalNode *> CharmmMRParser::Dihedral_assignContext::Simple_name() {
  return getTokens(CharmmMRParser::Simple_name);
}

tree::TerminalNode* CharmmMRParser::Dihedral_assignContext::Simple_name(size_t i) {
  return getToken(CharmmMRParser::Simple_name, i);
}


size_t CharmmMRParser::Dihedral_assignContext::getRuleIndex() const {
  return CharmmMRParser::RuleDihedral_assign;
}


std::any CharmmMRParser::Dihedral_assignContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDihedral_assign(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Dihedral_assignContext* CharmmMRParser::dihedral_assign() {
  Dihedral_assignContext *_localctx = _tracker.createInstance<Dihedral_assignContext>(_ctx, getState());
  enterRule(_localctx, 42, CharmmMRParser::RuleDihedral_assign);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(433);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 33, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(395);
      selection();
      setState(396);
      selection();
      setState(397);
      selection();
      setState(398);
      selection();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(400);
      match(CharmmMRParser::ByNumber);
      setState(401);
      match(CharmmMRParser::Integer);
      setState(402);
      match(CharmmMRParser::Integer);
      setState(403);
      match(CharmmMRParser::Integer);
      setState(404);
      match(CharmmMRParser::Integer);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(405);
      match(CharmmMRParser::Integer);
      setState(406);
      match(CharmmMRParser::Simple_name);
      setState(407);
      match(CharmmMRParser::Integer);
      setState(408);
      match(CharmmMRParser::Simple_name);
      setState(409);
      match(CharmmMRParser::Integer);
      setState(410);
      match(CharmmMRParser::Simple_name);
      setState(411);
      match(CharmmMRParser::Integer);
      setState(412);
      match(CharmmMRParser::Simple_name);
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(414);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == CharmmMRParser::Simple_name) {
        setState(413);
        match(CharmmMRParser::Simple_name);
      }
      setState(416);
      match(CharmmMRParser::Integer);
      setState(417);
      match(CharmmMRParser::Simple_name);
      setState(419);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == CharmmMRParser::Simple_name) {
        setState(418);
        match(CharmmMRParser::Simple_name);
      }
      setState(421);
      match(CharmmMRParser::Integer);
      setState(422);
      match(CharmmMRParser::Simple_name);
      setState(424);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == CharmmMRParser::Simple_name) {
        setState(423);
        match(CharmmMRParser::Simple_name);
      }
      setState(426);
      match(CharmmMRParser::Integer);
      setState(427);
      match(CharmmMRParser::Simple_name);
      setState(429);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == CharmmMRParser::Simple_name) {
        setState(428);
        match(CharmmMRParser::Simple_name);
      }
      setState(431);
      match(CharmmMRParser::Integer);
      setState(432);
      match(CharmmMRParser::Simple_name);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Harmonic_statementContext ------------------------------------------------------------------

CharmmMRParser::Harmonic_statementContext::Harmonic_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<CharmmMRParser::SelectionContext *> CharmmMRParser::Harmonic_statementContext::selection() {
  return getRuleContexts<CharmmMRParser::SelectionContext>();
}

CharmmMRParser::SelectionContext* CharmmMRParser::Harmonic_statementContext::selection(size_t i) {
  return getRuleContext<CharmmMRParser::SelectionContext>(i);
}

tree::TerminalNode* CharmmMRParser::Harmonic_statementContext::Absolute() {
  return getToken(CharmmMRParser::Absolute, 0);
}

std::vector<CharmmMRParser::Absolute_specContext *> CharmmMRParser::Harmonic_statementContext::absolute_spec() {
  return getRuleContexts<CharmmMRParser::Absolute_specContext>();
}

CharmmMRParser::Absolute_specContext* CharmmMRParser::Harmonic_statementContext::absolute_spec(size_t i) {
  return getRuleContext<CharmmMRParser::Absolute_specContext>(i);
}

std::vector<CharmmMRParser::Force_const_specContext *> CharmmMRParser::Harmonic_statementContext::force_const_spec() {
  return getRuleContexts<CharmmMRParser::Force_const_specContext>();
}

CharmmMRParser::Force_const_specContext* CharmmMRParser::Harmonic_statementContext::force_const_spec(size_t i) {
  return getRuleContext<CharmmMRParser::Force_const_specContext>(i);
}

CharmmMRParser::Coordinate_specContext* CharmmMRParser::Harmonic_statementContext::coordinate_spec() {
  return getRuleContext<CharmmMRParser::Coordinate_specContext>(0);
}

tree::TerminalNode* CharmmMRParser::Harmonic_statementContext::Bestfit() {
  return getToken(CharmmMRParser::Bestfit, 0);
}

CharmmMRParser::Bestfit_specContext* CharmmMRParser::Harmonic_statementContext::bestfit_spec() {
  return getRuleContext<CharmmMRParser::Bestfit_specContext>(0);
}

tree::TerminalNode* CharmmMRParser::Harmonic_statementContext::Relative() {
  return getToken(CharmmMRParser::Relative, 0);
}

tree::TerminalNode* CharmmMRParser::Harmonic_statementContext::Clear() {
  return getToken(CharmmMRParser::Clear, 0);
}


size_t CharmmMRParser::Harmonic_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleHarmonic_statement;
}


std::any CharmmMRParser::Harmonic_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitHarmonic_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Harmonic_statementContext* CharmmMRParser::harmonic_statement() {
  Harmonic_statementContext *_localctx = _tracker.createInstance<Harmonic_statementContext>(_ctx, getState());
  enterRule(_localctx, 44, CharmmMRParser::RuleHarmonic_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    setState(493);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Absolute:
      case CharmmMRParser::Force:
      case CharmmMRParser::Mass:
      case CharmmMRParser::Weight:
      case CharmmMRParser::Exponent:
      case CharmmMRParser::XScale:
      case CharmmMRParser::YScale:
      case CharmmMRParser::ZScale:
      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 1);
        setState(436);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Absolute) {
          setState(435);
          match(CharmmMRParser::Absolute);
        }
        setState(441);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 61440) != 0)) {
          setState(438);
          absolute_spec();
          setState(443);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(447);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 3584) != 0)) {
          setState(444);
          force_const_spec();
          setState(449);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(450);
        selection();
        setState(454);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 37, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
          if (alt == 1) {
            setState(451);
            force_const_spec(); 
          }
          setState(456);
          _errHandler->sync(this);
          alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 37, _ctx);
        }
        setState(458);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 1835008) != 0)) {
          setState(457);
          coordinate_spec();
        }
        break;
      }

      case CharmmMRParser::Bestfit: {
        enterOuterAlt(_localctx, 2);
        setState(460);
        match(CharmmMRParser::Bestfit);
        setState(462);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::NoRotation

        || _la == CharmmMRParser::NoTranslation) {
          setState(461);
          bestfit_spec();
        }
        setState(467);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 40, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
          if (alt == 1) {
            setState(464);
            force_const_spec(); 
          }
          setState(469);
          _errHandler->sync(this);
          alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 40, _ctx);
        }
        setState(471);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 1835008) != 0)) {
          setState(470);
          coordinate_spec();
        }
        break;
      }

      case CharmmMRParser::Relative: {
        enterOuterAlt(_localctx, 3);
        setState(473);
        match(CharmmMRParser::Relative);
        setState(475);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::NoRotation

        || _la == CharmmMRParser::NoTranslation) {
          setState(474);
          bestfit_spec();
        }
        setState(480);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 3584) != 0)) {
          setState(477);
          force_const_spec();
          setState(482);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(483);
        selection();
        setState(487);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 3584) != 0)) {
          setState(484);
          force_const_spec();
          setState(489);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(490);
        selection();
        break;
      }

      case CharmmMRParser::Clear: {
        enterOuterAlt(_localctx, 4);
        setState(492);
        match(CharmmMRParser::Clear);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Absolute_specContext ------------------------------------------------------------------

CharmmMRParser::Absolute_specContext::Absolute_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Absolute_specContext::Exponent() {
  return getToken(CharmmMRParser::Exponent, 0);
}

tree::TerminalNode* CharmmMRParser::Absolute_specContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Absolute_specContext::XScale() {
  return getToken(CharmmMRParser::XScale, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Absolute_specContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Absolute_specContext::YScale() {
  return getToken(CharmmMRParser::YScale, 0);
}

tree::TerminalNode* CharmmMRParser::Absolute_specContext::ZScale() {
  return getToken(CharmmMRParser::ZScale, 0);
}


size_t CharmmMRParser::Absolute_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleAbsolute_spec;
}


std::any CharmmMRParser::Absolute_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitAbsolute_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Absolute_specContext* CharmmMRParser::absolute_spec() {
  Absolute_specContext *_localctx = _tracker.createInstance<Absolute_specContext>(_ctx, getState());
  enterRule(_localctx, 46, CharmmMRParser::RuleAbsolute_spec);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(503);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Exponent: {
        enterOuterAlt(_localctx, 1);
        setState(495);
        match(CharmmMRParser::Exponent);
        setState(496);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::XScale: {
        enterOuterAlt(_localctx, 2);
        setState(497);
        match(CharmmMRParser::XScale);
        setState(498);
        number();
        break;
      }

      case CharmmMRParser::YScale: {
        enterOuterAlt(_localctx, 3);
        setState(499);
        match(CharmmMRParser::YScale);
        setState(500);
        number();
        break;
      }

      case CharmmMRParser::ZScale: {
        enterOuterAlt(_localctx, 4);
        setState(501);
        match(CharmmMRParser::ZScale);
        setState(502);
        number();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Force_const_specContext ------------------------------------------------------------------

CharmmMRParser::Force_const_specContext::Force_const_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Force_const_specContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Force_const_specContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Force_const_specContext::Mass() {
  return getToken(CharmmMRParser::Mass, 0);
}

tree::TerminalNode* CharmmMRParser::Force_const_specContext::Weight() {
  return getToken(CharmmMRParser::Weight, 0);
}


size_t CharmmMRParser::Force_const_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleForce_const_spec;
}


std::any CharmmMRParser::Force_const_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitForce_const_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Force_const_specContext* CharmmMRParser::force_const_spec() {
  Force_const_specContext *_localctx = _tracker.createInstance<Force_const_specContext>(_ctx, getState());
  enterRule(_localctx, 48, CharmmMRParser::RuleForce_const_spec);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(509);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Force: {
        enterOuterAlt(_localctx, 1);
        setState(505);
        match(CharmmMRParser::Force);
        setState(506);
        number();
        break;
      }

      case CharmmMRParser::Mass: {
        enterOuterAlt(_localctx, 2);
        setState(507);
        match(CharmmMRParser::Mass);
        break;
      }

      case CharmmMRParser::Weight: {
        enterOuterAlt(_localctx, 3);
        setState(508);
        match(CharmmMRParser::Weight);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Bestfit_specContext ------------------------------------------------------------------

CharmmMRParser::Bestfit_specContext::Bestfit_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Bestfit_specContext::NoRotation() {
  return getToken(CharmmMRParser::NoRotation, 0);
}

tree::TerminalNode* CharmmMRParser::Bestfit_specContext::NoTranslation() {
  return getToken(CharmmMRParser::NoTranslation, 0);
}


size_t CharmmMRParser::Bestfit_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleBestfit_spec;
}


std::any CharmmMRParser::Bestfit_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitBestfit_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Bestfit_specContext* CharmmMRParser::bestfit_spec() {
  Bestfit_specContext *_localctx = _tracker.createInstance<Bestfit_specContext>(_ctx, getState());
  enterRule(_localctx, 50, CharmmMRParser::RuleBestfit_spec);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(511);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::NoRotation

    || _la == CharmmMRParser::NoTranslation)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Coordinate_specContext ------------------------------------------------------------------

CharmmMRParser::Coordinate_specContext::Coordinate_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Coordinate_specContext::Main() {
  return getToken(CharmmMRParser::Main, 0);
}

tree::TerminalNode* CharmmMRParser::Coordinate_specContext::Comp() {
  return getToken(CharmmMRParser::Comp, 0);
}

tree::TerminalNode* CharmmMRParser::Coordinate_specContext::Keep() {
  return getToken(CharmmMRParser::Keep, 0);
}


size_t CharmmMRParser::Coordinate_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleCoordinate_spec;
}


std::any CharmmMRParser::Coordinate_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitCoordinate_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Coordinate_specContext* CharmmMRParser::coordinate_spec() {
  Coordinate_specContext *_localctx = _tracker.createInstance<Coordinate_specContext>(_ctx, getState());
  enterRule(_localctx, 52, CharmmMRParser::RuleCoordinate_spec);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(513);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1835008) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Ic_statementContext ------------------------------------------------------------------

CharmmMRParser::Ic_statementContext::Ic_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Bond() {
  return getToken(CharmmMRParser::Bond, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Ic_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Exponent() {
  return getToken(CharmmMRParser::Exponent, 0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Upper() {
  return getToken(CharmmMRParser::Upper, 0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Angle() {
  return getToken(CharmmMRParser::Angle, 0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Dihedral() {
  return getToken(CharmmMRParser::Dihedral, 0);
}

tree::TerminalNode* CharmmMRParser::Ic_statementContext::Improper() {
  return getToken(CharmmMRParser::Improper, 0);
}


size_t CharmmMRParser::Ic_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleIc_statement;
}


std::any CharmmMRParser::Ic_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitIc_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Ic_statementContext* CharmmMRParser::ic_statement() {
  Ic_statementContext *_localctx = _tracker.createInstance<Ic_statementContext>(_ctx, getState());
  enterRule(_localctx, 54, CharmmMRParser::RuleIc_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(530);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Bond: {
        enterOuterAlt(_localctx, 1);
        setState(515);
        match(CharmmMRParser::Bond);
        setState(516);
        number();
        setState(519);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Exponent) {
          setState(517);
          match(CharmmMRParser::Exponent);
          setState(518);
          match(CharmmMRParser::Integer);
        }
        setState(522);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Upper) {
          setState(521);
          match(CharmmMRParser::Upper);
        }
        break;
      }

      case CharmmMRParser::Angle: {
        enterOuterAlt(_localctx, 2);
        setState(524);
        match(CharmmMRParser::Angle);
        setState(525);
        number();
        break;
      }

      case CharmmMRParser::Dihedral: {
        enterOuterAlt(_localctx, 3);
        setState(526);
        match(CharmmMRParser::Dihedral);
        setState(527);
        number();
        break;
      }

      case CharmmMRParser::Improper: {
        enterOuterAlt(_localctx, 4);
        setState(528);
        match(CharmmMRParser::Improper);
        setState(529);
        number();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Droplet_statementContext ------------------------------------------------------------------

CharmmMRParser::Droplet_statementContext::Droplet_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Droplet_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Droplet_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Droplet_statementContext::Exponent() {
  return getToken(CharmmMRParser::Exponent, 0);
}

tree::TerminalNode* CharmmMRParser::Droplet_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Droplet_statementContext::NoMass() {
  return getToken(CharmmMRParser::NoMass, 0);
}


size_t CharmmMRParser::Droplet_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleDroplet_statement;
}


std::any CharmmMRParser::Droplet_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDroplet_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Droplet_statementContext* CharmmMRParser::droplet_statement() {
  Droplet_statementContext *_localctx = _tracker.createInstance<Droplet_statementContext>(_ctx, getState());
  enterRule(_localctx, 56, CharmmMRParser::RuleDroplet_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(537);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Force: {
        enterOuterAlt(_localctx, 1);
        setState(532);
        match(CharmmMRParser::Force);
        setState(533);
        number();
        break;
      }

      case CharmmMRParser::Exponent: {
        enterOuterAlt(_localctx, 2);
        setState(534);
        match(CharmmMRParser::Exponent);
        setState(535);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::NoMass: {
        enterOuterAlt(_localctx, 3);
        setState(536);
        match(CharmmMRParser::NoMass);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Fix_atom_statementContext ------------------------------------------------------------------

CharmmMRParser::Fix_atom_statementContext::Fix_atom_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CharmmMRParser::SelectionContext* CharmmMRParser::Fix_atom_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_statementContext::Purg() {
  return getToken(CharmmMRParser::Purg, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_statementContext::Bond() {
  return getToken(CharmmMRParser::Bond, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_statementContext::Thet() {
  return getToken(CharmmMRParser::Thet, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_statementContext::Phi() {
  return getToken(CharmmMRParser::Phi, 0);
}

tree::TerminalNode* CharmmMRParser::Fix_atom_statementContext::Imph() {
  return getToken(CharmmMRParser::Imph, 0);
}


size_t CharmmMRParser::Fix_atom_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleFix_atom_statement;
}


std::any CharmmMRParser::Fix_atom_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFix_atom_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Fix_atom_statementContext* CharmmMRParser::fix_atom_statement() {
  Fix_atom_statementContext *_localctx = _tracker.createInstance<Fix_atom_statementContext>(_ctx, getState());
  enterRule(_localctx, 58, CharmmMRParser::RuleFix_atom_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(539);
    selection();
    setState(541);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Purg) {
      setState(540);
      match(CharmmMRParser::Purg);
    }
    setState(544);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Bond) {
      setState(543);
      match(CharmmMRParser::Bond);
    }
    setState(547);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Thet) {
      setState(546);
      match(CharmmMRParser::Thet);
    }
    setState(550);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Phi) {
      setState(549);
      match(CharmmMRParser::Phi);
    }
    setState(553);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Imph) {
      setState(552);
      match(CharmmMRParser::Imph);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Center_of_mass_statementContext ------------------------------------------------------------------

CharmmMRParser::Center_of_mass_statementContext::Center_of_mass_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

std::vector<CharmmMRParser::NumberContext *> CharmmMRParser::Center_of_mass_statementContext::number() {
  return getRuleContexts<CharmmMRParser::NumberContext>();
}

CharmmMRParser::NumberContext* CharmmMRParser::Center_of_mass_statementContext::number(size_t i) {
  return getRuleContext<CharmmMRParser::NumberContext>(i);
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_statementContext::RefX() {
  return getToken(CharmmMRParser::RefX, 0);
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_statementContext::RefY() {
  return getToken(CharmmMRParser::RefY, 0);
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_statementContext::RefZ() {
  return getToken(CharmmMRParser::RefZ, 0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::Center_of_mass_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}

tree::TerminalNode* CharmmMRParser::Center_of_mass_statementContext::Weight() {
  return getToken(CharmmMRParser::Weight, 0);
}


size_t CharmmMRParser::Center_of_mass_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleCenter_of_mass_statement;
}


std::any CharmmMRParser::Center_of_mass_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitCenter_of_mass_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Center_of_mass_statementContext* CharmmMRParser::center_of_mass_statement() {
  Center_of_mass_statementContext *_localctx = _tracker.createInstance<Center_of_mass_statementContext>(_ctx, getState());
  enterRule(_localctx, 60, CharmmMRParser::RuleCenter_of_mass_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(555);
    match(CharmmMRParser::Force);
    setState(556);
    number();
    setState(558);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Weight) {
      setState(557);
      match(CharmmMRParser::Weight);
    }
    setState(560);
    match(CharmmMRParser::RefX);
    setState(561);
    number();
    setState(562);
    match(CharmmMRParser::RefY);
    setState(563);
    number();
    setState(564);
    match(CharmmMRParser::RefZ);
    setState(565);
    number();
    setState(566);
    selection();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Fix_bond_or_angle_statementContext ------------------------------------------------------------------

CharmmMRParser::Fix_bond_or_angle_statementContext::Fix_bond_or_angle_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<CharmmMRParser::SelectionContext *> CharmmMRParser::Fix_bond_or_angle_statementContext::selection() {
  return getRuleContexts<CharmmMRParser::SelectionContext>();
}

CharmmMRParser::SelectionContext* CharmmMRParser::Fix_bond_or_angle_statementContext::selection(size_t i) {
  return getRuleContext<CharmmMRParser::SelectionContext>(i);
}

CharmmMRParser::Shake_optContext* CharmmMRParser::Fix_bond_or_angle_statementContext::shake_opt() {
  return getRuleContext<CharmmMRParser::Shake_optContext>(0);
}

CharmmMRParser::Fast_optContext* CharmmMRParser::Fix_bond_or_angle_statementContext::fast_opt() {
  return getRuleContext<CharmmMRParser::Fast_optContext>(0);
}

tree::TerminalNode* CharmmMRParser::Fix_bond_or_angle_statementContext::NoReset() {
  return getToken(CharmmMRParser::NoReset, 0);
}


size_t CharmmMRParser::Fix_bond_or_angle_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleFix_bond_or_angle_statement;
}


std::any CharmmMRParser::Fix_bond_or_angle_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFix_bond_or_angle_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Fix_bond_or_angle_statementContext* CharmmMRParser::fix_bond_or_angle_statement() {
  Fix_bond_or_angle_statementContext *_localctx = _tracker.createInstance<Fix_bond_or_angle_statementContext>(_ctx, getState());
  enterRule(_localctx, 62, CharmmMRParser::RuleFix_bond_or_angle_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(574);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 1);
        setState(568);
        selection();
        setState(569);
        selection();
        setState(570);
        shake_opt();
        break;
      }

      case CharmmMRParser::Fast:
      case CharmmMRParser::NoFast: {
        enterOuterAlt(_localctx, 2);
        setState(572);
        fast_opt();
        break;
      }

      case CharmmMRParser::NoReset: {
        enterOuterAlt(_localctx, 3);
        setState(573);
        match(CharmmMRParser::NoReset);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Shake_optContext ------------------------------------------------------------------

CharmmMRParser::Shake_optContext::Shake_optContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::BonH() {
  return getToken(CharmmMRParser::BonH, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Bond() {
  return getToken(CharmmMRParser::Bond, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::AngH() {
  return getToken(CharmmMRParser::AngH, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Angle() {
  return getToken(CharmmMRParser::Angle, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Comp() {
  return getToken(CharmmMRParser::Comp, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Parameters() {
  return getToken(CharmmMRParser::Parameters, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Tol() {
  return getToken(CharmmMRParser::Tol, 0);
}

std::vector<CharmmMRParser::NumberContext *> CharmmMRParser::Shake_optContext::number() {
  return getRuleContexts<CharmmMRParser::NumberContext>();
}

CharmmMRParser::NumberContext* CharmmMRParser::Shake_optContext::number(size_t i) {
  return getRuleContext<CharmmMRParser::NumberContext>(i);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::MxIter() {
  return getToken(CharmmMRParser::MxIter, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::ShkScale() {
  return getToken(CharmmMRParser::ShkScale, 0);
}

tree::TerminalNode* CharmmMRParser::Shake_optContext::Main() {
  return getToken(CharmmMRParser::Main, 0);
}


size_t CharmmMRParser::Shake_optContext::getRuleIndex() const {
  return CharmmMRParser::RuleShake_opt;
}


std::any CharmmMRParser::Shake_optContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitShake_opt(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Shake_optContext* CharmmMRParser::shake_opt() {
  Shake_optContext *_localctx = _tracker.createInstance<Shake_optContext>(_ctx, getState());
  enterRule(_localctx, 64, CharmmMRParser::RuleShake_opt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(576);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 633320039776256) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(582);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::EOF:
      case CharmmMRParser::Set:
      case CharmmMRParser::Cons:
      case CharmmMRParser::Main:
      case CharmmMRParser::Shake:
      case CharmmMRParser::NoReset:
      case CharmmMRParser::Tol:
      case CharmmMRParser::MxIter:
      case CharmmMRParser::ShkScale:
      case CharmmMRParser::Fast:
      case CharmmMRParser::NoFast:
      case CharmmMRParser::Noe:
      case CharmmMRParser::PNoe:
      case CharmmMRParser::ResDistance:
      case CharmmMRParser::Pull:
      case CharmmMRParser::RGyration:
      case CharmmMRParser::DMConstrain:
      case CharmmMRParser::Selection:
      case CharmmMRParser::COMMENT: {
        setState(578);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Main) {
          setState(577);
          match(CharmmMRParser::Main);
        }
        break;
      }

      case CharmmMRParser::Comp: {
        setState(580);
        match(CharmmMRParser::Comp);
        break;
      }

      case CharmmMRParser::Parameters: {
        setState(581);
        match(CharmmMRParser::Parameters);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    setState(586);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Tol) {
      setState(584);
      match(CharmmMRParser::Tol);
      setState(585);
      number();
    }
    setState(590);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::MxIter) {
      setState(588);
      match(CharmmMRParser::MxIter);
      setState(589);
      match(CharmmMRParser::Integer);
    }
    setState(594);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::ShkScale) {
      setState(592);
      match(CharmmMRParser::ShkScale);
      setState(593);
      number();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Fast_optContext ------------------------------------------------------------------

CharmmMRParser::Fast_optContext::Fast_optContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Fast_optContext::Fast() {
  return getToken(CharmmMRParser::Fast, 0);
}

tree::TerminalNode* CharmmMRParser::Fast_optContext::Water() {
  return getToken(CharmmMRParser::Water, 0);
}

tree::TerminalNode* CharmmMRParser::Fast_optContext::Simple_name() {
  return getToken(CharmmMRParser::Simple_name, 0);
}

tree::TerminalNode* CharmmMRParser::Fast_optContext::NoFast() {
  return getToken(CharmmMRParser::NoFast, 0);
}


size_t CharmmMRParser::Fast_optContext::getRuleIndex() const {
  return CharmmMRParser::RuleFast_opt;
}


std::any CharmmMRParser::Fast_optContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFast_opt(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Fast_optContext* CharmmMRParser::fast_opt() {
  Fast_optContext *_localctx = _tracker.createInstance<Fast_optContext>(_ctx, getState());
  enterRule(_localctx, 66, CharmmMRParser::RuleFast_opt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(602);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Fast: {
        enterOuterAlt(_localctx, 1);
        setState(596);
        match(CharmmMRParser::Fast);
        setState(599);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Water) {
          setState(597);
          match(CharmmMRParser::Water);
          setState(598);
          match(CharmmMRParser::Simple_name);
        }
        break;
      }

      case CharmmMRParser::NoFast: {
        enterOuterAlt(_localctx, 2);
        setState(601);
        match(CharmmMRParser::NoFast);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Restrained_distance_statementContext ------------------------------------------------------------------

CharmmMRParser::Restrained_distance_statementContext::Restrained_distance_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::Reset() {
  return getToken(CharmmMRParser::Reset, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Restrained_distance_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::Scale() {
  return getToken(CharmmMRParser::Scale, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::KVal() {
  return getToken(CharmmMRParser::KVal, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::RVal() {
  return getToken(CharmmMRParser::RVal, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::EVal() {
  return getToken(CharmmMRParser::EVal, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::IVal() {
  return getToken(CharmmMRParser::IVal, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::Positive() {
  return getToken(CharmmMRParser::Positive, 0);
}

tree::TerminalNode* CharmmMRParser::Restrained_distance_statementContext::Negative() {
  return getToken(CharmmMRParser::Negative, 0);
}

std::vector<CharmmMRParser::SelectionContext *> CharmmMRParser::Restrained_distance_statementContext::selection() {
  return getRuleContexts<CharmmMRParser::SelectionContext>();
}

CharmmMRParser::SelectionContext* CharmmMRParser::Restrained_distance_statementContext::selection(size_t i) {
  return getRuleContext<CharmmMRParser::SelectionContext>(i);
}


size_t CharmmMRParser::Restrained_distance_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleRestrained_distance_statement;
}


std::any CharmmMRParser::Restrained_distance_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRestrained_distance_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Restrained_distance_statementContext* CharmmMRParser::restrained_distance_statement() {
  Restrained_distance_statementContext *_localctx = _tracker.createInstance<Restrained_distance_statementContext>(_ctx, getState());
  enterRule(_localctx, 68, CharmmMRParser::RuleRestrained_distance_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(614);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Reset: {
        enterOuterAlt(_localctx, 1);
        setState(604);
        match(CharmmMRParser::Reset);
        break;
      }

      case CharmmMRParser::Scale:
      case CharmmMRParser::KVal:
      case CharmmMRParser::RVal: {
        enterOuterAlt(_localctx, 2);
        setState(605);
        _la = _input->LA(1);
        if (!(((((_la - 85) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 85)) & 25) != 0))) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(606);
        number();
        break;
      }

      case CharmmMRParser::EVal:
      case CharmmMRParser::IVal: {
        enterOuterAlt(_localctx, 3);
        setState(607);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::EVal

        || _la == CharmmMRParser::IVal)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(608);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Positive: {
        enterOuterAlt(_localctx, 4);
        setState(609);
        match(CharmmMRParser::Positive);
        break;
      }

      case CharmmMRParser::Negative: {
        enterOuterAlt(_localctx, 5);
        setState(610);
        match(CharmmMRParser::Negative);
        break;
      }

      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 6);
        setState(611);
        selection();
        setState(612);
        selection();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- External_force_statementContext ------------------------------------------------------------------

CharmmMRParser::External_force_statementContext::External_force_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::External_force_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::XDir() {
  return getToken(CharmmMRParser::XDir, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::YDir() {
  return getToken(CharmmMRParser::YDir, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::ZDir() {
  return getToken(CharmmMRParser::ZDir, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Period() {
  return getToken(CharmmMRParser::Period, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::EField() {
  return getToken(CharmmMRParser::EField, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::SForce() {
  return getToken(CharmmMRParser::SForce, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Off() {
  return getToken(CharmmMRParser::Off, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::List() {
  return getToken(CharmmMRParser::List, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Switch() {
  return getToken(CharmmMRParser::Switch, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::External_force_statementContext::Weight() {
  return getToken(CharmmMRParser::Weight, 0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::External_force_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}


size_t CharmmMRParser::External_force_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleExternal_force_statement;
}


std::any CharmmMRParser::External_force_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitExternal_force_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::External_force_statementContext* CharmmMRParser::external_force_statement() {
  External_force_statementContext *_localctx = _tracker.createInstance<External_force_statementContext>(_ctx, getState());
  enterRule(_localctx, 70, CharmmMRParser::RuleExternal_force_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(626);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Force: {
        enterOuterAlt(_localctx, 1);
        setState(616);
        match(CharmmMRParser::Force);
        setState(617);
        number();
        break;
      }

      case CharmmMRParser::Period:
      case CharmmMRParser::XDir:
      case CharmmMRParser::YDir:
      case CharmmMRParser::ZDir:
      case CharmmMRParser::EField:
      case CharmmMRParser::SForce: {
        enterOuterAlt(_localctx, 2);
        setState(618);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::Period || ((((_la - 95) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 95)) & 79) != 0))) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(619);
        number();
        break;
      }

      case CharmmMRParser::Off: {
        enterOuterAlt(_localctx, 3);
        setState(620);
        match(CharmmMRParser::Off);
        break;
      }

      case CharmmMRParser::List: {
        enterOuterAlt(_localctx, 4);
        setState(621);
        match(CharmmMRParser::List);
        break;
      }

      case CharmmMRParser::Switch: {
        enterOuterAlt(_localctx, 5);
        setState(622);
        match(CharmmMRParser::Switch);
        setState(623);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Weight: {
        enterOuterAlt(_localctx, 6);
        setState(624);
        match(CharmmMRParser::Weight);
        break;
      }

      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 7);
        setState(625);
        selection();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rmsd_statementContext ------------------------------------------------------------------

CharmmMRParser::Rmsd_statementContext::Rmsd_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Rmsd_statementContext::Relative() {
  return getToken(CharmmMRParser::Relative, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_statementContext::MaxN() {
  return getToken(CharmmMRParser::MaxN, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_statementContext::NPrt() {
  return getToken(CharmmMRParser::NPrt, 0);
}

CharmmMRParser::Rmsd_orient_specContext* CharmmMRParser::Rmsd_statementContext::rmsd_orient_spec() {
  return getRuleContext<CharmmMRParser::Rmsd_orient_specContext>(0);
}

CharmmMRParser::Rmsd_force_const_specContext* CharmmMRParser::Rmsd_statementContext::rmsd_force_const_spec() {
  return getRuleContext<CharmmMRParser::Rmsd_force_const_specContext>(0);
}

CharmmMRParser::Rmsd_coordinate_specContext* CharmmMRParser::Rmsd_statementContext::rmsd_coordinate_spec() {
  return getRuleContext<CharmmMRParser::Rmsd_coordinate_specContext>(0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::Rmsd_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}


size_t CharmmMRParser::Rmsd_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleRmsd_statement;
}


std::any CharmmMRParser::Rmsd_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRmsd_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Rmsd_statementContext* CharmmMRParser::rmsd_statement() {
  Rmsd_statementContext *_localctx = _tracker.createInstance<Rmsd_statementContext>(_ctx, getState());
  enterRule(_localctx, 72, CharmmMRParser::RuleRmsd_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(636);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Relative: {
        enterOuterAlt(_localctx, 1);
        setState(628);
        match(CharmmMRParser::Relative);
        break;
      }

      case CharmmMRParser::MaxN: {
        enterOuterAlt(_localctx, 2);
        setState(629);
        match(CharmmMRParser::MaxN);
        setState(630);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::NPrt: {
        enterOuterAlt(_localctx, 3);
        setState(631);
        match(CharmmMRParser::NPrt);
        break;
      }

      case CharmmMRParser::NoRotation:
      case CharmmMRParser::NoTranslation: {
        enterOuterAlt(_localctx, 4);
        setState(632);
        rmsd_orient_spec();
        break;
      }

      case CharmmMRParser::Force:
      case CharmmMRParser::Mass:
      case CharmmMRParser::Offset:
      case CharmmMRParser::BOffset: {
        enterOuterAlt(_localctx, 5);
        setState(633);
        rmsd_force_const_spec();
        break;
      }

      case CharmmMRParser::Main:
      case CharmmMRParser::Comp: {
        enterOuterAlt(_localctx, 6);
        setState(634);
        rmsd_coordinate_spec();
        break;
      }

      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 7);
        setState(635);
        selection();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rmsd_orient_specContext ------------------------------------------------------------------

CharmmMRParser::Rmsd_orient_specContext::Rmsd_orient_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Rmsd_orient_specContext::NoRotation() {
  return getToken(CharmmMRParser::NoRotation, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_orient_specContext::NoTranslation() {
  return getToken(CharmmMRParser::NoTranslation, 0);
}


size_t CharmmMRParser::Rmsd_orient_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleRmsd_orient_spec;
}


std::any CharmmMRParser::Rmsd_orient_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRmsd_orient_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Rmsd_orient_specContext* CharmmMRParser::rmsd_orient_spec() {
  Rmsd_orient_specContext *_localctx = _tracker.createInstance<Rmsd_orient_specContext>(_ctx, getState());
  enterRule(_localctx, 74, CharmmMRParser::RuleRmsd_orient_spec);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(638);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::NoRotation

    || _la == CharmmMRParser::NoTranslation)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rmsd_force_const_specContext ------------------------------------------------------------------

CharmmMRParser::Rmsd_force_const_specContext::Rmsd_force_const_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Rmsd_force_const_specContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Rmsd_force_const_specContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_force_const_specContext::Mass() {
  return getToken(CharmmMRParser::Mass, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_force_const_specContext::Offset() {
  return getToken(CharmmMRParser::Offset, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_force_const_specContext::BOffset() {
  return getToken(CharmmMRParser::BOffset, 0);
}


size_t CharmmMRParser::Rmsd_force_const_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleRmsd_force_const_spec;
}


std::any CharmmMRParser::Rmsd_force_const_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRmsd_force_const_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Rmsd_force_const_specContext* CharmmMRParser::rmsd_force_const_spec() {
  Rmsd_force_const_specContext *_localctx = _tracker.createInstance<Rmsd_force_const_specContext>(_ctx, getState());
  enterRule(_localctx, 76, CharmmMRParser::RuleRmsd_force_const_spec);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(647);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Force: {
        enterOuterAlt(_localctx, 1);
        setState(640);
        match(CharmmMRParser::Force);
        setState(641);
        number();
        break;
      }

      case CharmmMRParser::Mass: {
        enterOuterAlt(_localctx, 2);
        setState(642);
        match(CharmmMRParser::Mass);
        break;
      }

      case CharmmMRParser::Offset: {
        enterOuterAlt(_localctx, 3);
        setState(643);
        match(CharmmMRParser::Offset);
        setState(644);
        number();
        break;
      }

      case CharmmMRParser::BOffset: {
        enterOuterAlt(_localctx, 4);
        setState(645);
        match(CharmmMRParser::BOffset);
        setState(646);
        number();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rmsd_coordinate_specContext ------------------------------------------------------------------

CharmmMRParser::Rmsd_coordinate_specContext::Rmsd_coordinate_specContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Rmsd_coordinate_specContext::Main() {
  return getToken(CharmmMRParser::Main, 0);
}

tree::TerminalNode* CharmmMRParser::Rmsd_coordinate_specContext::Comp() {
  return getToken(CharmmMRParser::Comp, 0);
}


size_t CharmmMRParser::Rmsd_coordinate_specContext::getRuleIndex() const {
  return CharmmMRParser::RuleRmsd_coordinate_spec;
}


std::any CharmmMRParser::Rmsd_coordinate_specContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitRmsd_coordinate_spec(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Rmsd_coordinate_specContext* CharmmMRParser::rmsd_coordinate_spec() {
  Rmsd_coordinate_specContext *_localctx = _tracker.createInstance<Rmsd_coordinate_specContext>(_ctx, getState());
  enterRule(_localctx, 78, CharmmMRParser::RuleRmsd_coordinate_spec);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(649);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::Main

    || _la == CharmmMRParser::Comp)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Gyration_statementContext ------------------------------------------------------------------

CharmmMRParser::Gyration_statementContext::Gyration_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Reset() {
  return getToken(CharmmMRParser::Reset, 0);
}

CharmmMRParser::NumberContext* CharmmMRParser::Gyration_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Reference() {
  return getToken(CharmmMRParser::Reference, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::RMSD() {
  return getToken(CharmmMRParser::RMSD, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Comp() {
  return getToken(CharmmMRParser::Comp, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Orient() {
  return getToken(CharmmMRParser::Orient, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::Output() {
  return getToken(CharmmMRParser::Output, 0);
}

tree::TerminalNode* CharmmMRParser::Gyration_statementContext::NSave() {
  return getToken(CharmmMRParser::NSave, 0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::Gyration_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}


size_t CharmmMRParser::Gyration_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleGyration_statement;
}


std::any CharmmMRParser::Gyration_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitGyration_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Gyration_statementContext* CharmmMRParser::gyration_statement() {
  Gyration_statementContext *_localctx = _tracker.createInstance<Gyration_statementContext>(_ctx, getState());
  enterRule(_localctx, 80, CharmmMRParser::RuleGyration_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(660);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Reset: {
        enterOuterAlt(_localctx, 1);
        setState(651);
        match(CharmmMRParser::Reset);
        break;
      }

      case CharmmMRParser::Force:
      case CharmmMRParser::Reference: {
        enterOuterAlt(_localctx, 2);
        setState(652);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::Force || _la == CharmmMRParser::Reference)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(653);
        number();
        break;
      }

      case CharmmMRParser::RMSD: {
        enterOuterAlt(_localctx, 3);
        setState(654);
        match(CharmmMRParser::RMSD);
        break;
      }

      case CharmmMRParser::Comp: {
        enterOuterAlt(_localctx, 4);
        setState(655);
        match(CharmmMRParser::Comp);
        break;
      }

      case CharmmMRParser::Orient: {
        enterOuterAlt(_localctx, 5);
        setState(656);
        match(CharmmMRParser::Orient);
        break;
      }

      case CharmmMRParser::Output:
      case CharmmMRParser::NSave: {
        enterOuterAlt(_localctx, 6);
        setState(657);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::Output

        || _la == CharmmMRParser::NSave)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(658);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 7);
        setState(659);
        selection();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Distance_matrix_statementContext ------------------------------------------------------------------

CharmmMRParser::Distance_matrix_statementContext::Distance_matrix_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

CharmmMRParser::NumberContext* CharmmMRParser::Distance_matrix_statementContext::number() {
  return getRuleContext<CharmmMRParser::NumberContext>(0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Force() {
  return getToken(CharmmMRParser::Force, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Reference() {
  return getToken(CharmmMRParser::Reference, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Cutoff() {
  return getToken(CharmmMRParser::Cutoff, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Weight() {
  return getToken(CharmmMRParser::Weight, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::Output() {
  return getToken(CharmmMRParser::Output, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::NSave() {
  return getToken(CharmmMRParser::NSave, 0);
}

tree::TerminalNode* CharmmMRParser::Distance_matrix_statementContext::NContact() {
  return getToken(CharmmMRParser::NContact, 0);
}

CharmmMRParser::SelectionContext* CharmmMRParser::Distance_matrix_statementContext::selection() {
  return getRuleContext<CharmmMRParser::SelectionContext>(0);
}


size_t CharmmMRParser::Distance_matrix_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleDistance_matrix_statement;
}


std::any CharmmMRParser::Distance_matrix_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitDistance_matrix_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Distance_matrix_statementContext* CharmmMRParser::distance_matrix_statement() {
  Distance_matrix_statementContext *_localctx = _tracker.createInstance<Distance_matrix_statementContext>(_ctx, getState());
  enterRule(_localctx, 82, CharmmMRParser::RuleDistance_matrix_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(667);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::Force:
      case CharmmMRParser::Weight:
      case CharmmMRParser::Reference:
      case CharmmMRParser::Cutoff: {
        enterOuterAlt(_localctx, 1);
        setState(662);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::Force

        || _la == CharmmMRParser::Weight || _la == CharmmMRParser::Reference

        || _la == CharmmMRParser::Cutoff)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(663);
        number();
        break;
      }

      case CharmmMRParser::Output:
      case CharmmMRParser::NSave:
      case CharmmMRParser::NContact: {
        enterOuterAlt(_localctx, 2);
        setState(664);
        _la = _input->LA(1);
        if (!(((((_la - 111) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 111)) & 19) != 0))) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(665);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::Selection: {
        enterOuterAlt(_localctx, 3);
        setState(666);
        selection();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SelectionContext ------------------------------------------------------------------

CharmmMRParser::SelectionContext::SelectionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::SelectionContext::Selection() {
  return getToken(CharmmMRParser::Selection, 0);
}

CharmmMRParser::Selection_expressionContext* CharmmMRParser::SelectionContext::selection_expression() {
  return getRuleContext<CharmmMRParser::Selection_expressionContext>(0);
}

tree::TerminalNode* CharmmMRParser::SelectionContext::End() {
  return getToken(CharmmMRParser::End, 0);
}

tree::TerminalNode* CharmmMRParser::SelectionContext::Show() {
  return getToken(CharmmMRParser::Show, 0);
}


size_t CharmmMRParser::SelectionContext::getRuleIndex() const {
  return CharmmMRParser::RuleSelection;
}


std::any CharmmMRParser::SelectionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitSelection(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::SelectionContext* CharmmMRParser::selection() {
  SelectionContext *_localctx = _tracker.createInstance<SelectionContext>(_ctx, getState());
  enterRule(_localctx, 84, CharmmMRParser::RuleSelection);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(669);
    match(CharmmMRParser::Selection);
    setState(670);
    selection_expression();
    setState(672);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Show) {
      setState(671);
      match(CharmmMRParser::Show);
    }
    setState(674);
    match(CharmmMRParser::End);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Selection_expressionContext ------------------------------------------------------------------

CharmmMRParser::Selection_expressionContext::Selection_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<CharmmMRParser::TermContext *> CharmmMRParser::Selection_expressionContext::term() {
  return getRuleContexts<CharmmMRParser::TermContext>();
}

CharmmMRParser::TermContext* CharmmMRParser::Selection_expressionContext::term(size_t i) {
  return getRuleContext<CharmmMRParser::TermContext>(i);
}

std::vector<tree::TerminalNode *> CharmmMRParser::Selection_expressionContext::Or_op() {
  return getTokens(CharmmMRParser::Or_op);
}

tree::TerminalNode* CharmmMRParser::Selection_expressionContext::Or_op(size_t i) {
  return getToken(CharmmMRParser::Or_op, i);
}


size_t CharmmMRParser::Selection_expressionContext::getRuleIndex() const {
  return CharmmMRParser::RuleSelection_expression;
}


std::any CharmmMRParser::Selection_expressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitSelection_expression(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Selection_expressionContext* CharmmMRParser::selection_expression() {
  Selection_expressionContext *_localctx = _tracker.createInstance<Selection_expressionContext>(_ctx, getState());
  enterRule(_localctx, 86, CharmmMRParser::RuleSelection_expression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(676);
    term();
    setState(681);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::Or_op) {
      setState(677);
      match(CharmmMRParser::Or_op);
      setState(678);
      term();
      setState(683);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

CharmmMRParser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<CharmmMRParser::FactorContext *> CharmmMRParser::TermContext::factor() {
  return getRuleContexts<CharmmMRParser::FactorContext>();
}

CharmmMRParser::FactorContext* CharmmMRParser::TermContext::factor(size_t i) {
  return getRuleContext<CharmmMRParser::FactorContext>(i);
}

std::vector<tree::TerminalNode *> CharmmMRParser::TermContext::And_op() {
  return getTokens(CharmmMRParser::And_op);
}

tree::TerminalNode* CharmmMRParser::TermContext::And_op(size_t i) {
  return getToken(CharmmMRParser::And_op, i);
}


size_t CharmmMRParser::TermContext::getRuleIndex() const {
  return CharmmMRParser::RuleTerm;
}


std::any CharmmMRParser::TermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitTerm(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::TermContext* CharmmMRParser::term() {
  TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, getState());
  enterRule(_localctx, 88, CharmmMRParser::RuleTerm);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(684);
    factor(0);
    setState(689);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == CharmmMRParser::And_op) {
      setState(685);
      match(CharmmMRParser::And_op);
      setState(686);
      factor(0);
      setState(691);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FactorContext ------------------------------------------------------------------

CharmmMRParser::FactorContext::FactorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::FactorContext::L_paren() {
  return getToken(CharmmMRParser::L_paren, 0);
}

CharmmMRParser::Selection_expressionContext* CharmmMRParser::FactorContext::selection_expression() {
  return getRuleContext<CharmmMRParser::Selection_expressionContext>(0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::R_paren() {
  return getToken(CharmmMRParser::R_paren, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::All() {
  return getToken(CharmmMRParser::All, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Atom() {
  return getToken(CharmmMRParser::Atom, 0);
}

std::vector<CharmmMRParser::Simple_name_fContext *> CharmmMRParser::FactorContext::simple_name_f() {
  return getRuleContexts<CharmmMRParser::Simple_name_fContext>();
}

CharmmMRParser::Simple_name_fContext* CharmmMRParser::FactorContext::simple_name_f(size_t i) {
  return getRuleContext<CharmmMRParser::Simple_name_fContext>(i);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Integers() {
  return getToken(CharmmMRParser::Integers, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::FactorContext::Integer() {
  return getTokens(CharmmMRParser::Integer);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Integer(size_t i) {
  return getToken(CharmmMRParser::Integer, i);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Property() {
  return getToken(CharmmMRParser::Property, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Attr_properties() {
  return getToken(CharmmMRParser::Attr_properties, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Comparison_ops() {
  return getToken(CharmmMRParser::Comparison_ops, 0);
}

std::vector<CharmmMRParser::Number_fContext *> CharmmMRParser::FactorContext::number_f() {
  return getRuleContexts<CharmmMRParser::Number_fContext>();
}

CharmmMRParser::Number_fContext* CharmmMRParser::FactorContext::number_f(size_t i) {
  return getRuleContext<CharmmMRParser::Number_fContext>(i);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Abs() {
  return getToken(CharmmMRParser::Abs, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Bonded() {
  return getToken(CharmmMRParser::Bonded, 0);
}

CharmmMRParser::FactorContext* CharmmMRParser::FactorContext::factor() {
  return getRuleContext<CharmmMRParser::FactorContext>(0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::ByGroup() {
  return getToken(CharmmMRParser::ByGroup, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::ByRes() {
  return getToken(CharmmMRParser::ByRes, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Type() {
  return getToken(CharmmMRParser::Type, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Simple_names() {
  return getToken(CharmmMRParser::Simple_names, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::FactorContext::Simple_name() {
  return getTokens(CharmmMRParser::Simple_name);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Simple_name(size_t i) {
  return getToken(CharmmMRParser::Simple_name, i);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Symbol_name() {
  return getToken(CharmmMRParser::Symbol_name, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Colon() {
  return getToken(CharmmMRParser::Colon, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Chemical() {
  return getToken(CharmmMRParser::Chemical, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Initial() {
  return getToken(CharmmMRParser::Initial, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Lone() {
  return getToken(CharmmMRParser::Lone, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Hydrogen() {
  return getToken(CharmmMRParser::Hydrogen, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::NONE() {
  return getToken(CharmmMRParser::NONE, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Not_op() {
  return getToken(CharmmMRParser::Not_op, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Point() {
  return getToken(CharmmMRParser::Point, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Cut() {
  return getToken(CharmmMRParser::Cut, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Period() {
  return getToken(CharmmMRParser::Period, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::User() {
  return getToken(CharmmMRParser::User, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Previous() {
  return getToken(CharmmMRParser::Previous, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Recall() {
  return getToken(CharmmMRParser::Recall, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::ByNumber() {
  return getToken(CharmmMRParser::ByNumber, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Residue() {
  return getToken(CharmmMRParser::Residue, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::FactorContext::Double_quote_string() {
  return getTokens(CharmmMRParser::Double_quote_string);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Double_quote_string(size_t i) {
  return getToken(CharmmMRParser::Double_quote_string, i);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Resname() {
  return getToken(CharmmMRParser::Resname, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::SegIdentifier() {
  return getToken(CharmmMRParser::SegIdentifier, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::ISeg() {
  return getToken(CharmmMRParser::ISeg, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::IRes() {
  return getToken(CharmmMRParser::IRes, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::IGroup() {
  return getToken(CharmmMRParser::IGroup, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Around() {
  return getToken(CharmmMRParser::Around, 0);
}

tree::TerminalNode* CharmmMRParser::FactorContext::Subset() {
  return getToken(CharmmMRParser::Subset, 0);
}


size_t CharmmMRParser::FactorContext::getRuleIndex() const {
  return CharmmMRParser::RuleFactor;
}


std::any CharmmMRParser::FactorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitFactor(this);
  else
    return visitor->visitChildren(this);
}


CharmmMRParser::FactorContext* CharmmMRParser::factor() {
   return factor(0);
}

CharmmMRParser::FactorContext* CharmmMRParser::factor(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  CharmmMRParser::FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, parentState);
  CharmmMRParser::FactorContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 90;
  enterRecursionRule(_localctx, 90, CharmmMRParser::RuleFactor, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(799);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case CharmmMRParser::L_paren: {
        setState(693);
        match(CharmmMRParser::L_paren);
        setState(694);
        selection_expression();
        setState(695);
        match(CharmmMRParser::R_paren);
        break;
      }

      case CharmmMRParser::All: {
        setState(697);
        match(CharmmMRParser::All);
        break;
      }

      case CharmmMRParser::Atom: {
        setState(698);
        match(CharmmMRParser::Atom);
        setState(699);
        simple_name_f();
        setState(700);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::Integer

        || _la == CharmmMRParser::Integers)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(701);
        simple_name_f();
        break;
      }

      case CharmmMRParser::Property: {
        setState(703);
        match(CharmmMRParser::Property);
        setState(705);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == CharmmMRParser::Abs) {
          setState(704);
          match(CharmmMRParser::Abs);
        }
        setState(707);
        match(CharmmMRParser::Attr_properties);
        setState(708);
        match(CharmmMRParser::Comparison_ops);
        setState(709);
        number_f();
        break;
      }

      case CharmmMRParser::Bonded: {
        setState(710);
        match(CharmmMRParser::Bonded);
        setState(711);
        factor(18);
        break;
      }

      case CharmmMRParser::ByGroup: {
        setState(712);
        match(CharmmMRParser::ByGroup);
        setState(713);
        factor(17);
        break;
      }

      case CharmmMRParser::ByRes: {
        setState(714);
        match(CharmmMRParser::ByRes);
        setState(715);
        factor(16);
        break;
      }

      case CharmmMRParser::Type: {
        setState(716);
        match(CharmmMRParser::Type);
        setState(724);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case CharmmMRParser::Simple_names: {
            setState(717);
            match(CharmmMRParser::Simple_names);
            break;
          }

          case CharmmMRParser::Simple_name: {
            setState(718);
            match(CharmmMRParser::Simple_name);
            setState(721);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 76, _ctx)) {
            case 1: {
              setState(719);
              match(CharmmMRParser::Colon);
              setState(720);
              match(CharmmMRParser::Simple_name);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Symbol_name: {
            setState(723);
            match(CharmmMRParser::Symbol_name);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        break;
      }

      case CharmmMRParser::Chemical: {
        setState(726);
        match(CharmmMRParser::Chemical);
        setState(734);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case CharmmMRParser::Simple_names: {
            setState(727);
            match(CharmmMRParser::Simple_names);
            break;
          }

          case CharmmMRParser::Simple_name: {
            setState(728);
            match(CharmmMRParser::Simple_name);
            setState(731);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 78, _ctx)) {
            case 1: {
              setState(729);
              match(CharmmMRParser::Colon);
              setState(730);
              match(CharmmMRParser::Simple_name);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Symbol_name: {
            setState(733);
            match(CharmmMRParser::Symbol_name);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        break;
      }

      case CharmmMRParser::Initial: {
        setState(736);
        match(CharmmMRParser::Initial);
        break;
      }

      case CharmmMRParser::Lone: {
        setState(737);
        match(CharmmMRParser::Lone);
        break;
      }

      case CharmmMRParser::Hydrogen: {
        setState(738);
        match(CharmmMRParser::Hydrogen);
        break;
      }

      case CharmmMRParser::NONE: {
        setState(739);
        match(CharmmMRParser::NONE);
        break;
      }

      case CharmmMRParser::Not_op: {
        setState(740);
        match(CharmmMRParser::Not_op);
        setState(741);
        factor(9);
        break;
      }

      case CharmmMRParser::Point: {
        setState(742);
        match(CharmmMRParser::Point);
        setState(743);
        number_f();
        setState(744);
        number_f();
        setState(745);
        number_f();
        setState(748);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 80, _ctx)) {
        case 1: {
          setState(746);
          match(CharmmMRParser::Cut);
          setState(747);
          number_f();
          break;
        }

        default:
          break;
        }
        setState(751);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 81, _ctx)) {
        case 1: {
          setState(750);
          match(CharmmMRParser::Period);
          break;
        }

        default:
          break;
        }
        break;
      }

      case CharmmMRParser::User: {
        setState(753);
        match(CharmmMRParser::User);
        break;
      }

      case CharmmMRParser::Previous: {
        setState(754);
        match(CharmmMRParser::Previous);
        break;
      }

      case CharmmMRParser::Recall: {
        setState(755);
        match(CharmmMRParser::Recall);
        setState(756);
        match(CharmmMRParser::Integer);
        break;
      }

      case CharmmMRParser::ByNumber:
      case CharmmMRParser::Residue: {
        setState(757);
        _la = _input->LA(1);
        if (!(_la == CharmmMRParser::ByNumber || _la == CharmmMRParser::Residue)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(766);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case CharmmMRParser::Integers: {
            setState(758);
            match(CharmmMRParser::Integers);
            break;
          }

          case CharmmMRParser::Integer: {
            setState(759);
            match(CharmmMRParser::Integer);
            setState(762);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 82, _ctx)) {
            case 1: {
              setState(760);
              match(CharmmMRParser::Colon);
              setState(761);
              match(CharmmMRParser::Integer);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Symbol_name: {
            setState(764);
            match(CharmmMRParser::Symbol_name);
            break;
          }

          case CharmmMRParser::Double_quote_string: {
            setState(765);
            match(CharmmMRParser::Double_quote_string);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        break;
      }

      case CharmmMRParser::Resname: {
        setState(768);
        match(CharmmMRParser::Resname);
        setState(777);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case CharmmMRParser::Simple_names: {
            setState(769);
            match(CharmmMRParser::Simple_names);
            break;
          }

          case CharmmMRParser::Simple_name: {
            setState(770);
            match(CharmmMRParser::Simple_name);
            setState(773);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 84, _ctx)) {
            case 1: {
              setState(771);
              match(CharmmMRParser::Colon);
              setState(772);
              match(CharmmMRParser::Simple_name);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Symbol_name: {
            setState(775);
            match(CharmmMRParser::Symbol_name);
            break;
          }

          case CharmmMRParser::Double_quote_string: {
            setState(776);
            match(CharmmMRParser::Double_quote_string);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        break;
      }

      case CharmmMRParser::SegIdentifier: {
        setState(779);
        match(CharmmMRParser::SegIdentifier);
        setState(793);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case CharmmMRParser::Simple_names: {
            setState(780);
            match(CharmmMRParser::Simple_names);
            break;
          }

          case CharmmMRParser::Simple_name: {
            setState(781);
            match(CharmmMRParser::Simple_name);
            setState(784);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 86, _ctx)) {
            case 1: {
              setState(782);
              match(CharmmMRParser::Colon);
              setState(783);
              match(CharmmMRParser::Simple_name);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Double_quote_string: {
            setState(786);
            match(CharmmMRParser::Double_quote_string);
            setState(789);
            _errHandler->sync(this);

            switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 87, _ctx)) {
            case 1: {
              setState(787);
              match(CharmmMRParser::Colon);
              setState(788);
              match(CharmmMRParser::Double_quote_string);
              break;
            }

            default:
              break;
            }
            break;
          }

          case CharmmMRParser::Symbol_name: {
            setState(791);
            match(CharmmMRParser::Symbol_name);
            break;
          }

          case CharmmMRParser::Integer: {
            setState(792);
            match(CharmmMRParser::Integer);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        break;
      }

      case CharmmMRParser::ISeg:
      case CharmmMRParser::IRes:
      case CharmmMRParser::IGroup: {
        setState(795);
        _la = _input->LA(1);
        if (!(((((_la - 126) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 126)) & 21) != 0))) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(796);
        match(CharmmMRParser::Integer);
        setState(797);
        match(CharmmMRParser::Colon);
        setState(798);
        match(CharmmMRParser::Integer);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    _ctx->stop = _input->LT(-1);
    setState(817);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 93, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(815);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 92, _ctx)) {
        case 1: {
          _localctx = _tracker.createInstance<FactorContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleFactor);
          setState(801);

          if (!(precpred(_ctx, 22))) throw FailedPredicateException(this, "precpred(_ctx, 22)");
          setState(802);
          match(CharmmMRParser::Around);
          setState(803);
          number_f();
          break;
        }

        case 2: {
          _localctx = _tracker.createInstance<FactorContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleFactor);
          setState(804);

          if (!(precpred(_ctx, 21))) throw FailedPredicateException(this, "precpred(_ctx, 21)");
          setState(805);
          match(CharmmMRParser::Subset);
          setState(813);
          _errHandler->sync(this);
          switch (_input->LA(1)) {
            case CharmmMRParser::Integers: {
              setState(806);
              match(CharmmMRParser::Integers);
              break;
            }

            case CharmmMRParser::Integer: {
              setState(807);
              match(CharmmMRParser::Integer);
              setState(810);
              _errHandler->sync(this);

              switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 90, _ctx)) {
              case 1: {
                setState(808);
                match(CharmmMRParser::Colon);
                setState(809);
                match(CharmmMRParser::Integer);
                break;
              }

              default:
                break;
              }
              break;
            }

            case CharmmMRParser::Symbol_name: {
              setState(812);
              match(CharmmMRParser::Symbol_name);
              break;
            }

          default:
            throw NoViableAltException(this);
          }
          break;
        }

        default:
          break;
        } 
      }
      setState(819);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 93, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- NumberContext ------------------------------------------------------------------

CharmmMRParser::NumberContext::NumberContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::NumberContext::Real() {
  return getToken(CharmmMRParser::Real, 0);
}

tree::TerminalNode* CharmmMRParser::NumberContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::NumberContext::Symbol_name() {
  return getToken(CharmmMRParser::Symbol_name, 0);
}


size_t CharmmMRParser::NumberContext::getRuleIndex() const {
  return CharmmMRParser::RuleNumber;
}


std::any CharmmMRParser::NumberContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitNumber(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::NumberContext* CharmmMRParser::number() {
  NumberContext *_localctx = _tracker.createInstance<NumberContext>(_ctx, getState());
  enterRule(_localctx, 92, CharmmMRParser::RuleNumber);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(820);
    _la = _input->LA(1);
    if (!(((((_la - 144) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 144)) & 524291) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Number_fContext ------------------------------------------------------------------

CharmmMRParser::Number_fContext::Number_fContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Number_fContext::Real() {
  return getToken(CharmmMRParser::Real, 0);
}

tree::TerminalNode* CharmmMRParser::Number_fContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}


size_t CharmmMRParser::Number_fContext::getRuleIndex() const {
  return CharmmMRParser::RuleNumber_f;
}


std::any CharmmMRParser::Number_fContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitNumber_f(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Number_fContext* CharmmMRParser::number_f() {
  Number_fContext *_localctx = _tracker.createInstance<Number_fContext>(_ctx, getState());
  enterRule(_localctx, 94, CharmmMRParser::RuleNumber_f);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(822);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::Integer

    || _la == CharmmMRParser::Real)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Number_sContext ------------------------------------------------------------------

CharmmMRParser::Number_sContext::Number_sContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Number_sContext::Real() {
  return getToken(CharmmMRParser::Real, 0);
}

tree::TerminalNode* CharmmMRParser::Number_sContext::Integer() {
  return getToken(CharmmMRParser::Integer, 0);
}

tree::TerminalNode* CharmmMRParser::Number_sContext::Symbol_name() {
  return getToken(CharmmMRParser::Symbol_name, 0);
}


size_t CharmmMRParser::Number_sContext::getRuleIndex() const {
  return CharmmMRParser::RuleNumber_s;
}


std::any CharmmMRParser::Number_sContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitNumber_s(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Number_sContext* CharmmMRParser::number_s() {
  Number_sContext *_localctx = _tracker.createInstance<Number_sContext>(_ctx, getState());
  enterRule(_localctx, 96, CharmmMRParser::RuleNumber_s);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(824);
    _la = _input->LA(1);
    if (!(((((_la - 144) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 144)) & 524291) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Simple_name_fContext ------------------------------------------------------------------

CharmmMRParser::Simple_name_fContext::Simple_name_fContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Simple_name_fContext::Simple_name() {
  return getToken(CharmmMRParser::Simple_name, 0);
}

tree::TerminalNode* CharmmMRParser::Simple_name_fContext::Simple_names() {
  return getToken(CharmmMRParser::Simple_names, 0);
}


size_t CharmmMRParser::Simple_name_fContext::getRuleIndex() const {
  return CharmmMRParser::RuleSimple_name_f;
}


std::any CharmmMRParser::Simple_name_fContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitSimple_name_f(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Simple_name_fContext* CharmmMRParser::simple_name_f() {
  Simple_name_fContext *_localctx = _tracker.createInstance<Simple_name_fContext>(_ctx, getState());
  enterRule(_localctx, 98, CharmmMRParser::RuleSimple_name_f);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(826);
    _la = _input->LA(1);
    if (!(_la == CharmmMRParser::Simple_name

    || _la == CharmmMRParser::Simple_names)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Set_statementContext ------------------------------------------------------------------

CharmmMRParser::Set_statementContext::Set_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::Set() {
  return getToken(CharmmMRParser::Set, 0);
}

std::vector<tree::TerminalNode *> CharmmMRParser::Set_statementContext::Simple_name_VE() {
  return getTokens(CharmmMRParser::Simple_name_VE);
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::Simple_name_VE(size_t i) {
  return getToken(CharmmMRParser::Simple_name_VE, i);
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::RETURN_VE() {
  return getToken(CharmmMRParser::RETURN_VE, 0);
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::Real_VE() {
  return getToken(CharmmMRParser::Real_VE, 0);
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::Integer_VE() {
  return getToken(CharmmMRParser::Integer_VE, 0);
}

tree::TerminalNode* CharmmMRParser::Set_statementContext::Equ_op_VE() {
  return getToken(CharmmMRParser::Equ_op_VE, 0);
}


size_t CharmmMRParser::Set_statementContext::getRuleIndex() const {
  return CharmmMRParser::RuleSet_statement;
}


std::any CharmmMRParser::Set_statementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<CharmmMRParserVisitor*>(visitor))
    return parserVisitor->visitSet_statement(this);
  else
    return visitor->visitChildren(this);
}

CharmmMRParser::Set_statementContext* CharmmMRParser::set_statement() {
  Set_statementContext *_localctx = _tracker.createInstance<Set_statementContext>(_ctx, getState());
  enterRule(_localctx, 100, CharmmMRParser::RuleSet_statement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(828);
    match(CharmmMRParser::Set);
    setState(829);
    match(CharmmMRParser::Simple_name_VE);
    setState(831);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == CharmmMRParser::Equ_op_VE) {
      setState(830);
      match(CharmmMRParser::Equ_op_VE);
    }
    setState(833);
    _la = _input->LA(1);
    if (!(((((_la - 170) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 170)) & 7) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(834);
    match(CharmmMRParser::RETURN_VE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool CharmmMRParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 45: return factorSempred(antlrcpp::downCast<FactorContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool CharmmMRParser::factorSempred(FactorContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 22);
    case 1: return precpred(_ctx, 21);

  default:
    break;
  }
  return true;
}

void CharmmMRParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  charmmmrparserParserInitialize();
#else
  ::antlr4::internal::call_once(charmmmrparserParserOnceFlag, charmmmrparserParserInitialize);
#endif
}
