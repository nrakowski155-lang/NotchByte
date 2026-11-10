// rea decompile_all
// name: FUN_1002d951c
// address: 0x1002d951c
// body: available
// range: 0x1002d951c-0x1002d964f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d951c(void)

{
  undefined *puVar1;
  
  DAT_1007ace98 = "NIST P-384";
  DAT_1007acea0 = 0x4812b000002cb;
  DAT_1007acea8 = 0x22;
  DAT_1007acead = 5;
  FUN_1002c8294(&DAT_1007acde0,&DAT_10063e7d8,6);
  FUN_1002c8294(&DAT_1007acdc8,&DAT_10063e808,6);
  DAT_1007acdf8 = 0x100000001;
  FUN_1002c8294(&DAT_1007acda0,&DAT_10063e838,6);
  puVar1 = &DAT_1007acd88;
  FUN_1002c8294(&DAT_1007acd88,&DAT_10063e868,6);
  DAT_1007acdb8 = 0x6ed46089e88fdc45;
  FUN_1002dc6b4();
  DAT_1007acca8 = &DAT_1007acca0;
  uRam00000001007accb8 = 0x20e378e2a0d6ce38;
  _DAT_1007accb0 = 0x3dd0756649c0b528;
  uRam00000001007accc8 = 0x6454868459a30eff;
  _DAT_1007accc0 = 0x879c3afc541b4d6e;
  uRam00000001007accd8 = 0x4d3aadc2299e1513;
  _DAT_1007accd0 = 0x812ff723614ede2b;
  uRam00000001007acd00 = 0xa1bfa8bf7bb4a9ac;
  _DAT_1007accf8 = 0x23043dad4b03a4fe;
  uRam00000001007acd10 = 0xc6c3521968f4ffd9;
  _DAT_1007acd08 = 0x8bade7562e83b050;
  uRam00000001007acd20 = 0x2b78abc25a15c5e9;
  _DAT_1007acd18 = 0xdd8002263969a840;
  uRam00000001007acd58 = 0;
  _DAT_1007acd50 = 1;
  uRam00000001007acd68 = 0;
  _DAT_1007acd60 = 0;
  uRam00000001007acd48 = 0xffffffff;
  _DAT_1007acd40 = 0xffffffff00000001;
  uRam00000001007ace58 = 0xf729add87a4c32ec;
  _DAT_1007ace50 = 0x81188719d412dcc;
  uRam00000001007ace68 = 0xe3374bee94938ae2;
  _DAT_1007ace60 = 0x77f2209b1920022e;
  uRam00000001007ace78 = 0xcd08114b604fbff9;
  _DAT_1007ace70 = 0xb62b21f41f022094;
  DAT_1007acca0 = puVar1;
  FUN_1002db0a0(&DAT_1007acca0);
  DAT_1007aceb4 = 0x100000001;
  return;
}

