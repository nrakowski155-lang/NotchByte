// rea decompile_all
// name: FUN_1003efec4
// address: 0x1003efec4
// body: available
// range: 0x1003efec4-0x1003effbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003efec4(undefined *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  undefined *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_40 = 0;
  uStack_38 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x84,param_2);
  SVar3.bridgeObject = (void *)0x80000001005c0ef0;
  SVar3.str = (char *)0xd00000000000005a;
  SVar5.bridgeObject = param_4;
  SVar5.str = param_3;
  Swift::String::append(SVar3,SVar5);
  local_48 = param_1;
  _swift_bridgeObjectRetain(param_1);
  puVar2 = &DAT_100775fa0;
  FUN_1001be828(&DAT_100775fa0);
  SVar3 = Swift::String::_init(&local_48,puVar2);
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  Swift::String::append(SVar3,SVar6);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  SVar4.bridgeObject = (void *)0x80000001005c0f50;
  SVar4.str = (char *)0xd000000000000026;
  SVar7.bridgeObject = param_4;
  SVar7.str = param_3;
  Swift::String::append(SVar4,SVar7);
  local_48 = param_2.unknown;
  _swift_bridgeObjectRetain(param_2.unknown);
  SVar3 = Swift::String::_init(&local_48,puVar2);
  SVar8.bridgeObject = param_4;
  SVar8.str = param_3;
  Swift::String::append(SVar3,SVar8);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = local_40;
  return auVar1;
}

