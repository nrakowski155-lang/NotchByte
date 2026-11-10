// rea decompile_all
// name: FUN_1002680a8
// address: 0x1002680a8
// body: available
// range: 0x1002680a8-0x1002684e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002682d4) */

void FUN_1002680a8(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long unaff_x21;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *local_2b8;
  undefined8 uStack_2b0;
  ulong local_2a8;
  undefined8 uStack_2a0;
  undefined8 *local_298;
  undefined8 uStack_290;
  ulong local_288;
  undefined8 uStack_280;
  undefined8 *local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  long local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 auStack_190 [64];
  long local_150;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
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
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    puVar1 = (undefined8 *)param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar15 = param_2[6];
    puVar7 = puVar1;
    local_278 = puVar1;
    uStack_270 = uVar3;
    local_268 = uVar2;
    uStack_260 = uVar4;
    local_258 = uVar15;
    _swift_unknownObjectRetain_n(puVar1,2);
    FUN_10043af28();
    uVar11 = *puVar7;
    uVar13 = (ulong)*(byte *)(puVar7 + 1);
    FUN_10042f644(&local_250);
    if (local_210 == 0) {
      puVar7 = (undefined8 *)0xd00000000000003c;
      FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar8 = puVar7;
      FUN_10023ecf8();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar7;
      _swift_willThrow();
    }
    else {
      uStack_c8 = uStack_248;
      local_d0 = local_250;
      uStack_b8 = uStack_238;
      uStack_c0 = uStack_240;
      uStack_a8 = uStack_228;
      local_b0 = local_230;
      uStack_98 = uStack_218;
      uStack_a0 = uStack_220;
      uStack_80 = uStack_200;
      local_88 = local_208;
      local_90 = local_210;
      local_78 = local_1f8;
      puVar8 = &local_d0;
      FUN_100267bd8();
      if (unaff_x21 == 0) {
        uVar10 = param_5;
        _swift_unknownObjectRetain();
        FUN_100266ef4(&local_250);
        uVar12 = *puVar7;
        uVar14 = (ulong)*(byte *)(puVar7 + 1);
        FUN_10042f644(&local_1f0);
        if (local_1b0 != 0) {
          uStack_128 = uStack_1e8;
          local_130 = local_1f0;
          uStack_118 = uStack_1d8;
          uStack_120 = uStack_1e0;
          uStack_108 = uStack_1c8;
          local_110 = local_1d0;
          uStack_f8 = uStack_1b8;
          uStack_100 = uStack_1c0;
          uStack_e0 = uStack_1a0;
          local_e8 = local_1a8;
          local_f0 = local_1b0;
          local_d8 = local_198;
          puVar7 = &local_130;
          FUN_100267bd8();
          _swift_unknownObjectRetain();
          FUN_100266ef4(&local_1f0);
          local_2b8 = puVar8;
          uStack_2b0 = uVar11;
          local_2a8 = uVar13;
          uStack_2a0 = param_5;
          local_298 = puVar7;
          uStack_290 = uVar12;
          local_288 = uVar14;
          uStack_280 = uVar10;
          FUN_10042f644(auStack_190);
          FUN_100266ef4(auStack_190);
          if (local_150 == 0) {
            _swift_unknownObjectRelease(local_278);
            _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar15,0);
            FUN_100266cbc(param_2);
            param_1[1] = uStack_2b0;
            *param_1 = local_2b8;
            param_1[3] = uStack_2a0;
            param_1[2] = local_2a8;
            param_1[5] = uStack_290;
            param_1[4] = local_298;
            param_1[7] = uStack_280;
            param_1[6] = local_288;
            return;
          }
          puVar7 = (undefined8 *)0xd000000000000019;
          FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                        0x32);
          puVar8 = puVar7;
          FUN_10023ecf8();
          _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
          *puVar8 = puVar7;
          _swift_willThrow();
          _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar15,0);
          FUN_100268508(&local_2b8);
          _swift_unknownObjectRelease(local_278);
          goto LAB_10026837c;
        }
        puVar7 = (undefined8 *)0xd00000000000003c;
        FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar9 = puVar7;
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
        *puVar9 = puVar7;
        _swift_willThrow();
        _swift_unknownObjectRelease(puVar8);
      }
      else {
        FUN_100266ef4(&local_250);
      }
    }
    _swift_unknownObjectRelease(local_278);
    _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar15,0);
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_10023ecf8();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
LAB_10026837c:
  FUN_100266cbc(param_2);
  return;
}

