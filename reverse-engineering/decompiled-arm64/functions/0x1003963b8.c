// rea decompile_all
// name: FUN_1003963b8
// address: 0x1003963b8
// body: available
// range: 0x1003963b8-0x10039681f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100396794) */

ulong FUN_1003963b8(code *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulong uVar4;
  ulong *unaff_x20;
  long unaff_x21;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 local_340;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  uVar7 = *unaff_x20;
  uVar6 = *(ulong *)(uVar7 + 0x10);
  if (uVar6 == 0) {
    return 0;
  }
  lVar8 = 0;
  uVar5 = 0;
  while( true ) {
    lVar1 = uVar7 + lVar8;
    uStack_a8 = *(undefined8 *)(lVar1 + 0x28);
    local_b0 = *(undefined8 *)(lVar1 + 0x20);
    uStack_98 = *(undefined8 *)(lVar1 + 0x38);
    local_a0 = *(undefined8 *)(lVar1 + 0x30);
    uStack_88 = *(undefined8 *)(lVar1 + 0x48);
    local_90 = *(undefined8 *)(lVar1 + 0x40);
    uStack_78 = *(undefined8 *)(lVar1 + 0x58);
    uStack_80 = *(undefined8 *)(lVar1 + 0x50);
    local_70 = *(undefined1 *)(lVar1 + 0x60);
    uStack_d8 = *(undefined8 *)(lVar1 + 0x48);
    local_e0 = *(undefined8 *)(lVar1 + 0x40);
    uStack_c8 = *(undefined8 *)(lVar1 + 0x58);
    uStack_d0 = *(undefined8 *)(lVar1 + 0x50);
    local_c0 = *(undefined1 *)(lVar1 + 0x60);
    uStack_f8 = *(undefined8 *)(lVar1 + 0x28);
    local_100 = *(undefined8 *)(lVar1 + 0x20);
    uStack_e8 = *(undefined8 *)(lVar1 + 0x38);
    uStack_f0 = *(undefined8 *)(lVar1 + 0x30);
    FUN_10033aa7c(&local_b0,FUN_1003415b4);
    uVar4 = 0;
    (*param_1)();
    if (unaff_x21 != 0) {
      uStack_128 = uStack_d8;
      local_130 = local_e0;
      uStack_118 = uStack_c8;
      uStack_120 = uStack_d0;
      local_110 = local_c0;
      uStack_148 = uStack_f8;
      local_150 = local_100;
      uStack_138 = uStack_e8;
      uStack_140 = uStack_f0;
      FUN_10033aa7c(&local_150,FUN_100341668);
      return uVar5;
    }
    uStack_128 = uStack_d8;
    local_130 = local_e0;
    uStack_118 = uStack_c8;
    uStack_120 = uStack_d0;
    local_110 = local_c0;
    uStack_148 = uStack_f8;
    local_150 = local_100;
    uStack_138 = uStack_e8;
    uStack_140 = uStack_f0;
    FUN_10033aa7c(&local_150,FUN_100341668);
    if ((uVar4 & 1) != 0) break;
    uVar5 = uVar5 + 1;
    lVar8 = lVar8 + 0x48;
    if (uVar6 == uVar5) {
      return *(ulong *)(uVar7 + 0x10);
    }
  }
  if (*(ulong *)(uVar7 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100396810);
    (*pcVar3)();
  }
  if (*(ulong *)(uVar7 + 0x10) - 1 == uVar5) {
    return uVar5;
  }
  uVar6 = uVar5 + 1;
  uVar4 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar4 & 1) == 0) {
    thunk_FUN_100334e88();
  }
  *unaff_x20 = uVar7;
  if (uVar6 < *(ulong *)(uVar7 + 0x10)) {
    lVar8 = lVar8 + 0x68;
    do {
      puVar2 = (undefined8 *)(uVar7 + lVar8);
      uStack_198 = puVar2[1];
      local_1a0 = *puVar2;
      uStack_188 = puVar2[3];
      local_190 = puVar2[2];
      uStack_178 = puVar2[5];
      local_180 = puVar2[4];
      uStack_168 = puVar2[7];
      uStack_170 = puVar2[6];
      local_160 = *(undefined1 *)(puVar2 + 8);
      uStack_1c8 = puVar2[5];
      local_1d0 = puVar2[4];
      uStack_1b8 = puVar2[7];
      uStack_1c0 = puVar2[6];
      local_1b0 = *(undefined1 *)(puVar2 + 8);
      uStack_1e8 = puVar2[1];
      local_1f0 = *puVar2;
      uStack_1d8 = puVar2[3];
      uStack_1e0 = puVar2[2];
      FUN_10033aa7c(&local_1a0,FUN_1003415b4);
      uVar4 = 0;
      (*param_1)();
      uStack_218 = uStack_1c8;
      local_220 = local_1d0;
      uStack_208 = uStack_1b8;
      uStack_210 = uStack_1c0;
      local_200 = local_1b0;
      uStack_238 = uStack_1e8;
      local_240 = local_1f0;
      uStack_228 = uStack_1d8;
      uStack_230 = uStack_1e0;
      FUN_10033aa7c(&local_240,FUN_100341668);
      if ((uVar4 & 1) == 0) {
        if (uVar6 != uVar5) {
          if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100396800);
            (*pcVar3)();
          }
          if (*(ulong *)(uVar7 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100396804);
            (*pcVar3)();
          }
          puVar9 = (undefined8 *)(uVar7 + 0x20 + uVar5 * 0x48);
          uStack_378 = puVar9[1];
          local_380 = *puVar9;
          uStack_368 = puVar9[3];
          local_370 = puVar9[2];
          uStack_358 = puVar9[5];
          local_360 = puVar9[4];
          uStack_348 = puVar9[7];
          uStack_350 = puVar9[6];
          local_340 = *(undefined1 *)(puVar9 + 8);
          if (*(ulong *)(uVar7 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100396808);
            (*pcVar3)();
          }
          uStack_328 = puVar2[1];
          local_330 = *puVar2;
          uStack_318 = puVar2[3];
          local_320 = puVar2[2];
          uStack_308 = puVar2[5];
          local_310 = puVar2[4];
          uStack_2f8 = puVar2[7];
          uStack_300 = puVar2[6];
          local_2f0 = *(undefined1 *)(puVar2 + 8);
          FUN_10033aa7c(&local_330,FUN_1003415b4);
          FUN_10033aa7c(&local_330,FUN_1003415b4);
          FUN_10033aa7c(&local_380,FUN_1003415b4);
          uStack_2d8 = puVar9[1];
          local_2e0 = *puVar9;
          uStack_2c8 = puVar9[3];
          local_2d0 = puVar9[2];
          uStack_2b8 = puVar9[5];
          local_2c0 = puVar9[4];
          uStack_2a8 = puVar9[7];
          uStack_2b0 = puVar9[6];
          local_2a0 = *(undefined1 *)(puVar9 + 8);
          *(undefined1 *)(puVar9 + 8) = local_2f0;
          puVar9[5] = uStack_308;
          puVar9[4] = local_310;
          puVar9[7] = uStack_2f8;
          puVar9[6] = uStack_300;
          puVar9[3] = uStack_318;
          puVar9[2] = local_320;
          puVar9[1] = uStack_328;
          *puVar9 = local_330;
          FUN_10033aa7c(&local_2e0,FUN_100341668);
          FUN_10033aa7c(&local_330,FUN_100341668);
          FUN_10033aa7c(&local_380,FUN_1003415b4);
          if (*(ulong *)(uVar7 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10039680c);
            (*pcVar3)();
          }
          uStack_288 = puVar2[1];
          local_290 = *puVar2;
          uStack_278 = puVar2[3];
          local_280 = puVar2[2];
          uStack_268 = puVar2[5];
          local_270 = puVar2[4];
          uStack_258 = puVar2[7];
          uStack_260 = puVar2[6];
          local_250 = *(undefined1 *)(puVar2 + 8);
          *(undefined1 *)(puVar2 + 8) = local_340;
          puVar2[5] = uStack_358;
          puVar2[4] = local_360;
          puVar2[7] = uStack_348;
          puVar2[6] = uStack_350;
          puVar2[3] = uStack_368;
          puVar2[2] = local_370;
          puVar2[1] = uStack_378;
          *puVar2 = local_380;
          FUN_10033aa7c(&local_290,FUN_100341668);
          FUN_10033aa7c(&local_380,FUN_100341668);
        }
        uVar4 = *(ulong *)(uVar7 + 0x10);
        if (uVar4 <= uVar5) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003967fc);
          (*pcVar3)();
        }
        uVar5 = uVar5 + 1;
      }
      else {
        uVar4 = *(ulong *)(uVar7 + 0x10);
      }
      if (uVar4 <= uVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003967f8);
        (*pcVar3)();
      }
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar4) {
        *unaff_x20 = uVar7;
        return uVar5;
      }
      lVar8 = lVar8 + 0x48;
    } while (uVar6 < uVar4);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100396794);
  (*pcVar3)();
}

