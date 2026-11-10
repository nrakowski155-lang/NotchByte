// rea decompile_all
// name: FUN_1004cb4ac
// address: 0x1004cb4ac
// body: available
// range: 0x1004cb4ac-0x1004cb523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004cb520 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004cb4ac(Hasher param_1)

{
  char *pcVar1;
  void *pvVar2;
  char *pcVar3;
  void *pvVar4;
  char cVar5;
  char *unaff_x20;
  String SVar6;
  
  cVar5 = *unaff_x20;
  pcVar1 = (char *)0x656c61636f6c;
  if (cVar5 != '\x01') {
    pcVar1 = (char *)0x656e6f7a656d6974;
  }
  pvVar2 = (void *)0xe600000000000000;
  if (cVar5 != '\x01') {
    pvVar2 = (void *)0xe800000000000000;
  }
  pcVar3 = (char *)0x7261646e656c6163;
  if (cVar5 != '\0') {
    pcVar3 = pcVar1;
  }
  pvVar4 = (void *)0xe800000000000000;
  if (cVar5 != '\0') {
    pvVar4 = pvVar2;
  }
  SVar6.bridgeObject = pvVar4;
  SVar6.str = pcVar3;
  Swift::String::hash(param_1,SVar6);
  _swift_bridgeObjectRelease(pvVar4);
  return;
}

