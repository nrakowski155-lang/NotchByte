// rea decompile_all
// name: FUN_100083b54
// address: 0x100083b54
// body: available
// range: 0x100083b54-0x100083bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100083bd4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100083b54(Hasher param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte *unaff_x20;
  String SVar5;
  
  bVar2 = *unaff_x20;
  pcVar4 = (char *)0x736d616554;
  if (bVar2 != 2) {
    pcVar4 = (char *)0x7865626557;
  }
  puVar1 = &DAT_e500000000000000;
  uVar3 = 0x7465654d;
  if (bVar2 != 0) {
    uVar3 = 0x6d6f6f5a;
  }
  if (bVar2 < 2) {
    puVar1 = (undefined1 *)0xe400000000000000;
    pcVar4 = (char *)(ulong)uVar3;
  }
  SVar5.bridgeObject = puVar1;
  SVar5.str = pcVar4;
  Swift::String::hash(param_1,SVar5);
  _swift_bridgeObjectRelease(puVar1);
  return;
}

