// rea decompile_all
// name: FUN_100540b38
// address: 0x100540b38
// body: available
// range: 0x100540b38-0x100540bff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100540bfc to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100540b38(Hasher param_1)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  byte bVar4;
  char *pcVar5;
  byte *unaff_x20;
  String SVar6;
  
  bVar4 = *unaff_x20;
  pcVar1 = (char *)0x656b6f727473;
  if (bVar4 != 3) {
    pcVar1 = (char *)0x6e696c7265646e75;
  }
  pvVar2 = (void *)0xe600000000000000;
  if (bVar4 != 3) {
    pvVar2 = (void *)0xe900000000000065;
  }
  pvVar3 = (void *)0xed00006867756f72;
  pcVar5 = (char *)0x6874656b69727473;
  if (bVar4 != 2) {
    pvVar3 = pvVar2;
    pcVar5 = pcVar1;
  }
  pcVar1 = (char *)0x756f726765726f66;
  if (bVar4 != 0) {
    pcVar1 = (char *)0x756f72676b636162;
  }
  if (bVar4 < 2) {
    pvVar3 = (void *)0xea0000000000646e;
    pcVar5 = pcVar1;
  }
  SVar6.bridgeObject = pvVar3;
  SVar6.str = pcVar5;
  Swift::String::hash(param_1,SVar6);
  _swift_bridgeObjectRelease(pvVar3);
  return;
}

