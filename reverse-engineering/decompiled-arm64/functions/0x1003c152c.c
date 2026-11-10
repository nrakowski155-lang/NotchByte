// rea decompile_all
// name: FUN_1003c152c
// address: 0x1003c152c
// body: available
// range: 0x1003c152c-0x1003c187b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003c1804) */
/* WARNING: Removing unreachable block (ram,0x0001003c16c0) */
/* WARNING: Removing unreachable block (ram,0x0001003c16c8) */
/* WARNING: Removing unreachable block (ram,0x0001003c16d0) */

void FUN_1003c152c(void *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  long local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined1 auStack_4f8 [160];
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  long local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined1 auStack_3f8 [104];
  undefined1 auStack_390 [448];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  puVar4 = param_2;
  FUN_10043af40();
  uVar3 = *puVar4;
  uVar1 = *(undefined1 *)(puVar4 + 1);
  FUN_10042f644(&local_558);
  if (local_518 == 0) {
    puVar4 = (undefined8 *)0xd000000000000035;
    FUN_100457cbc(0xd000000000000035,0x80000001005c0180,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar2 = puVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = puVar4;
    _swift_willThrow();
  }
  else {
    uStack_168 = uStack_550;
    local_170 = local_558;
    uStack_158 = uStack_540;
    local_160 = local_548;
    uStack_148 = uStack_530;
    local_150 = local_538;
    uStack_138 = uStack_520;
    local_140 = local_528;
    uStack_120 = uStack_508;
    local_128 = local_510;
    local_130 = local_518;
    local_118 = local_500;
    FUN_1003a4d60(auStack_4f8,&local_170,uVar3,uVar1);
    if (unaff_x21 == 0) {
      FUN_10042f644(&local_458);
      if (local_418 == 0) {
        puVar4 = (undefined8 *)0xd000000000000039;
        FUN_100457cbc(0xd000000000000039,0x80000001005c01c0,0xd000000000000013,0x80000001005aa230,
                      0x3b1);
        puVar2 = puVar4;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
        *puVar2 = puVar4;
        _swift_willThrow();
        FUN_1003a4fc8(auStack_4f8);
      }
      else {
        uStack_1c8 = uStack_450;
        local_1d0 = local_458;
        uStack_1b8 = uStack_440;
        uStack_1c0 = uStack_448;
        uStack_1a8 = uStack_430;
        local_1b0 = local_438;
        uStack_198 = uStack_420;
        local_1a0 = uStack_428;
        uStack_180 = uStack_408;
        local_188 = local_410;
        local_190 = local_418;
        local_178 = local_400;
        puVar4 = &local_1d0;
        FUN_1003a6a4c(auStack_3f8);
        FUN_10043b0a8();
        FUN_1003c6f4c(&local_5b0,param_2,*puVar4,*(undefined1 *)(puVar4 + 1));
        uStack_e8 = uStack_588;
        local_f0 = local_590;
        uStack_d8 = uStack_578;
        uStack_e0 = uStack_580;
        uStack_c8 = uStack_568;
        local_d0 = local_570;
        local_c0 = local_560;
        uStack_108 = uStack_5a8;
        local_110 = local_5b0;
        uStack_f8 = uStack_598;
        uStack_100 = uStack_5a0;
        FUN_1003c1220(&local_5b0,param_2,0,2);
        uStack_88 = uStack_588;
        local_90 = local_590;
        uStack_78 = uStack_578;
        uStack_80 = uStack_580;
        uStack_68 = uStack_568;
        local_70 = local_570;
        local_60 = local_560;
        uStack_a8 = uStack_5a8;
        local_b0 = local_5b0;
        uStack_98 = uStack_598;
        uStack_a0 = uStack_5a0;
        FUN_1003bc304(param_2,1,2);
        if (param_2 == (undefined8 *)0x0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          _swift_bridgeObjectRetain();
          puVar4 = param_2;
          FUN_10033ebb8();
          _swift_bridgeObjectRelease(param_2);
        }
        FUN_1003c2ec8(auStack_390,auStack_4f8,auStack_3f8,&local_110,&local_b0,puVar4);
        _memcpy(param_1,auStack_390,0x1c0);
      }
    }
  }
  return;
}

