/*
 BIOSYM MR (Magnetic Restraint) lexer grammar for ANTLR v4.
 Copyright 2022 Masashi Yokochi

you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
*/

lexer grammar BiosymMRLexer;

/* Case-Insensitive Lexing
 See also https://github.com/antlr/antlr4/blob/master/doc/case-insensitive-lexing.md
*/
fragment A:		[aA]; // match either an 'a' or 'A'
fragment B:		[bB];
fragment C:		[cC];
fragment D:		[dD];
fragment E:		[eE];
fragment F:		[fF];
fragment G:		[gG];
fragment H:		[hH];
fragment I:		[iI];
fragment J:		[jJ];
fragment K:		[kK];
fragment L:		[lL];
fragment M:		[mM];
fragment N:		[nN];
fragment O:		[oO];
fragment P:		[pP];
fragment Q:		[qQ];
fragment R:		[rR];
fragment S:		[sS];
fragment T:		[tT];
fragment U:		[uU];
fragment V:		[vV];
fragment W:		[wW];
fragment X:		[xX];
fragment Y:		[yY];
fragment Z:		[zZ];

Integer:		('+' | '-')? DECIMAL;
Float:			('+' | '-')? (DECIMAL | DEC_DOT_DEC);
Float_DecimalComma:	('+' | '-')? DEC_COM_DEC;
Real:			('+' | '-')? (DECIMAL | DEC_DOT_DEC) (E ('+' | '-')? DECIMAL)?;
fragment DEC_DOT_DEC:	(DECIMAL '.' DECIMAL) | ('.' DECIMAL);
fragment DEC_COM_DEC:	(DECIMAL ',' DECIMAL) | (',' DECIMAL);
fragment DEC_DIGIT:	[0-9];
fragment DECIMAL:	DEC_DIGIT+;

Chiral_code:		R | S;
Atom_selection:		DECIMAL ':' SIMPLE_NAME '_'? ALPHA? DECIMAL ALPHA? ':' SIMPLE_NAME;
//Simple_name:		SIMPLE_NAME;
//Residue_number:	Integer;
//Residue_name:		SIMPLE_NAME;
//Atom_name:		ALPHA_NUM ATM_NAME_CHAR*;

fragment ALPHA:		[A-Za-z];
fragment ALPHA_NUM:	ALPHA | DEC_DIGIT;
fragment START_CHAR:	ALPHA_NUM | '_';
fragment NAME_CHAR:	START_CHAR | '\'' | '-' | '+' | '.' | '"' | '*' | '#' | '|' | ',';
//fragment ATM_NAME_CHAR:	ALPHA_NUM | '\'';
fragment SIMPLE_NAME:	START_CHAR NAME_CHAR*;

Ordinal:		DECIMAL '.';

Or:			'+';

/* Insight II distance restraint */
Restraint:		'restraint' -> pushMode(INSIGHT_II_MODE);

Mixing_times:		'#mixing_times' [ \t]* [\r\n]+ -> pushMode(MIXING_TIME_MODE);

fragment INLINE_COMMENT_MARK:	'#' | '!' | ';';
fragment COMMENT_MARK:		INLINE_COMMENT_MARK | '\\' | '&';
fragment COMMENT_CHARS:		'/' '/'+ | '*' '*'+ | '-' '-'+ | '+' '+'+ | '=' '='+;
fragment COMMENT_HEADER:	COMMENT_MARK | COMMENT_MARK? COMMENT_CHARS | R E M A R K S?;

SPACE:			[ \t]+ -> skip;
RETURN:			[\r\n]+;

INLINE_COMMENT:		INLINE_COMMENT_MARK+ ~[\r\n]* INLINE_COMMENT_MARK* ~[\r\n]* -> channel(HIDDEN);
ENCLOSE_COMMENT:	'{' (ENCLOSE_COMMENT | .)*? '}' -> channel(HIDDEN);
CSTYLE_COMMENT:		'/*' (CSTYLE_COMMENT | .)*? '*/' -> channel(HIDDEN);
LINE_COMMENT:		COMMENT_HEADER ~[\r\n]* -> channel(HIDDEN);

mode INSIGHT_II_MODE;

fragment START_CHAR_II:	ALPHA_NUM | '_' | '*';
fragment NAME_CHAR_II:	START_CHAR_II | '\'' | '-' | '+' | '.' | '"' | '#' | ':' | '|';

Integer_II:		Integer;
Float_II:		Float;

Create:			'create';
Function:		'function';
Target:			'target';

Distance:		'distance';
Torsion:		'torsion';
Quadratic:		'quadratic';
Flat_bottomed:		'flatBottomed';

Relative:		'relative';
Trans:			'trans';

Simple_name_II:		START_CHAR_II NAME_CHAR_II*;
Double_quote_string_II:	'"' Simple_name_II '"';

CONTINUE:		'\\' [\r\n]+ -> skip;

SPACE_II:		[ \t]+ -> skip;

RETURN_II:		[\r\n]+ -> popMode;

mode MIXING_TIME_MODE;

fragment UNIT_MT:	S | S E C | M S | M S E C;

Real_MT:		Real UNIT_MT?;
Float_MT:		Float UNIT_MT?;
Integer_MT:		Integer UNIT_MT?;

Comma_MT:		',';
Period_MT:		'.';

SPACE_MT:		[ \t]+ -> skip;

RETURN_MT:		[\r\n]+ -> popMode;

LINE_COMMENT_MT:	COMMENT_HEADER ~[\r\n]* -> channel(HIDDEN);
