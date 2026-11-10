// rea decompile_all
// name: FUN_1003ee108
// address: 0x1003ee108
// body: available
// range: 0x1003ee108-0x1003ee17f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003ee17c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee108(Hasher param_1)

{
  void *pvVar1;
  code *pcVar2;
  char *pcVar3;
  void *pvVar4;
  undefined8 *unaff_x20;
  char *pcVar5;
  String SVar6;
  
  pvVar1 = (void *)*unaff_x20;
  pcVar2 = (code *)unaff_x20[1];
  pcVar5 = (char *)unaff_x20[2];
  _swift_bridgeObjectRetain(pvVar1);
  pvVar4 = pvVar1;
  FUN_10033f6ac(param_1.unknown);
  _swift_bridgeObjectRelease(pvVar1);
  pcVar3 = pcVar5;
  _swift_retain();
  (*pcVar2)();
  SVar6.bridgeObject = pvVar4;
  SVar6.str = pcVar3;
  Swift::String::hash(param_1,SVar6);
  _swift_release(pcVar5);
  _swift_bridgeObjectRelease(pvVar4);
  return;
}

