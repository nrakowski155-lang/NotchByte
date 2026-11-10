// rea decompile_all
// name: FUN_100435c2c
// address: 0x100435c2c
// body: available
// range: 0x100435c2c-0x100435d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100435c2c(undefined8 param_1,undefined8 param_2,undefined *param_3,char *param_4,
                  void *param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  _Var3.unknown = param_3;
  pcVar4 = param_4;
  FUN_10042f644(&local_100);
  if (local_c0 == 0) {
    Swift::_StringGuts::grow(0x2d,_Var3);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar5 = Swift::__typeName(SUB81(param_3,0));
    SVar6.bridgeObject = param_5;
    SVar6.str = pcVar4;
    Swift::String::append(SVar5,SVar6);
    _swift_bridgeObjectRelease(SVar5.bridgeObject);
    SVar5.bridgeObject = (void *)0x80000001005c20f0;
    SVar5.str = (char *)0xd00000000000001a;
    SVar7.bridgeObject = param_5;
    SVar7.str = pcVar4;
    Swift::String::append(SVar5,SVar7);
    uVar1 = 0xd000000000000011;
    puVar2 = (undefined8 *)0x80000001005c20d0;
    FUN_100457f58(0xd000000000000011,0x80000001005c20d0,0xd000000000000013,0x80000001005beaf0,0x20e)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = uVar1;
    _swift_willThrow();
  }
  else {
    uStack_98 = uStack_f8;
    local_a0 = local_100;
    uStack_88 = uStack_e8;
    uStack_90 = uStack_f0;
    uStack_78 = uStack_d8;
    local_80 = local_e0;
    uStack_68 = uStack_c8;
    uStack_70 = uStack_d0;
    local_60 = local_c0;
    uStack_50 = uStack_b0;
    local_58 = local_b8;
    local_48 = local_a8;
    (**(code **)(param_4 + 0x10))(param_1,&local_a0,param_3,param_4);
  }
  return;
}

