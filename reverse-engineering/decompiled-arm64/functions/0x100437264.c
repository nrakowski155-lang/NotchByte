// rea decompile_all
// name: FUN_100437264
// address: 0x100437264
// body: available
// range: 0x100437264-0x1004372ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100437264(undefined *param_1,undefined8 param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  ArraySlice AVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  
  AVar2.unknown = param_1;
  _swift_unknownObjectRetain();
  SVar3 = Swift::ArraySlice::get_description(AVar2);
  SVar4.bridgeObject = param_4;
  SVar4.str = param_3;
  Swift::String::append(SVar3,SVar4);
  _swift_unknownObjectRelease(param_1);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar3.bridgeObject = (void *)0xe100000000000000;
  SVar3.str = (char *)0x29;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar3,SVar5);
  auVar1._8_8_ = 0xe800000000000000;
  auVar1._0_8_ = 0x28796e41314e5341;
  return auVar1;
}

