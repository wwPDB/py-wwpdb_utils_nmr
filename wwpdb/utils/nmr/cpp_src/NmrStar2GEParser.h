
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2GEParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  NmrStar2GEParser : public antlr4::Parser {
public:
  enum {
    Data_block = 1, Saveframe_block = 2, Saveframe_category = 3, Save = 4, 
    Loop = 5, Stop = 6, Item_name = 7, Integer = 8, Float = 9, SMCLN_COMMENT_START = 10, 
    Simple_name = 11, Double_quote_string = 12, Single_quote_string = 13, 
    SPACE = 14, RETURN = 15, INLINE_COMMENT = 16, CSTYLE_COMMENT = 17, SECTION_COMMENT = 18, 
    LINE_COMMENT = 19, Any_line = 20, SMCLN_COMMENT_END = 21
  };

  enum {
    RuleNmrstar2_ge = 0, RuleSaveframe = 1, RuleLoop = 2, RuleLoop_data = 3, 
    RuleAny_tag_value = 4, RuleAny = 5
  };

  explicit NmrStar2GEParser(antlr4::TokenStream *input);

  NmrStar2GEParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~NmrStar2GEParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class Nmrstar2_geContext;
  class SaveframeContext;
  class LoopContext;
  class Loop_dataContext;
  class Any_tag_valueContext;
  class AnyContext; 

  class  Nmrstar2_geContext : public antlr4::ParserRuleContext {
  public:
    Nmrstar2_geContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EOF();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Data_block();
    antlr4::tree::TerminalNode* Data_block(size_t i);
    std::vector<SaveframeContext *> saveframe();
    SaveframeContext* saveframe(size_t i);
    std::vector<LoopContext *> loop();
    LoopContext* loop(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Nmrstar2_geContext* nmrstar2_ge();

  class  SaveframeContext : public antlr4::ParserRuleContext {
  public:
    SaveframeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Saveframe_block();
    antlr4::tree::TerminalNode *Saveframe_category();
    antlr4::tree::TerminalNode *Simple_name();
    antlr4::tree::TerminalNode *Save();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Item_name();
    antlr4::tree::TerminalNode* Item_name(size_t i);
    std::vector<Any_tag_valueContext *> any_tag_value();
    Any_tag_valueContext* any_tag_value(size_t i);
    std::vector<LoopContext *> loop();
    LoopContext* loop(size_t i);
    antlr4::tree::TerminalNode *EOF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SaveframeContext* saveframe();

  class  LoopContext : public antlr4::ParserRuleContext {
  public:
    LoopContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Loop();
    antlr4::tree::TerminalNode *Stop();
    std::vector<antlr4::tree::TerminalNode *> RETURN();
    antlr4::tree::TerminalNode* RETURN(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Item_name();
    antlr4::tree::TerminalNode* Item_name(size_t i);
    std::vector<Loop_dataContext *> loop_data();
    Loop_dataContext* loop_data(size_t i);
    antlr4::tree::TerminalNode *EOF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LoopContext* loop();

  class  Loop_dataContext : public antlr4::ParserRuleContext {
  public:
    Loop_dataContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURN();
    std::vector<AnyContext *> any();
    AnyContext* any(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Loop_dataContext* loop_data();

  class  Any_tag_valueContext : public antlr4::ParserRuleContext {
  public:
    Any_tag_valueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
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

  Any_tag_valueContext* any_tag_value();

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

