// rea decompile_all
// name: FUN_100246e10
// address: 0x100246e10
// body: available
// range: 0x100246e10-0x100246e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100246e10(__int64 param_1)

{
  Hasher HVar1;
  char *pcVar2;
  byte *unaff_x20;
  String SVar3;
  undefined1 auStack_68 [72];
  
  pcVar2 = (char *)(ulong)*unaff_x20;
  Swift::Hasher::init(param_1);
  FUN_100246cbc();
  SVar3.bridgeObject = &DAT_e500000000000000;
  SVar3.str = pcVar2;
  Swift::String::hash((Hasher)auStack_68,SVar3);
  HVar1.unknown = &DAT_e500000000000000;
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar1);
  return;
}

