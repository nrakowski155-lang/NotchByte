// rea decompile_all
// name: FUN_100245f54
// address: 0x100245f54
// body: available
// range: 0x100245f54-0x10024602b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100246028 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100245f54(Hasher param_1,byte param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  
  if (param_2 < 4) {
    pcVar3 = (char *)0x64696b;
    if (param_2 != 2) {
      pcVar3 = (char *)0x6e;
    }
    pvVar4 = (void *)0xe300000000000000;
    if (param_2 != 2) {
      pvVar4 = (void *)0xe100000000000000;
    }
    uVar2 = 0x79746b;
    if (param_2 != 0) {
      uVar2 = 0x676c61;
    }
    if (param_2 < 2) {
      pvVar4 = (void *)0xe300000000000000;
      pcVar3 = (char *)(ulong)uVar2;
    }
  }
  else {
    pcVar1 = (char *)0x78;
    if (param_2 != 7) {
      pcVar1 = (char *)0x79;
    }
    pcVar3 = (char *)0x767263;
    if (param_2 != 6) {
      pcVar3 = pcVar1;
    }
    pvVar4 = (void *)0xe300000000000000;
    if (param_2 != 6) {
      pvVar4 = (void *)0xe100000000000000;
    }
    pcVar1 = (char *)0x65;
    if (param_2 != 4) {
      pcVar1 = (char *)0x64;
    }
    if (param_2 < 6) {
      pvVar4 = (void *)0xe100000000000000;
      pcVar3 = pcVar1;
    }
  }
  SVar5.bridgeObject = pvVar4;
  SVar5.str = pcVar3;
  Swift::String::hash(param_1,SVar5);
  _swift_bridgeObjectRelease(pvVar4);
  return;
}

