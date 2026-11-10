// rea decompile_all
// name: FUN_100387fa0
// address: 0x100387fa0
// body: available
// range: 0x100387fa0-0x10038800b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100387fa0(undefined8 param_1,void *param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  ushort *unaff_x20;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  
  pcVar2 = (char *)(ulong)*unaff_x20;
  FUN_1003879f8();
  SVar3.bridgeObject = param_2;
  SVar3.str = pcVar2;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar3,SVar5);
  _swift_bridgeObjectRelease(param_2);
  SVar4.bridgeObject = (void *)0xe100000000000000;
  SVar4.str = (char *)0x29;
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar4,SVar6);
  auVar1._8_8_ = 0xe900000000000028;
  auVar1._0_8_ = 0x656761735579654b;
  return auVar1;
}

