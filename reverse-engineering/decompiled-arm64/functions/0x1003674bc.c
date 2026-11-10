// rea decompile_all
// name: FUN_1003674bc
// address: 0x1003674bc
// body: available
// range: 0x1003674bc-0x100367617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1003674bc(char *param_1,undefined *param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  String SVar3;
  String SVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  _Var2.unknown = param_2;
  FUN_10042f644(&local_f0);
  if (local_b0 == 0) {
    Swift::_StringGuts::grow(0x2e,_Var2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    FUN_10043b280();
    SVar3.bridgeObject = param_2;
    SVar3.str = param_1;
    SVar4.bridgeObject = param_4;
    SVar4.str = param_3;
    Swift::String::append(SVar3,SVar4);
    _swift_bridgeObjectRelease(param_2);
    param_1 = (char *)0xd000000000000031;
    puVar1 = (undefined8 *)0x80000001005bef20;
    FUN_100457cbc(0xd000000000000031,0x80000001005bef20,0xd000000000000013,0x80000001005aa230,0x8a);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar1,0,0);
    *puVar1 = param_1;
    _swift_willThrow();
  }
  else {
    uStack_88 = uStack_e8;
    local_90 = local_f0;
    uStack_78 = uStack_d8;
    uStack_80 = uStack_e0;
    uStack_68 = uStack_c8;
    local_70 = local_d0;
    uStack_58 = uStack_b8;
    uStack_60 = uStack_c0;
    local_50 = local_b0;
    uStack_40 = uStack_a0;
    local_48 = local_a8;
    local_38 = local_98;
    FUN_10036aa54(param_1,param_2,&local_90);
    FUN_100266ef4(&local_f0);
  }
  return param_1;
}

