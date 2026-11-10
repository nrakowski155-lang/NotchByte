// rea decompile_all
// name: FUN_100410d24
// address: 0x100410d24
// body: available
// range: 0x100410d24-0x100410dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100410d24(undefined *param_1,code *param_2,char *param_3)

{
  char *pcVar1;
  Hasher HVar2;
  String SVar3;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(0);
  _swift_bridgeObjectRetain(param_1);
  HVar2.unknown = param_1;
  FUN_10033f6ac(auStack_78);
  _swift_bridgeObjectRelease(param_1);
  pcVar1 = param_3;
  _swift_retain();
  (*param_2)();
  SVar3.bridgeObject = HVar2.unknown;
  SVar3.str = pcVar1;
  Swift::String::hash((Hasher)auStack_78,SVar3);
  _swift_release(param_3);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar2);
  return;
}

