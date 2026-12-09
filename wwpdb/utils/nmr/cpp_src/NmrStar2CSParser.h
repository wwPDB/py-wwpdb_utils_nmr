
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2CSParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrStar2CSParser : public antlr4::Parser {
public:
  enum {
    Data_block = 1, Saveframe_block = 2, Saveframe_category = 3, Save = 4, 
    Loop = 5, Stop = 6, Residue_seq_code = 7, Residue_label = 8, Atom_shift_assign_ID = 9, 
    Residue_author_seq_code = 10, Atom_name = 11, Atom_type = 12, Chem_shift_value = 13, 
    Chem_shift_value_error = 14, Chem_shift_ambiguity_code = 15, Integer = 16, 
    Float = 17, SHARP_COMMENT = 18, EXCLM_COMMENT = 19, SMCLN_COMMENT_START = 20, 
    Simple_name = 21, Double_quote_string = 22, Single_quote_string = 23, 
    SPACE = 24, RETURN = 25, CSTYLE_COMMENT = 26, SECTION_COMMENT = 27, 
    LINE_COMMENT = 28, Any_line = 29, SMCLN_COMMENT_END = 30
  };

  enum {
    RuleNmrstar2_cs = 0, RuleSeq_loop = 1, RuleSeq_tags = 2, RuleSeq_data = 3, 
    RuleCs_loop = 4, RuleCs_tags = 5, RuleCs_data = 6, RuleAny = 7
  };

  explicit NmrStar2CSParser(antlr4::TokenStream *input);

  NmrStar2CSParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~NmrStar2CSParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class Nmrstar2_csContext;
  class Seq_loopContext;
  class Seq_tagsContext;
  class Seq_dataContext;
  class Cs_loopContext;
  class Cs_tagsContext;
  class Cs_dataContext;
  class AnyContext; 

  class  Nmrstar2_csContext : public antlr4::ParserRuleContext {
  public:
    Nmrstar2_csContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EOF();
    antlr4::tree::TerminalNode *Data_block();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    std::vector<Seq_loopContext *> seq_loop();
    Seq_loopContext* seq_loop(size_t i);
    std::vector<Cs_loopContext *> cs_loop();
    Cs_loopContext* cs_loop(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Nmrstar2_csContext* nmrstar2_cs();

  class  Seq_loopContext : public antlr4::ParserRuleContext {
  public:
    Seq_loopContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Loop();
    antlr4::tree::TerminalNode *Stop();
    antlr4::tree::TerminalNode *Saveframe_block();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    antlr4::tree::TerminalNode *Saveframe_category();
    antlr4::tree::TerminalNode *Simple_name();
    std::vector<Seq_tagsContext *> seq_tags();
    Seq_tagsContext* seq_tags(size_t i);
    std::vector<Seq_dataContext *> seq_data();
    Seq_dataContext* seq_data(size_t i);
    antlr4::tree::TerminalNode *Save();
    antlr4::tree::TerminalNode *EOF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Seq_loopContext* seq_loop();

  class  Seq_tagsContext : public antlr4::ParserRuleContext {
  public:
    Seq_tagsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURN();
    antlr4::tree::TerminalNode *Residue_seq_code();
    antlr4::tree::TerminalNode *Residue_label();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Seq_tagsContext* seq_tags();

  class  Seq_dataContext : public antlr4::ParserRuleContext {
  public:
    Seq_dataContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURN();
    std::vector<AnyContext *> any();
    AnyContext* any(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Seq_dataContext* seq_data();

  class  Cs_loopContext : public antlr4::ParserRuleContext {
  public:
    Cs_loopContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Loop();
    antlr4::tree::TerminalNode *Stop();
    antlr4::tree::TerminalNode *Saveframe_block();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    antlr4::tree::TerminalNode *Saveframe_category();
    antlr4::tree::TerminalNode *Simple_name();
    std::vector<Cs_tagsContext *> cs_tags();
    Cs_tagsContext* cs_tags(size_t i);
    std::vector<Cs_dataContext *> cs_data();
    Cs_dataContext* cs_data(size_t i);
    antlr4::tree::TerminalNode *Save();
    antlr4::tree::TerminalNode *EOF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Cs_loopContext* cs_loop();

  class  Cs_tagsContext : public antlr4::ParserRuleContext {
  public:
    Cs_tagsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURN();
    antlr4::tree::TerminalNode *Atom_shift_assign_ID();
    antlr4::tree::TerminalNode *Residue_author_seq_code();
    antlr4::tree::TerminalNode *Residue_seq_code();
    antlr4::tree::TerminalNode *Residue_label();
    antlr4::tree::TerminalNode *Atom_name();
    antlr4::tree::TerminalNode *Atom_type();
    antlr4::tree::TerminalNode *Chem_shift_value();
    antlr4::tree::TerminalNode *Chem_shift_value_error();
    antlr4::tree::TerminalNode *Chem_shift_ambiguity_code();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Cs_tagsContext* cs_tags();

  class  Cs_dataContext : public antlr4::ParserRuleContext {
  public:
    Cs_dataContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURN();
    std::vector<AnyContext *> any();
    AnyContext* any(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Cs_dataContext* cs_data();

  class  AnyContext : public antlr4::ParserRuleContext {
  public:
    AnyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Float();
    antlr4::tree::TerminalNode *Integer();
    antlr4::tree::TerminalNode *Simple_name();
    antlr4::tree::TerminalNode *Double_quote_string();
    antlr4::tree::TerminalNode *Single_quote_string();
    antlr4::tree::TerminalNode *SMCLN_COMMENT_START();
    antlr4::tree::TerminalNode *SMCLN_COMMENT_END();
    std::vector<antlr4::tree::TerminalNode *> Any_line();
    antlr4::tree::TerminalNode* Any_line(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AnyContext* any();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

