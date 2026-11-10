// rea decompile_all
// name: FUN_1001594f0
// address: 0x1001594f0
// body: available
// range: 0x1001594f0-0x10015955f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015955c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001594f0(Hasher param_1)

{
  void *pvVar1;
  void *pvVar2;
  String SVar3;
  String SVar4;
  String *unaff_x20;
  
  pvVar1 = unaff_x20->bridgeObject;
  SVar3 = *unaff_x20;
  pvVar2 = unaff_x20[1].bridgeObject;
  SVar4 = unaff_x20[1];
  _swift_bridgeObjectRetain(pvVar1);
  Swift::String::hash(param_1,SVar3);
  _swift_bridgeObjectRelease(pvVar1);
  _swift_bridgeObjectRetain(pvVar2);
  Swift::String::hash(param_1,SVar4);
  _swift_bridgeObjectRelease(pvVar2);
  return;
}

