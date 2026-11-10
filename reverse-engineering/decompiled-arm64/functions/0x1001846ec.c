// rea decompile_all
// name: FUN_1001846ec
// address: 0x1001846ec
// body: available
// range: 0x1001846ec-0x100184777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100184774 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001846ec(Hasher param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *unaff_x20;
  String SVar5;
  
  puVar4 = (undefined1 *)0xee00736e65657263;
  pcVar2 = (char *)0x5364656863746f6e;
  if (*unaff_x20 != '\x01') {
    puVar4 = &DAT_e500000000000000;
    pcVar2 = (char *)0x726576656e;
  }
  puVar1 = (undefined1 *)0xeb0000000073726f;
  pcVar3 = (char *)0x74696e6f4d6c6c61;
  if (*unaff_x20 != '\0') {
    puVar1 = puVar4;
    pcVar3 = pcVar2;
  }
  SVar5.bridgeObject = puVar1;
  SVar5.str = pcVar3;
  Swift::String::hash(param_1,SVar5);
  _swift_bridgeObjectRelease(puVar1);
  return;
}

