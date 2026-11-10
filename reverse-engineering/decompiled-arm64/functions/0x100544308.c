// rea decompile_all
// name: FUN_100544308
// address: 0x100544308
// body: available
// range: 0x100544308-0x1005443bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005443bc to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100544308(Hasher param_1)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  byte bVar4;
  uint uVar5;
  char *pcVar6;
  byte *unaff_x20;
  String SVar7;
  
  bVar4 = *unaff_x20;
  pvVar1 = (void *)0xeb00000000676e69;
  pcVar6 = (char *)0x63617053656e696c;
  if (bVar4 != 3) {
    pvVar1 = (void *)0xeb00000000747069;
    pcVar6 = (char *)0x7263737265707573;
  }
  pcVar2 = (char *)0x746e65646e69;
  if (bVar4 != 2) {
    pcVar2 = pcVar6;
  }
  pvVar3 = (void *)0xe600000000000000;
  if (bVar4 != 2) {
    pvVar3 = pvVar1;
  }
  uVar5 = 0x746e6f66;
  if (bVar4 != 0) {
    uVar5 = 0x74786574;
  }
  if (bVar4 < 2) {
    pvVar3 = (void *)0xe400000000000000;
    pcVar2 = (char *)(ulong)uVar5;
  }
  SVar7.bridgeObject = pvVar3;
  SVar7.str = pcVar2;
  Swift::String::hash(param_1,SVar7);
  _swift_bridgeObjectRelease(pvVar3);
  return;
}

