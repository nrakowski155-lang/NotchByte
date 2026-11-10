// rea decompile_all
// name: FUN_1002d9298
// address: 0x1002d9298
// body: available
// range: 0x1002d9298-0x1002d93a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d9298(void)

{
  undefined *puVar1;
  
  DAT_1007aca58 = "NIST P-224";
  DAT_1007aca60 = 0x4812b000002c9;
  DAT_1007aca68 = 0x21;
  DAT_1007aca6d = 5;
  FUN_1002c8294(&DAT_1007ac9a0,&DAT_10063e5f0,4);
  FUN_1002c8294(&DAT_1007ac988,&DAT_10063e610,4);
  DAT_1007ac9b8 = 0xffffffffffffffff;
  FUN_1002c8294(&DAT_1007ac960,&DAT_10063e630,4);
  puVar1 = &DAT_1007ac948;
  FUN_1002c8294(&DAT_1007ac948,&DAT_10063e650,4);
  DAT_1007ac978 = 0xd6e242706a1fc2eb;
  FUN_1002dd844();
  uRam00000001007ac878 = 0x4a03c1d356c21122;
  _DAT_1007ac870 = 0x343280d6115c1d21;
  uRam00000001007ac888 = 0xb70e0cbd;
  _DAT_1007ac880 = 0x6bb4bf7f321390b9;
  uRam00000001007ac8c0 = 0xcd4375a05a074764;
  _DAT_1007ac8b8 = 0x44d5819985007e34;
  uRam00000001007ac8d0 = 0xbd376388;
  _DAT_1007ac8c8 = 0xb5f723fb4c22dfe6;
  DAT_1007ac900 = 1;
  uRam00000001007aca18 = 0x5044b0b7d7bfd8ba;
  _DAT_1007aca10 = 0x270b39432355ffb4;
  uRam00000001007aca28 = 0xb4050a85;
  _DAT_1007aca20 = 0xc04b3abf5413256;
  DAT_1007ac868 = &DAT_1007ac860;
  DAT_1007ac860 = puVar1;
  FUN_1002db0a0(&DAT_1007ac860);
  DAT_1007aca74 = 0x100000001;
  return;
}

