// rea decompile_all
// name: FUN_100257a64
// address: 0x100257a64
// body: available
// range: 0x100257a64-0x100257f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100257a64(long param_1)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar11;
  ulong uVar12;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auStack_3c0 [8];
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  char local_2c0;
  undefined1 local_2bf;
  long local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  char local_1f0;
  undefined1 auStack_1e0 [24];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [24];
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined1 uStack_98;
  undefined7 local_97;
  undefined1 uStack_90;
  undefined8 uStack_8f;
  ulong local_80;
  ulong uStack_78;
  
  lVar14 = *(long *)(param_1 + 0x10);
  if (lVar14 != 0) {
    _swift_bridgeObjectRetain_n(param_1,2);
    _swift_beginAccess(unaff_x20 + 0x78,auStack_108,0,0);
    puVar9 = (ulong *)(param_1 + 0x28);
    do {
      uStack_b8 = puVar9[6];
      uStack_c0 = puVar9[5];
      uStack_a8 = puVar9[8];
      local_b0 = puVar9[7];
      uStack_a0 = puVar9[9];
      uStack_98 = (undefined1)puVar9[10];
      uStack_8f = *(undefined8 *)((long)puVar9 + 0x59);
      local_97 = (undefined7)*(undefined8 *)((long)puVar9 + 0x51);
      uStack_90 = (undefined1)((ulong)*(undefined8 *)((long)puVar9 + 0x51) >> 0x38);
      uStack_e8 = *puVar9;
      local_f0 = puVar9[-1];
      uStack_d8 = puVar9[2];
      uStack_e0 = puVar9[1];
      uStack_c8 = puVar9[4];
      local_d0 = puVar9[3];
      uVar18 = puVar9[1];
      uVar17 = *puVar9;
      local_80 = uVar17;
      uStack_78 = uVar18;
      if (uVar18 == 0) {
        puVar9 = &local_f0;
        FUN_100248d4c(puVar9);
        if (DAT_10076ece0 != -1) {
          puVar9 = (ulong *)&DAT_10076ece0;
          _swift_once(&DAT_10076ece0,FUN_10024e830);
        }
        FUN_100235eec();
        _swift_allocError(&DAT_10071e1c0,puVar9,0,0);
        FUN_10024e6c8(&DAT_1007830c0);
        _swift_willThrow();
        FUN_100248dc0(&local_f0);
        _swift_bridgeObjectRelease_n(param_1,2);
        return;
      }
      lVar2 = *(long *)(unaff_x20 + 0x158);
      uVar4 = *(undefined8 *)(unaff_x20 + 0x160);
      lVar15 = unaff_x20 + 0x140;
      FUN_10003655c(lVar15,lVar2);
      lVar3 = *(long *)(unaff_x20 + 0x180);
      uVar5 = *(undefined8 *)(unaff_x20 + 0x188);
      lVar13 = unaff_x20 + 0x168;
      FUN_10003655c(lVar13,lVar3);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
      puVar16 = auStack_3c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(extraout_x12 + 0x10))(puVar16,lVar15,lVar2);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
      lVar15 = (long)puVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(extraout_x12_00 + 0x10))(lVar15,lVar13,lVar3);
      FUN_100248d4c(&local_f0);
      FUN_100248d4c(&local_f0);
      FUN_10000988c(&local_80);
      FUN_10024c330(&local_1c8,&local_f0,puVar16,lVar15,lVar2,lVar3,uVar4,uVar5);
      FUN_10025b0f0(&local_1c8,&local_380);
      local_2c0 = '\x01';
      _swift_beginAccess(unaff_x20 + 0x70,auStack_1e0,0x21,0);
      uStack_208 = uStack_2d8;
      local_210 = local_2e0;
      uStack_1f8 = uStack_2c8;
      local_200 = uStack_2d0;
      local_1f0 = local_2c0;
      uStack_248 = uStack_318;
      local_250 = local_320;
      uStack_238 = uStack_308;
      local_240 = uStack_310;
      uStack_228 = uStack_2f8;
      local_230 = local_300;
      uStack_218 = uStack_2e8;
      local_220 = uStack_2f0;
      uStack_288 = uStack_358;
      local_290 = local_360;
      uStack_278 = uStack_348;
      local_280 = uStack_350;
      uStack_268 = uStack_338;
      local_270 = local_340;
      uStack_258 = uStack_328;
      local_260 = uStack_330;
      uStack_2a8 = uStack_378;
      local_2b0 = local_380;
      uStack_298 = uStack_368;
      local_2a0 = uStack_370;
      uVar7 = *(ulong *)(unaff_x20 + 0x70);
      _swift_isUniquelyReferenced_nonNull_native();
      lVar13 = *(long *)(unaff_x20 + 0x70);
      *(undefined8 *)(unaff_x20 + 0x70) = 0x8000000000000000;
      uVar8 = uVar17;
      uVar10 = uVar18;
      local_2b8 = lVar13;
      FUN_10000ea44();
      uVar12 = (ulong)~(uint)uVar10 & 1;
      lVar15 = *(long *)(lVar13 + 0x10) + uVar12;
      if (SCARRY8(*(long *)(lVar13 + 0x10),uVar12)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100257f3c);
        (*pcVar6)();
      }
      if (*(long *)(lVar13 + 0x18) < lVar15) {
        FUN_1002593f4(lVar15,uVar7);
        uVar8 = uVar17;
        uVar7 = uVar18;
        FUN_10000ea44();
        if (((uint)uVar10 & 1) != ((uint)uVar7 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100257f68);
          (*pcVar6)();
        }
LAB_100257d28:
        if ((uVar10 & 1) == 0) goto LAB_100257d60;
LAB_100257d30:
        lVar15 = local_2b8;
        FUN_10025b1a8(&local_2b0,*(long *)(local_2b8 + 0x38) + uVar8 * 200);
      }
      else {
        if ((uVar7 & 1) != 0) goto LAB_100257d28;
        FUN_1002510a4();
        if ((uVar10 & 1) != 0) goto LAB_100257d30;
LAB_100257d60:
        lVar15 = local_2b8;
        lVar13 = local_2b8 + (uVar8 >> 6) * 8;
        *(ulong *)(lVar13 + 0x40) = *(ulong *)(lVar13 + 0x40) | 1L << (uVar8 & 0x3f);
        puVar1 = (ulong *)(*(long *)(local_2b8 + 0x30) + uVar8 * 0x10);
        *puVar1 = uVar17;
        puVar1[1] = uVar18;
        puVar11 = (undefined8 *)(*(long *)(local_2b8 + 0x38) + uVar8 * 200);
        puVar11[1] = uStack_2a8;
        *puVar11 = local_2b0;
        puVar11[7] = uStack_278;
        puVar11[6] = local_280;
        puVar11[9] = uStack_268;
        puVar11[8] = local_270;
        puVar11[3] = uStack_298;
        puVar11[2] = local_2a0;
        puVar11[5] = uStack_288;
        puVar11[4] = local_290;
        puVar11[0xf] = uStack_238;
        puVar11[0xe] = local_240;
        puVar11[0x11] = uStack_228;
        puVar11[0x10] = local_230;
        puVar11[0xb] = uStack_258;
        puVar11[10] = local_260;
        puVar11[0xd] = uStack_248;
        puVar11[0xc] = local_250;
        *(char *)(puVar11 + 0x18) = local_1f0;
        puVar11[0x15] = uStack_208;
        puVar11[0x14] = local_210;
        puVar11[0x17] = uStack_1f8;
        puVar11[0x16] = local_200;
        puVar11[0x13] = uStack_218;
        puVar11[0x12] = local_220;
        if (SCARRY8(*(long *)(local_2b8 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100257f40);
          (*pcVar6)();
        }
        *(long *)(local_2b8 + 0x10) = *(long *)(local_2b8 + 0x10) + 1;
        _swift_bridgeObjectRetain(uVar18);
      }
      *(long *)(unaff_x20 + 0x70) = lVar15;
      FUN_1000098b4(&local_80);
      _swift_endAccess(auStack_1e0);
      FUN_10025b12c(unaff_x20 + 0x78,&local_380);
      local_2bf = 2;
      if (local_2c0 == -1) {
        uStack_2f8 = uStack_140;
        local_300 = local_148;
        uStack_2e8 = uStack_130;
        uStack_2f0 = uStack_138;
        uStack_2d8 = uStack_120;
        local_2e0 = local_128;
        uStack_2c8 = uStack_110;
        uStack_2d0 = uStack_118;
        uStack_338 = uStack_180;
        local_340 = local_188;
        uStack_328 = uStack_170;
        uStack_330 = uStack_178;
        uStack_318 = uStack_160;
        local_320 = local_168;
        uStack_308 = uStack_150;
        uStack_310 = uStack_158;
        uStack_378 = uStack_1c0;
        local_380 = local_1c8;
        uStack_368 = uStack_1b0;
        uStack_370 = uStack_1b8;
        uStack_358 = uStack_1a0;
        local_360 = local_1a8;
        uStack_348 = uStack_190;
        uStack_350 = uStack_198;
        local_2c0 = '\x01';
        _swift_beginAccess(unaff_x20 + 0x78,&local_2b0,0x21,0);
        FUN_10025b828(&local_380,unaff_x20 + 0x78,&DAT_100770aa0);
        _swift_endAccess(&local_2b0);
      }
      else {
        FUN_10025b174(&local_1c8);
        FUN_10024dacc(&local_380,&DAT_100770aa8);
      }
      FUN_100248dc0(&local_f0);
      puVar9 = puVar9 + 0xe;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    _swift_bridgeObjectRelease_n(param_1,2);
  }
  _swift_retain();
  return;
}

