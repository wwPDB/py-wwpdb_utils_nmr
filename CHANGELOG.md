# Changes from 5.5.0 to 5.5.1

## DAOTHER-7829 / 8905 / 9785: comment recognition in lexer grammars
- Comment lines are now told apart from pseudo-atom names more reliably. The comment rules of the MR, CS and PK lexers were refactored into shared fragments (`COMMENT_HEADER`, `COMMENT_CHARS`, `SHARP_SUFFIX`, `INLINE_COMMENT`), and the parsers and C++ accelerators were regenerated (XPLOR-NIH, CNS, CHARMM, SCHRODINGER: 2a5r, 8ong; XEASY and XWIN-NMR peak lists).
- Empty decorative comment lines such as '#----' are ignored (`EMPTY_COMMENT`, 5v4u).
- Tab characters are treated as white space in every lexer grammar.

## DAOTHER-7829 / 8905: BIOSYM
- Fixed the delegation from dihedral-angle restraints to J-coupling restraints: a restraint whose angle bounds were out of range was delegated, and now is not (1sut, 2mug, 1q80).
- The comment line after `#mixing time` is ignored, and white space between `#mixing_times` and the line break is allowed (1ugt, 1bm4). Fixed the `LINE_COMMENT` lexer rule (1j7r).
- Line breaks between the numbers of a restraint are allowed.
- When the residue number in an atom selection is not a plain integer, its first run of digits is taken as the residue number (1ugt).

## DAOTHER-7829 / 9785: NMR-STAR V2 and dihedral-angle units
- The NMR-STAR V2 parser accepts multiple data blocks and ignores extra line breaks. Fixed an `UnboundLocalError` and a `TypeError` in `NmrStar2MRParserListener` (2kki).
- Radian-to-degree conversion of dihedral angles: the whole loop is converted only when more than 5% of its rows look like radians; otherwise only those rows are converted (2kki).

## DAOTHER-7829 / 9785: chemical-shift sequence mapping
- A software-specific CS file is reparsed when no shift could be mapped but the sequence aligns with a consistent offset (`mappedChemShifts`, 2ezh).
- When that sequence-ID mapping comes out empty, another sequence numbering scheme is tried (1ihv).

## DAOTHER-7829: restraint remediation
- `BaseStackedMRParserListener`: a seq_id resolved through the public PDB-MR atom-name mapping is now tied to the chains it was found in (a temporary `paired_chain_id_set_for_seq_id` state), so it no longer selects atoms in other chains (1bp8). Several `IndexError`s while resolving non-polymer seq_ids are caught.
- In NMR data remediation (internal mode), an entry whose distance restraints are all repulsive is no longer blocked with a missing-content error.

## Fixes
- `NefTranslator.get_star_atom()`: NEF atom names with repeated wildcard characters (e.g. '**', '#?') raised `re.error: multiple repeat`. The wildcards are now stripped before the pattern is built, and a name left empty is reported as invalid nomenclature.
- `NmrVrptUtility`: zero-length vectors in `to_unit_vector()` and `dihedral_angles()` no longer cause `RuntimeWarning: invalid value encountered in divide`.
- `NmrDpUtility`: fixed an `IndexError` for a restraint saveframe without list IDs.

## Other
- Python 3.15 explicit lazy imports (PEP 810): `NmrDpMrSplitter` and `NmrDpRemediationLegacy{Cs,Mr,Pk}` list their reader modules in `__lazy_modules__`, in both branches of the dual-import idiom. Older Pythons ignore it.
- Docker base image is updated to python:3.15-slim.
- BMRB chemical-shift statistics updated.
- `__version__` bumped to 5.5.1: a patch release; the report JSON schema is unchanged.

# Changes from 5.4.11 to 5.5.0

## DAOTHER-7829 / 9785: NMR-STAR V2 support
- **New file type 'nm-res-st2'** for NMR-STAR V2.1 restraint files (distance_constraints saveframes; internal use). It is read by the new `NmrStar2MRReader` / `NmrStar2MRParserListener`, built on a general NMR-STAR V2 lexer/parser (`NmrStar2GE`, with a speedy-antlr C++ accelerator) (1w4u).
  - The restraint IDs of the original file are preserved.
  - Weight, target value, its uncertainty, and the lower/upper linear limits are extracted as well as the lower/upper limits (`BaseLinearMRParserListener.validateDistanceRangeFull()`).
- **NMR-STAR V2 chemical shifts:** `NmrStar2CSReader` and `NmrStar2CSParserListener` were rewritten on the same `NmrStar2GE` lexer/parser, and multi-line values enclosed in semicolons are now accepted. The old `NmrStar2CS` grammar, parser and accelerator were removed.
- Fixed a potential `KeyError` in `BaseCSParserListener` when NMRPipe, NMR-STAR V2 or Olivia CS files are used with an internal sequence.
- README: removed limitations of the old NMR-STAR V2 parser.

## DAOTHER-7829 / 9785: redundant distance restraints
- Deduplication history ([bmrb-extract#122](https://github.com/yokochi47/bmrb-extract/issues/122)):
  - Exact copies and restraints equivalent to a preceding one are reported as `redundant_mr_data` ('[Redundant data]').
  - Restraints merged into a preceding one because they come from degenerate resonances are reported under a new warning type, `merged_mr_data_after_parsing` ('[Potentially redundant data]'), added to the report JSON schema. The message names the chemical shift of the first atom selection, the second, both, or says that no plausible shifts have been assigned yet.
  - Each message gives the restraint ID and index ID, and the restraint ID of the preceding restraint.
  - `NmrDpReport.getInheritableDictByFileName()` does not inherit `merged_mr_data_after_parsing` warnings.
- Re-implemented the check for an entry whose distance restraints are all repulsive (lower-bound potentials only): the structure cannot be determined from them, so the entry is blocked. The message now tells CYANA users that upper-limit distance restraints need the '.upl' file extension.

## DAOTHER-7829 / 8905: restraint remediation
- **Distance range check** (linear and stacked listeners, AMBER, ROSETTA):
  - A lower limit equal to the upper limit is reported (a warning when parsing, an error in the full range check).
  - When both the lower and upper limits are at most 1.0 Å, the upper limit is dropped; if no target value is given, its value becomes the lower limit.
- **BIOSYM:**
  - In a dihedral-angle restraint whose first value is a real number and whose second is an integer from 0 to 10, the first value is taken as the target, and the restraint gets the plane-like bounds target ± 10° (1qet).
  - Fixed an `AttributeError`; the '[Anomalous data]' title for PRO was dropped from the invalid-data messages.
- **CSA restraints** (AMBER, XPLOR-NIH): the atom selections are checked, and the observed atom is moved to the centre of the selection when the bonds show it is not (2kyd).
- **XPLOR-NIH / CNS / CHARMM / SCHRODINGER lexers:** a comment that starts with '#' is told apart from an atom name that starts with '#'. '#HBOND' is a comment (2ktl).
- **RMSD:** a guard against malformed coordinates; when the two atom lists differ in size, mismatched atoms are dropped before the RMSD is computed (`CifReader`, 2kcc).
- **BARE MR:** fixed a regression of this release cycle. The atom selection was no longer cleared per restraint, and because `atomSelectionSet` is shared by all linear-format listeners in a process, every row took the first selection of the process: 2mne alone wrote one atom pair on all 743 rows, and after 2mmc it took 2mmc's last selection and failed in 'nmr-str2str-deposit'.

- **CHARMM:**
  - Every `ASSIGN` statement of a `NOE` block is now processed. Before, the block was processed once, at `END`, with the atom selections of its last `ASSIGN` only, so all other distance restraints of the block were lost. Each `ASSIGN` is now processed when the next one starts or the block ends, after its `KMIN`/`RMIN`/`KMAX`/`RMAX`/`FMAX` options are read (`processNoeAssign()`). For 1bp8 (955 `ASSIGN`s in one block), the distance restraints go from 0 to 123; the rest fail on atom nomenclature.
  - A `NOE` or `CONS DIHE` block without `ASSIGN` (e.g. `NOE RESET END`, `CONS CLDH`) no longer reuses the atom selection left by a previous block or by a previous file processed in the same process.
- **`AlignUtil.getRestraintFormatName()`:** fixed a regression of this release cycle. The 'nmr-star' check had become a substring test, so values such as '', 'nmr' or 'star' were named 'NMR-STAR data'. Results for the real file types are unchanged.

- **XPLOR-NIH / CNS / CHARMM `ATOM` factor** (1bp8):
  - The grammars now separate the segment ID and the atom name at the parser level (`simple_name_f`) instead of splitting them heuristically; the parsers and C++ accelerators were regenerated.
  - The atom name is checked against the coordinates, so the original atom names of the restraint file are handled. XPLOR-NIH-style names (e.g. 2H13 → H132) are pre-converted while parsing and in the MR atom-name mapping; the latter takes effect once the cached `atom_name_mapping_*.pkl` is removed.
  - The MR atom-name mapping can be searched by pattern (e.g. H%M4 hits HAM4).
  - An atom resolved through the mapping is marked (`resolved_by_mr_map`), so another mapping entry does not move it again. New reparsing requests, `segment_id_resolved_by_mr_map` and `atom_id_resolved_by_mr_map`, take precedence over `segment_id_mismatch` and `non_poly_remap`.
- **Carbohydrates:** `isDefinedSegmentRestraint()` is relaxed for carbohydrate residues. PDB carbohydrate remediation gives them an `auth_asym_id` of their own, apart from the attached protein's, so restraints on them always failed.
- **Residue names** (XPLOR-NIH / CNS / CHARMM): a residue name already validated against the coordinates is no longer translated to a standard residue name, so 'RCY' in 2ju4 is no longer turned into 'C' (guessed as CYANA RNA cytosine).
- **'[Insufficient atom selection]'** is no longer reported for residues that are not instantiated in the coordinates (`pdbx_unobs_or_zero_occ_residues`) or for HADDOCK AIR restraints (6cc9, 6ccx, 6pts).
- **`BaseStackedMRParserListener`:** fixed a typo of this release cycle: one of the blocks that narrow `seq_id` to the matched non-polymer residues wrote `seeq_id`, so the narrowing had no effect.

## Other
- BMRB chemical-shift statistics updated.
- `docker-publish.yml`: fixed the image tag reference.
- `NefTranslator`: uses its precompiled regular expressions instead of recompiling them (minor performance).
- `__version__` bumped to 5.5.0: a minor release, because the new 'nm-res-st2' file type and the 'merged_mr_data_after_parsing' warning type change the report JSON schema.

# Changes from 5.4.10 to 5.4.11

## DAOTHER-7829 / 9785: performance and memory
- **Atom-name mapping from the internal upload files** (`AlignUtil.retrieveAtomNameMappingFromInternal()`):
  - The coordinate search was a linear scan per atom. It is now a lookup indexed by (x, y, z), which keeps the first match, as the scan did. `retrieveAtomNameMappingFromRevisions()` uses the same index.
  - A `None` result is now cached. `write_as_pickle()` drops `None`, so before this fix the search and the parse of the internal files were redone in every workflow operation (about 16 s per operation for 6ccx).
- **Atom-selection dedup** in the XPLOR-NIH, CNS, CHARMM, SCHRODINGER and peak-list listeners:
  - The new `uniqueAtomDicts()` and `AtomIndex` (`mr/ParserListenerUtil.py`) bucket atoms by (`chain_id`, `seq_id`, `atom_id`, `auth_atom_id`). Before, they built a frozenset of every atom dictionary.
  - Results are identical. When the bucket keys collide, `uniqueAtomDicts()` falls back to the original expression.
  - `appendUniqueAtoms()` uses `AtomIndex` too.
- **`NmrVrptUtility`: cache hits no longer parse their inputs.**
  - The coordinate and NMR-STAR files are parsed only when no cached results match their digests. This covers both the path input and the pynmrstar-object input.
  - For 6ccx, a cache hit takes 0.2 s instead of 5.8 s, and peak RSS drops from 292 MB to 187 MB.
  - Fixed: on a cache hit of 'nmr-mr-validation', the result pickle file was not written. The operation stopped at `__validateDistanceRestraints()` because no coordinates were loaded.
- Overall CPU time is down 32% for 6ccx (192 s to 130 s) and 18% for 6pts. All outputs are byte-identical.

## DAOTHER-7829 / 8905: restraint remediation
- **XPLOR-NIH / CNS:**
  - The `WHILE` control statement can now be parsed, using a new 'loop_symbol_abs_step' reparsing request (2k5z). The `WHILE` conditional expression allows only integer variables, which fits the common use of defining a series of dihedral-angle restraints for nucleic acids.
  - A symbol name may be used for the exponent value in dihedral-angle restraints (1snj).
  - Fixed: inside `noe_assign_loop`, `dihedral_assign_loop` and `sani_assign_loop`, the loop symbol was no longer bound after the `WHILE` change, because these three rules still wrote their FOR/WHILE condition inline. A selection such as `resid $namin` then matched every residue. These rules now use `for_condition`/`while_condition`, as the other loop rules do (2miy).
  - Restraints inside a FOR/WHILE loop are now combined per loop iteration (`zipLoopSelections()`). Before, the selections were paired by position, and when one iteration lacked an atom (e.g. a guanine without H21 in the coordinates) the code fell back to a cross product of all iterations.
  - For 2miy, the dihedral-angle rows drop from 5,752 to 480, the CPU time from 942 s to 85 s (both pure Python; 19 s with the C++ accelerators), and the peak RSS from 788 MB to 414 MB. The distance and RDC restraints are unchanged.
- **CHARMM:**
  - Fixed a `TypeError` raised while processing dihedral-angle restraints (1bp8).
  - An `IndexError` raised while processing distance or dihedral-angle restraints is now caught, and the restraint is not counted. `hasIntraChainRestraint()`, `hasInterChainRestraint()` and `getRepIntraChainIds()` (`mr/ParserListenerUtil.py`) no longer raise on an empty atom selection.
  - NOE and PNOE statements may contain comments.
- **XPLOR-NIH / CNS / CHARMM / SCHRODINGER lexers:** the rules for `Simple_names` (strings that contain a wildcard) and for comments are now consistent across the four lexers (5xi1, 2ms6, 1bp8).
  - In the CHARMM and SCHRODINGER lexers, a line that holds only '#' (or, in CHARMM, '!') is a new `EMPTY_COMMENT` token. `SECTION_COMMENT` and `LINE_COMMENT` no longer match comments that start with '#' or '!'; the `COMMENT` rule handles them.
- **Atom selection:**
  - The quick mapping from the author to the label sequence scheme is no longer used for a non-polymer once the selection already holds atoms (2miy).
  - `intersectionAtom_selections()` samples up to 100 atoms instead of 40 when it looks for a `segment_id` constraint.
- **Linear-format distance restraints** (CYANA etc., `BaseLinearMRParserListener`): the distance range check now applies whatever the file extension. Before, out-of-range values in `.upl` and `.lol` files were kept ([bmrb-extract#124](https://github.com/yokochi47/bmrb-extract/issues/124)).
- **Deduplicating distance restraints** (`NmrDpValidationMr.updateGenDistConstIdInMrStr()`): each restraint that is dropped or merged is now reported as a `redundant_mr_data` warning. The warning names the restraint, gives its original index and values, and says why: it is an exact copy, it carries information equivalent to a preceding restraint, or it comes from degenerate resonances with the same chemical shifts ([bmrb-extract#122](https://github.com/yokochi47/bmrb-extract/issues/122)).
- **Report:** fixed the operator grouping in `NmrDpReport.getInheritableDictByFileName()`. The '`(... file_name)`' suffix match was evaluated outside the `inheritable` and `file_name` checks, so a warning that was not inheritable could be inherited ([bmrb-extract#124](https://github.com/yokochi47/bmrb-extract/issues/124)).
- **Comments:**
  - BARE MR and BARE CS ignore comments that start with a semicolon (1bmf).
  - CYANA restraints ignore comments that start with '>#' or '<#' (1fb9).
- **TALOS:** the parser grammar was relaxed (2l0x).
- **Public PDB-MR splitting:** a footer that starts with 'There are no H atom coordinates' is now recognized (1cfg, 1tcp).

## Other
- README: updated the description of `nm-res-bar`.
- Python and C++ lexers and parsers were regenerated for the grammar changes above.

# Changes from 5.4.9 to 5.4.10

## DAOTHER-9785: standalone conversion service / bmrbdep
- **Extended sequences in software-specific chemical-shift formats** (BARE, PIPP, GARRET, NMRPipe, PPM, DIANA, Olivia, NMR-STAR 2):
  - When a CS file assigns residues beyond the coordinate model's polymer sequence, the listener re-parses with an `extended_poly_seq_model` reason (`BaseCSParserListener.updatePolySeqCsAttemp()`) and the sequence is extended. Gaps are filled with `UNK`, `DN` or `N` according to the polymer type (1waz, 2stt).
  - `_Assembly.Molecular_mass` and `_Entity.Formula_weight` are recomputed for the extended sequence.
- In bmrbdep mode, assembly and entity saveframes are generated from the given chemical shifts when the input has neither (`NmrDpRemediationPolySeq.generatePolymerSequence()`, `generateEntitySaveframe()`).
- Fixed a bug in `BareCSParserListener` that blocked parsing (2jo8).
- The Docker service deployment is pinned to the `main` image tag.

## DAOTHER-11239: violation analysis
- `NmrVrptUtility` (v1.3.4) collects restraints correctly when `Combination_ID` or `Member_ID` is filled. Combinatorial restraints used to get very large violation values (D_1300082841).

## DAOTHER-7829 / 8905: restraint remediation
- **Public PDB-MR splitting:**
  - STAR-like content is always split out of a public PDB-MR file. Only a real PDB-MR header blocks the split, not a selection header (2jn9, 6osw, 5oeo).
  - The line 'THE ENTRY HAS NO H ATOM COORDINATES' is recognized as the start of the footer (new `is_pdb_mr_footer()`).
  - Chemical-shift file types are skipped in the restraint-type check.
- **BARE MR:** torsion-angle restraints that use an angle name are supported (1it1).
- **Atom-name lists:** '/' is accepted as a separator alongside '|' and ','. The linear-format listeners (ARIA, BIOSYM, CYANA, DYNAMO, ISD, ROSETTA, SYBYL, ...) now share `BaseLinearMRParserListener.convertAtomNameToList()` (2ktt).
- **CYANA:** the residue name in an atom stereo macro is ignored (1ttx).
- **XPLOR-NIH / CNS RDC:** the tip now gives the correct OO/Z/X/Y axis order and explains how to write a SANIsotropy block. 'coupling' was added to the suggested missing statements (1d3z).
- **C-style comments** (`/* ... */`) are ignored by 21 MR/CS/PK lexers (1lmv).
- **Numeric precision:** values in scientific notation no longer get an effective-precision search, which had truncated them (GROMACS, 2k1l).

## Other
- BMRB chemical-shift statistics were updated (`bmrb_cs_stat/*.csv`).
- Python and C++ lexers and parsers were regenerated for the C-style comment rule and the BARE MR torsion-angle grammar.

The largest hand-written changes are:
- `mr/BareMRParserListener.py` (~850 lines)
- `NmrDpRemediationPolySeq.py` (~670 lines)
- `cs/BaseCSParserListener.py`
- `NmrDpRemediationLegacyCs.py`
- `NmrDpMrSplitter.py`
- `NmrVrptUtility.py`

# Changes from 5.4.8 to 5.4.9

## DAOTHER-9785: standalone conversion service / bmrbdep
- **Fixes for bmrb-extract issues:**
  - CYANA `.lol` files: the file extension is now detected. All distance restraints in these files go to a saveframe with `Constraint_type` 'NOE (lower bound)' and a lower-bound-parabolic potential. They used to be converted as upper bounds (https://github.com/yokochi47/bmrb-extract/issues/121).
  - Shift-only conversion keeps all six `Entity_ID` values (https://github.com/yokochi47/bmrb-extract/issues/126) and no longer writes references to absent saveframes (https://github.com/yokochi47/bmrb-extract/issues/127).
  - GROMACS restraint bounds are no longer rounded to whole Å (https://github.com/yokochi47/bmrb-extract/issues/125).
  - Legacy assigned-shift files: `Sf_framecode` and `Sf_category` are remediated on the fly from the principal loop category. Before, a missing-loop diagnostic was reported (https://github.com/yokochi47/bmrb-extract/issues/123).
  - Specific conversion warnings are appended to the matching `unparsed_data` error description (8sg2, https://github.com/yokochi47/bmrb-extract/issues/124).
- In bmrbdep mode, the molecular assembly is rebuilt from the `_Atom_chem_shift` loop when possible (`NmrVrptUtility`).
- In `onedep` and `replcs` modes, a unified NMR data file without restraints now raises `missing_mandatory_content`.
- The absolute path of the input source no longer leaks through the `_Upload_file` loop.

## DAOTHER-7829 / 8905: restraint and peak-list remediation
- **BIOSYM:**
  - InsightII torsion-angle restraints are supported (2l5i).
  - The grammar for dihedral-angle restraints (1oo7) and for the mixing-time expression (1drr) was relaxed.
  - Delegation from a dihedral-angle restraint to a J-coupling restraint was fixed (2mug).
- **PIPP CS:**
  - `RES_ID` may carry a chain ID (2stt), and the grammar for the `PREV_TYPE` value was relaxed (1wjd).
  - Shifts are ignored when `RES_TYPE` is unbounded (2stt).
- **GARRET CS:** extra chain-ID information is supported, as in PIPP CS.
- **Sparky PK / RPK / NPK:** a peak position may mix floats and integers (2jro).
- **Assignment and sequence alignment:**
  - `BaseCSParserListener.extractChemShiftAssignment()` checks that the tentative atom type matches the given atom ID (2stt).
  - Selected atom IDs are checked against the polymer type before `label_seq_scheme` is updated (2stt).
  - Terminal-cap residue numbers (ACE, NH2) are no longer used to build the tentative sequence that guesses the global sequence offset (1jun).
  - `BmrbChemShiftStat.getSimilarCompIdFromAtomIds()` has a new `ignore_unmap` option.

## Other
- The Docker image tag is now `main` instead of the branch name.
- Python and C++ lexers and parsers were regenerated for BIOSYM MR, PIPP CS, GARRET CS and Sparky PK/RPK/NPK.

The largest hand-written changes are:
- `mr/BiosymMRParserListener.py` (~330 lines)
- `NmrVrptUtility.py`
- `cs/PippCSParserListener.py`
- the Sparky PK listeners
- `.lol` handling in `mr/CyanaMRParserListener.py` and `NmrDpMrSplitter.py`
- `cs/GarretCSParserListener.py`

# Changes from 5.4.7 to 5.4.8

## DAOTHER-7829 / 8905: restraint remediation
- **CYANA / DIANA:**
  - QCONVR grammar reimplemented; a bug in handling QCONVR restraints was fixed, and the `HBUPLO` and `SSUPLO` macros are supported.
  - Relaxed lexer for `Ambig_code` and for floating stereo assignments. Unresolved ambiguous restraints are ignored.
  - Ambiguous atom-nomenclature mappings produced by AMBER `makeDIST_RST` (including a bare mapping list and the unnamed `0 AMB` residue) are accepted and stored, and `0 AMBIG` codes are rewritten when needed. This also improves CYANA vs. ROSETTA format identification.
  - Fixed-residue distance restraints may carry a weight; a misidentified torsion-angle restraint is re-parsed as an RDC restraint when needed.
  - Parameter-less PCS restraints are parsed. Negatively weighted PCS and RDC restraints are dismissed as unsupported data rather than reported as errors.
  - DIANA J-coupling restraints with three sets on one `JCOUPL` line now parse.
- **XPLOR-NIH / CNS / CHARMM:**
  - Ambiguous RDC restraints combined with `or` now parse.
  - Double-quoted strings and nested loops are allowed in For-In evaluation loops.
  - The `HPM1` NOE annotation is ignored. A KeyError in atom-clause handling was fixed.
  - `#HBOND` is treated as a comment line, not as a pseudo atom name.
- **BIOSYM:**
  - RDC restraints are supported.
  - The distance-restraint grammar was relaxed, and mixing times are ignored.
  - BIOSYM-specific residue names (ASX, GLX, LYX) are resolved from the coordinates.
- **AMBER:** quoted string arrays in `atnam` are supported, and blank restraints with `iat=0` (usually at the end of the file) are ignored.
- **ARIA:** the parser grammar was relaxed, and a TypeError on ARIA-like restraints was fixed.
- **Bare MR:** NOE peak volumes are parsed.
- **Nomenclature:**
  - Prochiral names such as LEU:MD[SR] and VAL:MG[SR] are converted.
  - 3DR:H'/H'' are converted to H'1/H'2.
- **Format detection (`NmrDpMrSplitter`):**
  - The reader that parses the most lines without error is used to recognise the format and to build the error message.
  - `internal_error` no longer reports valid STAR files in `restraint_file_path_list` as errors (8u1t).
- **Crash fixes:**
  - AttributeError in `BaseStackedMRParserListener`, in `BasePKParserListener` (`exptlMethod`) and in `__extractPolymerSequenceInLoop()`
  - IndexError in `BaseStackedMRParserListener` and in the other base listeners
  - KeyError in `BaseCSParserListener`
  - the regex-compilation error in `NefTranslator`

## DAOTHER-9785: standalone conversion service / bmrbdep
- **Malformed peak lists and CS files:**
  - In the PK listeners (NmrPipe, NmrView/NPK, Sparky/NPK/RPK/SPK, XEASY, XwinNMR, VNMR, CCPN, Olivia, Ponderosa, TopSpin, ARIA, Bare), the `try`/`except (IndexError, ValueError)` now covers each whole peak handler, so a bad row skips that peak instead of raising.
  - The same change was made in the CS listeners (ARIA, DIANA, Garret, NmrPipe, Olivia).
  - Unit test: 2jvb.
- **PIPP CS grammar:**
  - Revised for 6gat.
  - `CUR_TYPE` is supported, and empty shift lists are allowed (1eza).
  - Exp Par Fl values may start with `/`, and `\` line continuation is ignored.

## Other
- `NmrDpConstant`: a heteronuclear NOE now has its own value range, `HETERO_NOE_RANGE` (−5…5), and error range, `HETERO_NOE_ERR_RANGE` (0…0.5). Both used to reuse `PRE_RESTRAINT_RANGE`.
- `CifReader`: `sorted(..., reversed=True)` became `reverse=True`. The old keyword raised a TypeError.
- BMRB chemical-shift statistics (`bmrb_cs_stat/*.csv/.pkl`) were refreshed.
- The unused `NmrViewCSLexer.g4` and `NmrViewCSParser.g4` were removed.
- Python and C++ lexers and parsers were regenerated for XPLOR, CNS, CHARMM, CYANA, AMBER, Schrodinger, BIOSYM, ARIA, Bare MR and PIPP CS.

The largest hand-written changes are:
- `mr/CyanaMRParserListener.py` (+700/−)
- the PK listener refactor (`pk/NmrPipe`, `NmrView`, `Sparky*`, `Olivia`, `Xwin`, `Xeasy`, `Vnmr`)
- `mr/BareMRParserListener.py`
- `mr/XplorMRParserListener.py`
- `NmrDpMrSplitter.py`
- `mr/BiosymMRParserListener.py`

# Changes from 5.4.6 to 5.4.7

## DAOTHER-9785: standalone conversion service / bmrbdep
- **Works without coordinates.** Program-specific CS files and topology files (XEASY `.prot` with a PDB file as topology) now parse when no model is available. Chemical-shift mapping errors are reported as zero in that case. Chemical-shift-perturbation files parse when topology comes from a master NMR-STAR, coordinate or topology file.
- **Crash fixes (all from system tests):**
  - UnboundLocalError and IndexError
  - a missing-file problem
  - errors on malformed CIF
  - missing `auth_asym_id` in mmCIF from DYANAMO-generated PDB
  - missing shifts for pseudoatoms in program-specific CS files
- **Grammars relaxed:**
  - PIPP CS (extended)
  - Gromacs PT
  - Bare MR: datablock lines are ignored, and sequence number and residue name can be read from the atom column
- **Behaviour changes:**
  - `_Entry.Signed_by` and `_Entry.Signature` are always updated.
  - The `nm-aux-pdb` file type is ignored when bmrbdep checks for required files.
  - Content-mismatch errors are relaxed.
- `BaseCSParserListener` can now take an atom ID hint when parsing assignments.

## DAOTHER-7829 / 8905: restraint and peak-list remediation
- **XPLOR-NIH / CNS / CHARMM:**
  - In-line evaluation statements now parse.
  - Double-quoted residue numbers and resnames are accepted.
  - Atom names starting with `#` (e.g. `#H14`) are no longer treated as comments.
  - `exitEvaluate_statement` fixes: guard against an empty stack, and correct handling of the `+` operator.
- **Nitroxide-name fix:** `O2` was added to `XPLOR_NITROXIDE_NAMES` and then removed (`26dd6b3c`). There is now an assertion that `O1`/`O2` are never added. With `O2` in the list, real atoms such as O2P, O2′ and pyrimidine O2 were selected as spin labels: on 6pts this gave 4× the restraint rows and 3612 s CPU instead of 72 s. The corrected 2v93 file uses `ON` instead.
- **BIOSYM:** syntax relaxed, ambiguous distance restraints written with `+` are supported, and DT:H5M is converted to DT:H7.
- **CYANA / DIANA:** atom names may start with `*`, and empty STEREO macros are allowed.
- **Public PDB-MR files:** REMARKS lines are ignored, and NMR-STAR content inside the file is remediated (in `NmrDpMrSplitter`).
- **Phase 3 remediation:** an exception was fixed, and the polymer sequence is rebuilt from the coordinates.

## Data and other changes
- BMRB chemical-shift statistics (`bmrb_cs_stat/*.csv/.pkl`) were refreshed.
- The `NefTranslator` stub in `BasePKCSParserListenerTests.py` was rebuilt.

The largest hand-written changes are in `mr/BaseLinearMRParserListener.py` (+1.5k lines), `NmrDpRemediationLegacyCs.py`, `NmrDpRemediationMerge.py`, `NmrDpUtility.py`, and `cs/PippCS*`.
