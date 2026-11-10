// rea decompile_all
// name: FUN_1004531dc
// address: 0x1004531dc
// body: available
// range: 0x1004531dc-0x100453397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004531dc(undefined8 param_1,char *param_2,char *param_3,void *param_4,bool param_5)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  char *pcVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  _Var2.unknown = param_2;
  pcVar3 = param_3;
  FUN_10042f644(&local_110);
  if (local_d0 == 0) {
    Swift::_StringGuts::grow(0x33,_Var2);
    SVar4.bridgeObject = (void *)0x80000001005c00d0;
    SVar4.str = (char *)0xd00000000000001f;
    SVar7.bridgeObject = param_4;
    SVar7.str = pcVar3;
    Swift::String::append(SVar4,SVar7);
    SVar4 = Swift::__typeName(param_5);
    SVar8.bridgeObject = param_4;
    SVar8.str = pcVar3;
    Swift::String::append(SVar4,SVar8);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    SVar5.bridgeObject = (void *)0x80000001005c0110;
    SVar5.str = (char *)0xd000000000000010;
    SVar9.bridgeObject = param_4;
    SVar9.str = pcVar3;
    Swift::String::append(SVar5,SVar9);
    FUN_10043b280();
    SVar6.bridgeObject = param_3;
    SVar6.str = param_2;
    SVar10.bridgeObject = param_4;
    SVar10.str = pcVar3;
    Swift::String::append(SVar6,SVar10);
    _swift_bridgeObjectRelease(param_3);
    param_1 = 0;
    puVar1 = (undefined8 *)0xe000000000000000;
    FUN_100457f58(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0x5f);
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar1,0,0);
    *puVar1 = param_1;
    _swift_willThrow();
  }
  else {
    uStack_a8 = uStack_108;
    local_b0 = local_110;
    uStack_98 = uStack_f8;
    uStack_a0 = uStack_100;
    uStack_88 = uStack_e8;
    local_90 = local_f0;
    uStack_78 = uStack_d8;
    uStack_80 = uStack_e0;
    local_70 = local_d0;
    uStack_60 = uStack_c0;
    local_68 = local_c8;
    local_58 = local_b8;
    FUN_10045304c();
    FUN_100266ef4(&local_110);
  }
  return param_1;
}

