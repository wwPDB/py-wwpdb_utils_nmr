
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2GEParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "NmrStar2GEParserVisitor.h"


/**
 * This class provides an empty implementation of NmrStar2GEParserVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  NmrStar2GEParserBaseVisitor : public NmrStar2GEParserVisitor {
public:

  virtual std::any visitNmrstar2_ge(NmrStar2GEParser::Nmrstar2_geContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSaveframe(NmrStar2GEParser::SaveframeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLoop(NmrStar2GEParser::LoopContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLoop_data(NmrStar2GEParser::Loop_dataContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAny_tag_value(NmrStar2GEParser::Any_tag_valueContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAny(NmrStar2GEParser::AnyContext *ctx) override {
    return visitChildren(ctx);
  }


};

