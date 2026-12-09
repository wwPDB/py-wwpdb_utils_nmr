
// Generated from /data/git/py-wwpdb_utils_nmr/wwpdb/utils/tests-nmr/antlr-grammars-v4.10/NmrStar2GEParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "NmrStar2GEParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by NmrStar2GEParser.
 */
class  NmrStar2GEParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by NmrStar2GEParser.
   */
    virtual std::any visitNmrstar2_ge(NmrStar2GEParser::Nmrstar2_geContext *context) = 0;

    virtual std::any visitSaveframe(NmrStar2GEParser::SaveframeContext *context) = 0;

    virtual std::any visitLoop(NmrStar2GEParser::LoopContext *context) = 0;

    virtual std::any visitLoop_data(NmrStar2GEParser::Loop_dataContext *context) = 0;

    virtual std::any visitAny_tag_value(NmrStar2GEParser::Any_tag_valueContext *context) = 0;

    virtual std::any visitAny(NmrStar2GEParser::AnyContext *context) = 0;


};

