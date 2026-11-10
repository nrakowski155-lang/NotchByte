// rea decompile_all
// name: FUN_1003d1d80
// address: 0x1003d1d80
// body: available
// range: 0x1003d1d80-0x1003d2077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d1fc8) */
/* WARNING: Removing unreachable block (ram,0x0001003d1e54) */
/* WARNING: Removing unreachable block (ram,0x0001003d1fd8) */

void FUN_1003d1d80(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  void *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *pvVar7;
  long unaff_x21;
  _StringGuts _Var8;
  char *pcVar9;
  String SVar10;
  String SVar11;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined1 auStack_180 [40];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  puVar1 = param_2;
  FUN_10043af28();
  _Var8.unknown = (undefined *)*puVar1;
  pcVar9 = (char *)(ulong)*(byte *)(puVar1 + 1);
  FUN_10042f644(&local_1e0);
  if (local_1a0 == 0) {
    puVar1 = (undefined8 *)0xd00000000000002e;
    FUN_100457cbc(0xd00000000000002e,0x80000001005be700,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar2 = puVar1;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = puVar1;
    _swift_willThrow();
  }
  else {
    uStack_c8 = uStack_1d8;
    local_d0 = local_1e0;
    uStack_b8 = uStack_1c8;
    uStack_c0 = uStack_1d0;
    uStack_a8 = uStack_1b8;
    local_b0 = local_1c0;
    uStack_98 = uStack_1a8;
    uStack_a0 = uStack_1b0;
    uStack_80 = uStack_190;
    local_88 = local_198;
    local_90 = local_1a0;
    local_78 = local_188;
    puVar1 = &local_d0;
    FUN_1003a6070();
    if (unaff_x21 == 0) {
      if (puVar1 == (undefined8 *)0x1) {
        FUN_10043af10();
        uVar3 = *puVar1;
        uVar5 = (ulong)*(byte *)(puVar1 + 1);
        puVar1 = param_2;
        FUN_1003cbcb4(param_2,uVar3,uVar5);
        uVar4 = 0;
        uVar6 = 2;
        puVar2 = param_2;
        pvVar7 = param_5;
        FUN_1003d15bc(param_2,0,2);
        FUN_1003d1914(auStack_180,param_2,1,2);
        FUN_1003d39e4(&local_158,puVar1,uVar3,uVar5,param_5,puVar2,uVar4,uVar6,pvVar7,auStack_180);
        param_1[0xd] = uStack_f0;
        param_1[0xc] = local_f8;
        param_1[0xf] = uStack_e0;
        param_1[0xe] = local_e8;
        param_1[0x10] = local_d8;
        param_1[5] = uStack_130;
        param_1[4] = local_138;
        param_1[7] = uStack_120;
        param_1[6] = local_128;
        param_1[9] = uStack_110;
        param_1[8] = local_118;
        param_1[0xb] = uStack_100;
        param_1[10] = local_108;
        param_1[1] = uStack_150;
        *param_1 = local_158;
        param_1[3] = uStack_140;
        param_1[2] = local_148;
      }
      else {
        Swift::_StringGuts::grow(0x12,_Var8);
        _swift_bridgeObjectRelease(0xe000000000000000);
        SVar10 = Swift::CustomStringConvertible::get_description();
        SVar11.bridgeObject = param_5;
        SVar11.str = pcVar9;
        Swift::String::append(SVar10,SVar11);
        _swift_bridgeObjectRelease(SVar10.bridgeObject);
        uVar3 = 0xd000000000000010;
        puVar1 = (undefined8 *)0x80000001005c0390;
        FUN_100457cbc(0xd000000000000010,0x80000001005c0390,0xd000000000000019,0x80000001005c0350,
                      0x3f);
        _swift_bridgeObjectRelease();
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar1,0,0);
        *puVar1 = uVar3;
        _swift_willThrow();
      }
    }
  }
  return;
}

