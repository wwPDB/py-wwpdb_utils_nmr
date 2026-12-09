/*
 Generic NMR-STAR V2.1 MR parser grammar for ANTLR v4.
 Copyright 2026 Masashi Yokochi

you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
*/

parser grammar NmrStar2GEParser;

options { tokenVocab=NmrStar2GELexer; }

nmrstar2_ge:
	(RETURN? Data_block RETURN | RETURN)?
	(
	saveframe |
	loop |
	RETURN
	)*
	EOF?;

saveframe:
	Saveframe_block RETURN
	Saveframe_category Simple_name RETURN
	(Item_name any_tag_value RETURN?)*
	RETURN?
	loop*
	RETURN? Save (RETURN | EOF)?;

loop:
	Loop RETURN?
	(Item_name RETURN?)+
	RETURN?
	loop_data*
	RETURN? Stop (RETURN | EOF)?;

loop_data:
	any+ RETURN;

/* any tag value expression */
any_tag_value:
	Float | Integer | Simple_name | Double_quote_string | Single_quote_string
        | SMCLN_COMMENT_START Any_line* SMCLN_COMMENT_END;

/* any data expression */
any:	Float | Integer | Simple_name | Double_quote_string | Single_quote_string
	| SMCLN_COMMENT_START Any_line* SMCLN_COMMENT_END;
