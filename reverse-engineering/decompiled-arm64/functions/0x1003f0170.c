// rea decompile_all
// name: FUN_1003f0170
// address: 0x1003f0170
// body: available
// range: 0x1003f0170-0x1003f024b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003f0170(undefined8 param_1,_StringGuts param_2,undefined8 param_3,void *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  code *pcVar3;
  long extraout_x8;
  String SVar4;
  String SVar5;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar2 = 0;
  FUN_100344010();
  pcVar3 = FUN_100344010;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  local_50 = 0;
  local_48 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x27,param_2);
  _swift_bridgeObjectRelease(local_48);
  local_50 = 0xd000000000000025;
  local_48 = 0x80000001005c1080;
  FUN_100009368();
  SVar4 = Swift::String::_init((long)&local_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar2);
  SVar5.bridgeObject = param_4;
  SVar5.str = (char *)pcVar3;
  Swift::String::append(SVar4,SVar5);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  auVar1._8_8_ = local_48;
  auVar1._0_8_ = local_50;
  return auVar1;
}

