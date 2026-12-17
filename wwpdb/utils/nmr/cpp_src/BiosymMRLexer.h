
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/BiosymMRLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  BiosymMRLexer : public antlr4::Lexer {
public:
  enum {
    Integer = 1, Float = 2, Float_DecimalComma = 3, Real = 4, Chiral_code = 5, 
    Atom_selection = 6, Ordinal = 7, Or = 8, Restraint = 9, Mixing_times = 10, 
    SPACE = 11, RETURN = 12, INLINE_COMMENT = 13, ENCLOSE_COMMENT = 14, 
    CSTYLE_COMMENT = 15, LINE_COMMENT = 16, Integer_II = 17, Float_II = 18, 
    Create = 19, Function = 20, Target = 21, Distance = 22, Torsion = 23, 
    Quadratic = 24, Flat_bottomed = 25, Relative = 26, Trans = 27, Simple_name_II = 28, 
    Double_quote_string_II = 29, CONTINUE = 30, SPACE_II = 31, RETURN_II = 32, 
    Real_MT = 33, Float_MT = 34, Integer_MT = 35, And_MT = 36, SPACE_MT = 37, 
    RETURN_MT = 38, LINE_COMMENT_MT = 39
  };

  enum {
    INSIGHT_II_MODE = 1, MIXING_TIME_MODE = 2
  };

  explicit BiosymMRLexer(antlr4::CharStream *input);

  ~BiosymMRLexer() override;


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

