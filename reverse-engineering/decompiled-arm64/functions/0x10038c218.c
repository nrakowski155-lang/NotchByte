// rea decompile_all
// name: FUN_10038c218
// address: 0x10038c218
// body: available
// range: 0x10038c218-0x10038c2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10038c218(char *param_1,undefined8 param_2,code *param_3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  
  pcVar2 = param_1;
  (*param_3)();
  FUN_100390708();
  SVar3.bridgeObject = (void *)0xe200000000000000;
  SVar3.str = (char *)0x202c;
  SVar3 = (extension_Swift)::Swift::Sequence::_joined(SVar3);
  SVar5.bridgeObject = pcVar2;
  SVar5.str = param_1;
  Swift::String::append(SVar3,SVar5);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar4.bridgeObject = (void *)0xe100000000000000;
  SVar4.str = (char *)0x5d;
  SVar6.bridgeObject = pcVar2;
  SVar6.str = param_1;
  Swift::String::append(SVar4,SVar6);
  auVar1._8_8_ = 0xe100000000000000;
  auVar1._0_8_ = 0x5b;
  return auVar1;
}

