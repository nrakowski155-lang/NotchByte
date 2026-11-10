// rea decompile_all
// name: FUN_1004515ac
// address: 0x1004515ac
// body: available
// range: 0x1004515ac-0x100451733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004515ac(undefined8 param_1,undefined8 param_2,undefined *param_3,char *param_4,
                  void *param_5,long param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *pvVar5;
  String SVar6;
  String SVar7;
  String SVar8;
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
  
  _Var3.unknown = param_3;
  pcVar4 = param_4;
  pvVar5 = param_5;
  FUN_10042f644(&local_110);
  if (local_d0 == 0) {
    Swift::_StringGuts::grow(0x2d,_Var3);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar6 = Swift::__typeName(SUB81(param_5,0));
    SVar7.bridgeObject = pvVar5;
    SVar7.str = pcVar4;
    Swift::String::append(SVar6,SVar7);
    _swift_bridgeObjectRelease(SVar6.bridgeObject);
    SVar6.bridgeObject = (void *)0x80000001005c20f0;
    SVar6.str = (char *)0xd00000000000001a;
    SVar8.bridgeObject = pvVar5;
    SVar8.str = pcVar4;
    Swift::String::append(SVar6,SVar8);
    uVar1 = 0xd000000000000011;
    puVar2 = (undefined8 *)0x80000001005c20d0;
    FUN_100457f58(0xd000000000000011,0x80000001005c20d0,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = uVar1;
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
    (**(code **)(param_6 + 0x20))(param_1,&local_b0,param_3,param_4,param_5,param_6);
  }
  return;
}

