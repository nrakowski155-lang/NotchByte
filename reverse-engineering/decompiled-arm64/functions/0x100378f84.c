// rea decompile_all
// name: FUN_100378f84
// address: 0x100378f84
// body: available
// range: 0x100378f84-0x10037901f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100378f84(void)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  code *pcVar3;
  void *in_x3;
  char *unaff_x20;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  
  pcVar2 = FUN_1003415a4;
  FUN_100341718();
  FUN_100378e5c();
  pcVar3 = FUN_100341668;
  FUN_100341718();
  SVar4.bridgeObject = pcVar2;
  SVar4.str = unaff_x20;
  SVar6.bridgeObject = in_x3;
  SVar6.str = (char *)pcVar3;
  Swift::String::append(SVar4,SVar6);
  _swift_bridgeObjectRelease(pcVar2);
  SVar5.bridgeObject = (void *)0xe100000000000000;
  SVar5.str = (char *)0x29;
  SVar7.bridgeObject = in_x3;
  SVar7.str = (char *)pcVar3;
  Swift::String::append(SVar5,SVar7);
  auVar1._8_8_ = 0xe100000000000000;
  auVar1._0_8_ = 0x28;
  return auVar1;
}

