// rea decompile_all
// name: FUN_1004c8d78
// address: 0x1004c8d78
// body: available
// range: 0x1004c8d78-0x1004c8dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004c8dc4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c8d78(Hasher param_1)

{
  char *pcVar1;
  void *pvVar2;
  char *unaff_x20;
  String SVar3;
  
  pcVar1 = (char *)0x6e6f69676572;
  if (*unaff_x20 == '\0') {
    pcVar1 = (char *)0x65746164;
  }
  pvVar2 = (void *)0xe600000000000000;
  if (*unaff_x20 == '\0') {
    pvVar2 = (void *)0xe400000000000000;
  }
  SVar3.bridgeObject = pvVar2;
  SVar3.str = pcVar1;
  Swift::String::hash(param_1,SVar3);
  _swift_bridgeObjectRelease(pvVar2);
  return;
}

