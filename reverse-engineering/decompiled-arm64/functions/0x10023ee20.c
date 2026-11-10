// rea decompile_all
// name: FUN_10023ee20
// address: 0x10023ee20
// body: available
// range: 0x10023ee20-0x10023ee73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023ee20(__int64 param_1)

{
  char cVar1;
  Hasher HVar2;
  char *unaff_x20;
  String SVar3;
  undefined1 auStack_68 [72];
  
  cVar1 = *unaff_x20;
  Swift::Hasher::init(param_1);
  SVar3.str = *(char **)("P-256" + (long)cVar1 * 8);
  SVar3.bridgeObject = &DAT_e500000000000000;
  Swift::String::hash((Hasher)auStack_68,SVar3);
  HVar2.unknown = &DAT_e500000000000000;
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar2);
  return;
}

