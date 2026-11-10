// rea decompile_all
// name: FUN_100159560
// address: 0x100159560
// body: available
// range: 0x100159560-0x1001595df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100159560(__int64 param_1)

{
  void *pvVar1;
  String SVar2;
  String SVar3;
  Hasher HVar4;
  String *unaff_x20;
  undefined1 auStack_78 [72];
  
  pvVar1 = unaff_x20->bridgeObject;
  SVar2 = *unaff_x20;
  HVar4.unknown = unaff_x20[1].bridgeObject;
  SVar3 = unaff_x20[1];
  Swift::Hasher::init(param_1);
  _swift_bridgeObjectRetain(pvVar1);
  Swift::String::hash((Hasher)auStack_78,SVar2);
  _swift_bridgeObjectRelease(pvVar1);
  _swift_bridgeObjectRetain(HVar4.unknown);
  Swift::String::hash((Hasher)auStack_78,SVar3);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar4);
  return;
}

