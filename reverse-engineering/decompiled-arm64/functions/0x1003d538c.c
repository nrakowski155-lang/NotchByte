// rea decompile_all
// name: FUN_1003d538c
// address: 0x1003d538c
// body: available
// range: 0x1003d538c-0x1003d58ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d538c(long *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  long unaff_x21;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined *local_328 [3];
  undefined *local_310;
  undefined *local_308;
  undefined1 auStack_300 [96];
  undefined *local_2a0;
  undefined *puStack_298;
  long local_290;
  long lStack_288;
  long lStack_280;
  long lStack_278;
  long local_270;
  long lStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  
  if (DAT_100772cf8 != -1) {
    _swift_once(&DAT_100772cf8,FUN_1003d6588);
  }
  uStack_d8 = DAT_100783778;
  local_e0 = DAT_100783770;
  uStack_c8 = DAT_100783788;
  uStack_d0 = DAT_100783780;
  uStack_b8 = DAT_100783798;
  local_c0 = DAT_100783790;
  uStack_a8 = DAT_1007837a8;
  uStack_b0 = DAT_1007837a0;
  FUN_10026ac84(&local_e0);
  puVar3 = &local_e0;
  FUN_1003d6f28(puVar3,param_2);
  FUN_10026ac50(&local_e0);
  if (((ulong)puVar3 & 1) == 0) {
    FUN_10026ac84(param_2);
    if (DAT_100772d00 != -1) {
      _swift_once(&DAT_100772d00,FUN_1003d6628);
    }
    uStack_118 = uRam00000001007837b8;
    local_120 = _DAT_1007837b0;
    uStack_108 = uRam00000001007837c8;
    uStack_110 = _DAT_1007837c0;
    uStack_f8 = uRam00000001007837d8;
    local_100 = _DAT_1007837d0;
    uStack_e8 = uRam00000001007837e8;
    uStack_f0 = _DAT_1007837e0;
    FUN_10026ac84(&local_120);
    puVar3 = &local_120;
    FUN_1003d6f28(puVar3,param_2);
    FUN_10026ac50(&local_120);
    FUN_10026ac50(param_2);
    if (((ulong)puVar3 & 1) == 0) {
      FUN_10026ac84(param_2);
      if (DAT_100772d08 != -1) {
        _swift_once(&DAT_100772d08,FUN_1003d66c8);
      }
      uStack_158 = uRam00000001007837f8;
      local_160 = _DAT_1007837f0;
      uStack_148 = uRam0000000100783808;
      uStack_150 = _DAT_100783800;
      uStack_138 = uRam0000000100783818;
      local_140 = _DAT_100783810;
      uStack_128 = uRam0000000100783828;
      uStack_130 = _DAT_100783820;
      FUN_10026ac84(&local_160);
      puVar3 = &local_160;
      FUN_1003d6f28(puVar3,param_2);
      FUN_10026ac50(&local_160);
      FUN_10026ac50(param_2);
      if (((ulong)puVar3 & 1) == 0) {
        FUN_10026ac84(param_2);
        if (DAT_100772d10 != -1) {
          _swift_once(&DAT_100772d10,FUN_1003d6768);
        }
        uStack_198 = DAT_100783838;
        local_1a0 = DAT_100783830;
        uStack_188 = DAT_100783848;
        uStack_190 = DAT_100783840;
        uStack_178 = DAT_100783858;
        local_180 = DAT_100783850;
        uStack_168 = DAT_100783868;
        uStack_170 = DAT_100783860;
        FUN_10026ac84(&local_1a0);
        puVar3 = &local_1a0;
        FUN_1003d6f28(puVar3,param_2);
        FUN_10026ac50(&local_1a0);
        FUN_10026ac50(param_2);
        if (((ulong)puVar3 & 1) == 0) {
          FUN_10026ac84(param_2);
          if (DAT_100772d18 != -1) {
            _swift_once(&DAT_100772d18,FUN_1003d6808);
          }
          uStack_1d8 = uRam0000000100783878;
          local_1e0 = _DAT_100783870;
          uStack_1c8 = uRam0000000100783888;
          uStack_1d0 = _DAT_100783880;
          uStack_1b8 = uRam0000000100783898;
          local_1c0 = _DAT_100783890;
          uStack_1a8 = uRam00000001007838a8;
          uStack_1b0 = _DAT_1007838a0;
          FUN_10026ac84(&local_1e0);
          puVar3 = &local_1e0;
          FUN_1003d6f28(puVar3,param_2);
          FUN_10026ac50(&local_1e0);
          FUN_10026ac50(param_2);
          if (((ulong)puVar3 & 1) == 0) {
            FUN_10026ac84(param_2);
            if (DAT_100772d20 != -1) {
              _swift_once(&DAT_100772d20,FUN_1003d68a8);
            }
            uStack_218 = uRam00000001007838b8;
            local_220 = _DAT_1007838b0;
            uStack_208 = uRam00000001007838c8;
            uStack_210 = _DAT_1007838c0;
            uStack_1f8 = uRam00000001007838d8;
            local_200 = _DAT_1007838d0;
            uStack_1e8 = uRam00000001007838e8;
            uStack_1f0 = _DAT_1007838e0;
            FUN_10026ac84(&local_220);
            puVar3 = &local_220;
            FUN_1003d6f28(puVar3,param_2);
            FUN_10026ac50(&local_220);
            FUN_10026ac50(param_2);
            if (((ulong)puVar3 & 1) == 0) {
              FUN_10026ac84(param_2);
              if (DAT_100772d28 != -1) {
                _swift_once(&DAT_100772d28,FUN_1003d6948);
              }
              uStack_258 = uRam00000001007838f8;
              local_260 = _DAT_1007838f0;
              uStack_248 = uRam0000000100783908;
              uStack_250 = _DAT_100783900;
              uStack_238 = uRam0000000100783918;
              local_240 = _DAT_100783910;
              uStack_228 = uRam0000000100783928;
              uStack_230 = _DAT_100783920;
              FUN_10026ac84(&local_260);
              uVar4 = 0;
              puVar9 = param_2;
              FUN_1003d6f28();
              FUN_10026ac50(&local_260);
              puVar3 = param_2;
              FUN_10026ac50();
              if ((uVar4 & 1) == 0) {
                FUN_1003d6b04();
                FUN_100377390();
                _swift_bridgeObjectRelease();
                FUN_100341530();
                _swift_allocError(&DAT_100731d78,puVar9,0,0);
                *puVar9 = puVar3;
                _swift_willThrow();
                goto LAB_1003d5540;
              }
            }
          }
        }
        lVar12 = *param_3;
        puVar5 = &DAT_1007741e8;
        FUN_1001be828();
        puVar6 = puVar5;
        local_310 = puVar5;
        FUN_1003d5ea4();
        puVar7 = &DAT_100735e70;
        local_308 = puVar6;
        _swift_allocObject(&DAT_100735e70,0x30,7);
        *(long *)(puVar7 + 0x10) = lVar12;
        lVar13 = param_3[1];
        *(long *)(puVar7 + 0x20) = param_3[2];
        *(long *)(puVar7 + 0x18) = lVar13;
        *(long *)(puVar7 + 0x28) = param_3[3];
        ppuVar8 = local_328;
        local_328[0] = puVar7;
        FUN_10003655c(ppuVar8,puVar5);
        puVar7 = ppuVar8[2];
        puVar6 = ppuVar8[3];
        if (SBORROW8((ulong)puVar6 >> 1,(long)puVar7)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d58b8);
          (*pcVar2)();
        }
        puVar5 = ppuVar8[1] + (long)puVar7;
        _swift_unknownObjectRetain(lVar12);
        puVar7 = puVar5 + (((ulong)puVar6 >> 1) - (long)puVar7);
        FUN_100243398();
        FUN_100009f08(local_328);
        FUN_100266d4c(param_3);
        FUN_10026ac50(param_2);
        uVar10 = 1;
        goto LAB_1003d57b0;
      }
    }
  }
  puVar3 = (undefined8 *)*param_3;
  lVar13 = param_3[1];
  lVar12 = param_3[2];
  lVar1 = param_3[3];
  puVar9 = puVar3;
  _swift_unknownObjectRetain();
  FUN_10043af40();
  uVar11 = *puVar9;
  uVar10 = *(undefined1 *)(puVar9 + 1);
  FUN_100265dec(auStack_300,puVar3,lVar13,lVar12,lVar1);
  if (unaff_x21 != 0) {
    FUN_100266d4c(param_3);
LAB_1003d5540:
    FUN_100266d4c(param_3);
    FUN_10026ac50(param_2);
    return;
  }
  FUN_100420274(&local_2a0,auStack_300,uVar11,uVar10);
  lStack_98 = lStack_288;
  local_a0 = local_290;
  lStack_88 = lStack_278;
  lStack_90 = lStack_280;
  lStack_78 = lStack_268;
  local_80 = local_270;
  FUN_100266d4c(param_3);
  FUN_100266d4c(param_3);
  FUN_10026ac50(param_2);
  uVar10 = 0;
  puVar5 = local_2a0;
  puVar7 = puStack_298;
LAB_1003d57b0:
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar7;
  param_1[3] = lStack_98;
  param_1[2] = local_a0;
  param_1[5] = lStack_88;
  param_1[4] = lStack_90;
  param_1[7] = lStack_78;
  param_1[6] = local_80;
  *(undefined1 *)(param_1 + 8) = uVar10;
  return;
}

