// rea decompile_all
// name: FUN_1003ef908
// address: 0x1003ef908
// body: available
// range: 0x1003ef908-0x1003efa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003ef908(undefined *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  char *pcVar3;
  String SVar4;
  String SVar5;
  String separator;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  undefined *local_58;
  code *pcStack_50;
  undefined8 local_48;
  undefined *local_40;
  undefined8 uStack_38;
  
  local_58 = (undefined *)0x0;
  pcStack_50 = (code *)0xe000000000000000;
  pcVar2 = param_3;
  Swift::_StringGuts::grow(0x8c,param_2);
  local_40 = local_58;
  uStack_38 = pcStack_50;
  SVar4.bridgeObject = (void *)0x80000001005c0c20;
  SVar4.str = (char *)0xd00000000000006a;
  SVar7.bridgeObject = param_4;
  SVar7.str = pcVar2;
  Swift::String::append(SVar4,SVar7);
  local_58 = param_2.unknown;
  pcStack_50 = (code *)param_3;
  _swift_retain(param_3);
  SVar4 = Swift::String::_init(&local_58,&DAT_100737e48);
  SVar8.bridgeObject = param_4;
  SVar8.str = pcVar2;
  Swift::String::append(SVar4,SVar8);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  SVar5.bridgeObject = (void *)0x80000001005c0c90;
  SVar5.str = (char *)0xd00000000000001d;
  SVar9.bridgeObject = param_4;
  SVar9.str = pcVar2;
  Swift::String::append(SVar5,SVar9);
  pcStack_50 = thunk_FUN_1004059e8;
  local_48 = 0;
  local_58 = param_1;
  _swift_bridgeObjectRetain(param_1);
  pcVar2 = &DAT_100775f78;
  FUN_1001be828();
  pcVar3 = pcVar2;
  FUN_100404bb4();
  separator.bridgeObject = (void *)0xe100000000000000;
  separator.str = (char *)0x2c;
  SVar4 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
  _swift_bridgeObjectRelease(param_1);
  SVar10.bridgeObject = pcVar3;
  SVar10.str = pcVar2;
  Swift::String::append(SVar4,SVar10);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  SVar6.bridgeObject = (void *)0xe100000000000000;
  SVar6.str = (char *)0x5d;
  SVar11.bridgeObject = pcVar3;
  SVar11.str = pcVar2;
  Swift::String::append(SVar6,SVar11);
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = local_40;
  return auVar1;
}

