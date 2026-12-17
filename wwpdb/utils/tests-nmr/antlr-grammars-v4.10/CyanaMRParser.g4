/*
 CYANA MR (Magnetic Restraint - extended for multiple chains) parser grammar for ANTLR v4.
 Copyright 2025 Masashi Yokochi

you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
*/

parser grammar CyanaMRParser;

options { tokenVocab=CyanaMRLexer; }

cyana_mr:
	(
	Orientation_header |
	Tensor_header+ |
	comment |
	distance_restraints |
	fixres_distance_restraints |
	fixresw_distance_restraints |
	fixresw2_distance_restraints |
	fixatm_distance_restraints |
	fixatmw_distance_restraints |
	fixatmw2_distance_restraints |
	diana_distance_restraints |
	diana_ssbond_restraints |
	diana_hbond_restraints |
	diana_torsion_angle_restraints |
	diana_coupling_constant_restraints |
	diana_stereoassign_macro |
	distance_w_chain_restraints |
	distance_w_chain2_restraints |
	distance_w_chain3_restraints |
	torsion_angle_restraints |
	torsion_angle_w_chain_restraints |
	rdc_restraints |
	pcs_restraints |
	cco_restraints |
	pcs_no_param_restraints |
	ssbond_macro |
	hbond_macro |
	link_statement |
	stereoassign_macro |
	declare_variable |
	set_variable |
	unset_variable |
	print_macro |
	unambig_atom_name_mapping |
	ambig_atom_name_mapping |
	ambig_list
	)*
	EOF;

comment:
	COMMENT Any_name* (RETURN_CM | EOF);

/* CYANA 3.0 Reference Manual - Distance restraint file
 See also http://www.cyana.org/wiki/index.php/Distance_restraint_file
*/
distance_restraints:
	distance_restraint+;

distance_restraint:
	gen_res_num gen_simple_name gen_atom_name
	gen_res_num gen_simple_name gen_atom_name
	number number? number?
	number? number? number?;	// extensions for .cco file

/* CYANA 3.0 Reference Manual - Torsion angle restraint file
 See also http://www.cyana.org/wiki/index.php/Torsion_angle_restraint_file
*/
torsion_angle_restraints:
	torsion_angle_restraint+;

torsion_angle_restraint:
	gen_res_num gen_simple_name gen_simple_name number number number? (Type Equ_op Integer)? Or?;

/* CYANA 3.0 Reference Manual - Residual dipolar coupling restraint file
 See also http://www.cyana.org/wiki/index.php/Residual_dipolar_coupling_restraint_file
*/
rdc_restraints:
	rdc_parameter+
	(Orientation_header | comment | rdc_restraint)+;

rdc_parameter:
	Integer number number (Integer | Capital_integer | Integer_capital | Simple_name);

rdc_restraint:
	gen_res_num gen_simple_name gen_simple_name
	gen_res_num gen_simple_name gen_simple_name
	number number number Integer number?;

/* CYANA 3.0 Reference Manual - Pseudocontact shift restraint file
 See also http://www.cyana.org/wiki/index.php/Pseudocontact_shift_restraint_file
*/
pcs_restraints:
	pcs_parameter+
	(Orientation_header | comment | pcs_restraint)+;

pcs_parameter:
	Integer number number (Integer | Capital_integer | Integer_capital | Simple_name);

pcs_restraint:
	gen_res_num gen_simple_name gen_simple_name
	number number number Integer;

/* CYANA (undocumented) - ambiguous (fixed residue) distance restraint
 77 VAL #
	H  73  HIS  O  2.20
	H  73  HIS  C  3.50
	N  73  HIS  O  3.30
	N  73  HIS  C  4.60
*/
fixres_distance_restraints:
	fixres_distance_restraint+;

fixres_distance_restraint:
	gen_res_num gen_simple_name comment?
	(gen_simple_name gen_res_num gen_simple_name gen_simple_name number | (comment | Float))+;

/* with weight value or upper limit value */
fixresw_distance_restraints:
	fixresw_distance_restraint+;

fixresw_distance_restraint:
	gen_res_num gen_simple_name comment?
	(gen_simple_name gen_res_num gen_simple_name gen_simple_name number number | (comment | Float))+;

/* with lol, upl, weight value */
fixresw2_distance_restraints:
	fixresw2_distance_restraint+;

fixresw2_distance_restraint:
	gen_res_num gen_simple_name comment?
	(gen_simple_name gen_res_num gen_simple_name gen_simple_name number number number | (comment | Float))+;

/* CYANA (undocumented) - ambiguous (fixed atom) distance restraint
 77 VAL H  #
	   73  HIS  O  2.20
	   73  HIS  C  3.50
*/
fixatm_distance_restraints:
	fixatm_distance_restraint+;

fixatm_distance_restraint:
	gen_res_num gen_simple_name gen_simple_name comment?
	(gen_res_num gen_simple_name gen_simple_name number | comment)+;

/* with weight value or upper limit value */
fixatmw_distance_restraints:
	fixatmw_distance_restraint+;

fixatmw_distance_restraint:
	gen_res_num gen_simple_name gen_simple_name comment?
	(gen_res_num gen_simple_name gen_simple_name number number | comment)+;

/* with lol, upl, weight value */
fixatmw2_distance_restraints:
	fixatmw2_distance_restraint+;

fixatmw2_distance_restraint:
	gen_res_num gen_simple_name gen_simple_name comment?
	(gen_res_num gen_simple_name gen_simple_name number number number | comment)+;

/* DIANA distance restraints generated by 'qconvert' script (undocumented) */
diana_distance_restraints:
	diana_distance_restraint+;

diana_distance_restraint:
	(NoeUpp | NoeLow | NoeUpLo)
	gen_simple_name_qc gen_res_num_qc
	gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc number_qc?
	(gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc)?
	Simple_name_QC? Integer_QC?
	RETURN_QC;

/* DIANA disulfide bond restraints (undocumented) */
diana_ssbond_restraints:
	diana_ssbond_restraint+;

diana_ssbond_restraint:
	(SSUpp | SSLow | SSUpLo)
	gen_simple_name_qc gen_res_num_qc
	gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc number_qc?
	(gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc)?
	Simple_name_QC? Integer_QC?
	RETURN_QC;

/* DIANA hydrogen bond restraints (undocumented) */
diana_hbond_restraints:
	diana_hbond_restraint+;

diana_hbond_restraint:
	(HBUpp | HBLow | HBUpLo)
	gen_simple_name_qc gen_res_num_qc
	gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc number_qc?
	(gen_simple_name_qc gen_simple_name_qc gen_res_num_qc gen_simple_name_qc number_qc)?
	Simple_name_QC? Integer_QC?
	RETURN_QC;

/* DIANA torsion angle restraints (undocumented) */
diana_torsion_angle_restraints:
	diana_torsion_angle_restraint+;

diana_torsion_angle_restraint:
	Angle
	gen_simple_name_qc gen_res_num_qc
	gen_simple_name_qc number_qc number_qc
	(gen_simple_name_qc number_qc number_qc)?
	Simple_name_QC? Integer_QC?
	RETURN_QC;

/* DIANA coupling constant restraints (undocumented) */
diana_coupling_constant_restraints:
	diana_coupling_constant_restraint+;

diana_coupling_constant_restraint:
	Jcoupl
	gen_simple_name_qc gen_res_num_qc
	gen_simple_name_qc gen_simple_name_qc number_qc number_qc?
	(gen_simple_name_qc gen_simple_name_qc number_qc number_qc?)?
	(gen_simple_name_qc gen_simple_name_qc number_qc number_qc?)?
	Simple_name_QC? Integer_QC?
	RETURN_QC;

/* DIANA stereoassign macro (undocumented) */
diana_stereoassign_macro:
	Stereo gen_simple_name_qc gen_res_num_qc gen_simple_name_qc*
	Integer_QC?
	RETURN_QC;

/* CYANA (undocumented) - arbitrary order among chain_id, comp_id, and atom_id
*/
distance_w_chain_restraints:
	distance_w_chain_restraint+;

distance_w_chain_restraint:
	Integer gen_simple_name gen_simple_name gen_simple_name
	Integer gen_simple_name gen_simple_name gen_simple_name
	number number? number?
	number? number? number?;	// extensions for .cco file

distance_w_chain2_restraints:
	distance_w_chain2_restraint+;

distance_w_chain2_restraint:
	gen_simple_name Integer gen_simple_name gen_simple_name
	gen_simple_name Integer gen_simple_name gen_simple_name
	number number? number?
	number? number? number?;	// extensions for .cco file

distance_w_chain3_restraints:
	distance_w_chain3_restraint+;

distance_w_chain3_restraint:
	gen_simple_name gen_simple_name Integer gen_simple_name
	gen_simple_name gen_simple_name Integer gen_simple_name
	number number? number?
	number? number? number?;	// extensions for .cco file

/* CYANA (undocumented) - arbitrary order among chain_id, comp_id, and atom_id
*/
torsion_angle_w_chain_restraints:
	torsion_angle_w_chain_restraint+;

torsion_angle_w_chain_restraint:
	gen_simple_name Integer gen_simple_name gen_simple_name number number number? (Type Equ_op Integer)? Or?;

/* CYANA (undocumented) - Scalar coupling constant restraint
 See also https://www.las.jp/english/products/cyana/DyanaManual.pdf
*/
cco_restraints:
	cco_restraint+;

cco_restraint:
	gen_res_num gen_simple_name gen_simple_name gen_simple_name number number? number?
	number? number? number?;	// Karplus coefficients, A B C

/* CYANA (undocumented) - Pseudocontact shift
*/
pcs_no_param_restraints:
	pcs_no_param_restraint+;

pcs_no_param_restraint:
	gen_res_num gen_simple_name gen_simple_name number Integer number number Integer;

/* CYANA (macro) - ssbond
*/
ssbond_macro:
	Ssbond Ssbond_resids;

/* CYANA (macro) - hbond
*/
hbond_macro:
	Hbond
		((Atom1 Equ_op_HB | Atom1_equ)? Simple_name_HB | Concat_atom_1) ((Residue1 Equ_op_HB | Residue1_equ)? Integer_HB | Concat_res_1)
		((Atom2 Equ_op_HB | Atom2_equ)? Simple_name_HB | Concat_atom_2) ((Residue2 Equ_op_HB | Residue2_equ)? Integer_HB | Concat_res_2)
	RETURN_HB;

/* CYANA (statement) - link
*/
link_statement:
	Link gen_simple_name gen_res_num gen_simple_name gen_res_num;

/* CYANA (macro) - stereoassign
*/
stereoassign_macro:
	Atom_stereo (Double_quote_string | Simple_name_PR Simple_name_PR? Integer_PR) RETURN_PR;

declare_variable:
	Var Simple_name_VA* RETURN_VA;

set_variable:
	SetVar;

unset_variable:
	Unset Simple_name_VA* RETURN_VA;

print_macro:
	Print Double_quote_string RETURN_PR;

/* AMBER atom nomenclature mapping generated by makeDIST_RST */
unambig_atom_name_mapping:
	Residue gen_simple_name comment?
	(mapping_list | comment)+;

mapping_list:
	Mapping Simple_name_MP Equ_op_MP Simple_name_MP+ RETURN_MP;

ambig_atom_name_mapping:
	Residue gen_simple_name comment?
	(ambig_list | comment)+;

ambig_list:
	Ambig (Simple_name_MP | Ambig_code_MP) Equ_op_MP (Simple_name_MP Integer_MP)+ RETURN_MP;

/* number expression in restrains */
number:
	Float | Float_DecimalComma | Integer;

/* residue number allowing chain identification */
gen_res_num:
	Integer | Capital_integer | Integer_capital;

/* residue name or atom name */
gen_simple_name:
	Simple_name | Capital_integer | Integer_capital;

/* atom id extenstion with ambig code */
gen_atom_name:
	Simple_name | Capital_integer | Integer_capital | Ambig_code;

/* number expression in restrains */
number_qc:
	Float_QC | Float_DecimalComma_QC | Integer_QC;

/* residue number allowing chain identification */
gen_res_num_qc:
	Integer_QC | Capital_integer_QC | Integer_capital_QC;

/* residue name or atom name */
gen_simple_name_qc:
	Simple_name_QC | Capital_integer_QC | Integer_capital_QC;

/* atom id extenstion with ambig code */
gen_atom_name_qc:
	Simple_name_QC | Capital_integer_QC | Integer_capital_QC;
