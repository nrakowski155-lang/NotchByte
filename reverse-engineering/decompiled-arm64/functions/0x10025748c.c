// rea decompile_all
// name: FUN_10025748c
// address: 0x10025748c
// body: available
// range: 0x10025748c-0x100257a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10025748c(undefined8 param_1,undefined8 param_2)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long *plVar11;
  ulong uVar12;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar13;
  long unaff_x21;
  code *pcVar14;
  long lVar15;
  long lVar16;
  undefined1 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auStack_3c0 [8];
  long local_380;
  long lStack_378;
  long lStack_370;
  long local_368;
  long local_360;
  long lStack_358;
  long lStack_350;
  long lStack_348;
  long local_340;
  long lStack_338;
  long lStack_330;
  long lStack_328;
  long local_320;
  long lStack_318;
  long lStack_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long lStack_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long lStack_2d0;
  long lStack_2c8;
  char local_2c0;
  undefined1 local_2bf;
  long local_2b8;
  long local_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long local_290;
  long lStack_288;
  long local_280;
  long lStack_278;
  long local_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long local_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  char local_1f0;
  undefined1 auStack_1e0 [24];
  long local_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long lStack_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long lStack_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long lStack_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  long lStack_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long lStack_118;
  long lStack_110;
  undefined1 auStack_108 [24];
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong local_c0;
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
  
  uVar6 = *(undefined8 *)(unaff_x20 + 0x158);
  lVar4 = *(long *)(unaff_x20 + 0x160);
  FUN_10003655c(unaff_x20 + 0x140,uVar6);
  (**(code **)(lVar4 + 8))(&local_380,uVar6,lVar4);
  lVar15 = local_360;
  lVar4 = local_368;
  FUN_10003655c(&local_380,local_368);
  _swift_bridgeObjectRetain(param_2);
  FUN_100242434(param_1,param_2);
  pcVar14 = *(code **)(lVar15 + 8);
  uVar6 = param_1;
  FUN_10025b0b0();
  (*pcVar14)(&local_2b0,&DAT_10071ded8,param_1,param_2,&DAT_10071ded8,uVar6,lVar4,lVar15);
  FUN_1000863a4(param_1,param_2);
  lVar4 = local_2b0;
  if (unaff_x21 == 0) {
    FUN_100009f08(&local_380);
    lVar15 = *(long *)(lVar4 + 0x10);
    if (lVar15 != 0) {
      _swift_bridgeObjectRetain_n(lVar4,2);
      _swift_beginAccess(unaff_x20 + 0x78,auStack_108,0,0);
      puVar9 = (ulong *)(lVar4 + 0x28);
      do {
        uStack_e8 = *puVar9;
        local_f0 = puVar9[-1];
        uStack_d8 = puVar9[2];
        local_e0 = puVar9[1];
        uStack_c8 = puVar9[4];
        uStack_d0 = puVar9[3];
        uStack_b8 = puVar9[6];
        local_c0 = puVar9[5];
        uStack_a8 = puVar9[8];
        local_b0 = puVar9[7];
        uStack_a0 = puVar9[9];
        uStack_8f = *(undefined8 *)((long)puVar9 + 0x59);
        uStack_90 = (undefined1)((ulong)*(undefined8 *)((long)puVar9 + 0x51) >> 0x38);
        uStack_98 = (undefined1)puVar9[10];
        local_97 = (undefined7)(puVar9[10] >> 8);
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        local_80 = uVar18;
        uStack_78 = uVar19;
        if (uVar19 == 0) {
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
          _swift_bridgeObjectRelease_n(lVar4,3);
          return unaff_x20;
        }
        lVar2 = *(long *)(unaff_x20 + 0x158);
        uVar6 = *(undefined8 *)(unaff_x20 + 0x160);
        lVar16 = unaff_x20 + 0x140;
        FUN_10003655c(lVar16,lVar2);
        lVar3 = *(long *)(unaff_x20 + 0x180);
        uVar5 = *(undefined8 *)(unaff_x20 + 0x188);
        lVar13 = unaff_x20 + 0x168;
        FUN_10003655c(lVar13,lVar3);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
        puVar17 = auStack_3c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
        (**(code **)(extraout_x12 + 0x10))(puVar17,lVar16,lVar2);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
        lVar16 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
        (**(code **)(extraout_x12_00 + 0x10))(lVar16,lVar13,lVar3);
        FUN_100248d4c(&local_f0);
        FUN_100248d4c(&local_f0);
        FUN_10000988c(&local_80);
        FUN_10024c330(&local_1c8,&local_f0,puVar17,lVar16,lVar2,lVar3,uVar6,uVar5);
        FUN_10025b0f0(&local_1c8,&local_380);
        local_2c0 = '\x01';
        _swift_beginAccess(unaff_x20 + 0x70,auStack_1e0,0x21,0);
        lStack_208 = lStack_2d8;
        local_210 = local_2e0;
        lStack_1f8 = lStack_2c8;
        local_200 = lStack_2d0;
        local_1f0 = local_2c0;
        lStack_248 = lStack_318;
        local_250 = local_320;
        lStack_238 = lStack_308;
        local_240 = lStack_310;
        lStack_228 = lStack_2f8;
        local_230 = local_300;
        lStack_218 = lStack_2e8;
        local_220 = lStack_2f0;
        lStack_288 = lStack_358;
        local_290 = local_360;
        lStack_278 = lStack_348;
        local_280 = lStack_350;
        lStack_268 = lStack_338;
        local_270 = local_340;
        lStack_258 = lStack_328;
        local_260 = lStack_330;
        lStack_2a8 = lStack_378;
        local_2b0 = local_380;
        lStack_298 = local_368;
        local_2a0 = lStack_370;
        uVar7 = *(ulong *)(unaff_x20 + 0x70);
        _swift_isUniquelyReferenced_nonNull_native();
        lVar13 = *(long *)(unaff_x20 + 0x70);
        *(undefined8 *)(unaff_x20 + 0x70) = 0x8000000000000000;
        uVar8 = uVar18;
        uVar10 = uVar19;
        local_2b8 = lVar13;
        FUN_10000ea44();
        uVar12 = (ulong)~(uint)uVar10 & 1;
        lVar16 = *(long *)(lVar13 + 0x10) + uVar12;
        if (SCARRY8(*(long *)(lVar13 + 0x10),uVar12)) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x100257a38);
          (*pcVar14)();
        }
        if (*(long *)(lVar13 + 0x18) < lVar16) {
          FUN_1002593f4(lVar16,uVar7);
          uVar8 = uVar18;
          uVar7 = uVar19;
          FUN_10000ea44();
          if (((uint)uVar10 & 1) != ((uint)uVar7 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100257a64);
            (*pcVar14)();
          }
        }
        else if ((uVar7 & 1) == 0) {
          FUN_1002510a4();
        }
        lVar16 = local_2b8;
        if ((uVar10 & 1) == 0) {
          lVar13 = local_2b8 + (uVar8 >> 6) * 8;
          *(ulong *)(lVar13 + 0x40) = *(ulong *)(lVar13 + 0x40) | 1L << (uVar8 & 0x3f);
          puVar1 = (ulong *)(*(long *)(local_2b8 + 0x30) + uVar8 * 0x10);
          *puVar1 = uVar18;
          puVar1[1] = uVar19;
          plVar11 = (long *)(*(long *)(local_2b8 + 0x38) + uVar8 * 200);
          plVar11[1] = lStack_2a8;
          *plVar11 = local_2b0;
          plVar11[7] = lStack_278;
          plVar11[6] = local_280;
          plVar11[9] = lStack_268;
          plVar11[8] = local_270;
          plVar11[3] = lStack_298;
          plVar11[2] = local_2a0;
          plVar11[5] = lStack_288;
          plVar11[4] = local_290;
          plVar11[0xf] = lStack_238;
          plVar11[0xe] = local_240;
          plVar11[0x11] = lStack_228;
          plVar11[0x10] = local_230;
          plVar11[0xb] = lStack_258;
          plVar11[10] = local_260;
          plVar11[0xd] = lStack_248;
          plVar11[0xc] = local_250;
          *(char *)(plVar11 + 0x18) = local_1f0;
          plVar11[0x15] = lStack_208;
          plVar11[0x14] = local_210;
          plVar11[0x17] = lStack_1f8;
          plVar11[0x16] = local_200;
          plVar11[0x13] = lStack_218;
          plVar11[0x12] = local_220;
          if (SCARRY8(*(long *)(local_2b8 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100257a3c);
            (*pcVar14)();
          }
          *(long *)(local_2b8 + 0x10) = *(long *)(local_2b8 + 0x10) + 1;
          _swift_bridgeObjectRetain(uVar19);
        }
        else {
          FUN_10025b1a8(&local_2b0,*(long *)(local_2b8 + 0x38) + uVar8 * 200);
        }
        *(long *)(unaff_x20 + 0x70) = lVar16;
        FUN_1000098b4(&local_80);
        _swift_endAccess(auStack_1e0);
        FUN_10025b12c(unaff_x20 + 0x78,&local_380);
        local_2bf = 2;
        if (local_2c0 == -1) {
          lStack_2f8 = lStack_140;
          local_300 = local_148;
          lStack_2e8 = lStack_130;
          lStack_2f0 = lStack_138;
          lStack_2d8 = lStack_120;
          local_2e0 = local_128;
          lStack_2c8 = lStack_110;
          lStack_2d0 = lStack_118;
          lStack_338 = lStack_180;
          local_340 = local_188;
          lStack_328 = lStack_170;
          lStack_330 = lStack_178;
          lStack_318 = lStack_160;
          local_320 = local_168;
          lStack_308 = lStack_150;
          lStack_310 = lStack_158;
          lStack_378 = lStack_1c0;
          local_380 = local_1c8;
          local_368 = lStack_1b0;
          lStack_370 = lStack_1b8;
          lStack_358 = lStack_1a0;
          local_360 = local_1a8;
          lStack_348 = lStack_190;
          lStack_350 = lStack_198;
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
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      _swift_bridgeObjectRelease_n(lVar4,2);
    }
    _swift_retain(unaff_x20);
    _swift_bridgeObjectRelease(lVar4);
  }
  else {
    FUN_100009f08(&local_380);
  }
  return unaff_x20;
}

