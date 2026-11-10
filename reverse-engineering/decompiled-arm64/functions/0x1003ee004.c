// rea decompile_all
// name: FUN_1003ee004
// address: 0x1003ee004
// body: available
// range: 0x1003ee004-0x1003ee06f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee004(__int64 param_1,undefined *param_2)

{
  char *pcVar1;
  Hasher HVar2;
  long unaff_x20;
  String SVar3;
  char acStack_68 [72];
  
  HVar2.unknown = param_2;
  Swift::Hasher::init(param_1);
  pcVar1 = acStack_68;
  FUN_100342818();
  (**(code **)(unaff_x20 + *(int *)(param_2 + 0x14)))();
  SVar3.bridgeObject = HVar2.unknown;
  SVar3.str = pcVar1;
  Swift::String::hash((Hasher)acStack_68,SVar3);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar2);
  return;
}

