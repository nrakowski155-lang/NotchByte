// rea decompile_all
// name: FUN_10036ae44
// address: 0x10036ae44
// body: available
// range: 0x10036ae44-0x10036b35b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10036ae44(void)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  byte bVar6;
  int iVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long unaff_x21;
  undefined *unaff_x22;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 uStack_418;
  long lStack_410;
  long lStack_408;
  ulong local_400;
  ulong uStack_3f8;
  long lStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_33f;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_24f;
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
  undefined8 uStack_15f;
  undefined8 local_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  long local_130;
  long lStack_128;
  ulong local_120;
  ulong uStack_118;
  long local_110;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  long local_d8;
  long lStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  code *pcStack_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  
  FUN_1003cda48(&local_d8);
  if (unaff_x21 == 0) {
    lStack_98 = lStack_d0;
    local_a0 = local_d8;
    uStack_88 = uStack_c0;
    local_90 = uStack_c8;
    local_80 = local_b8;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10037a27c(0,0,0);
    uVar4 = uStack_88;
    uVar14 = local_90;
    lVar3 = lStack_98;
    lVar2 = local_a0;
    unaff_x22 = local_e0;
    uVar16 = uStack_88 >> 1;
    if (local_90 != uVar16) {
      FUN_100266d24(&local_a0);
      _swift_retain(local_a8);
      if ((long)uVar14 < (long)uVar16) {
        do {
          if ((long)uVar16 <= (long)uVar14) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b330);
            (*pcVar5)();
          }
          puVar9 = (undefined8 *)(lVar3 + uVar14 * 0x60);
          uVar17 = puVar9[4];
          uVar1 = uVar14 + 1;
          if (*(char *)(puVar9 + 3) == '\x01') {
            lVar10 = puVar9[2];
            uVar12 = uVar16;
            if (uVar1 != uVar16) {
              plVar13 = (long *)(lVar3 + 0x70 + uVar14 * 0x60);
              uVar11 = uVar1;
              do {
                if ((long)uVar16 <= (long)uVar11) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b328);
                  (*pcVar5)();
                }
                uVar12 = uVar11;
                if (*plVar13 <= lVar10) break;
                uVar11 = uVar11 + 1;
                plVar13 = plVar13 + 0xc;
                uVar12 = uVar16;
              } while (uVar16 != uVar11);
              if ((long)uVar12 <= (long)uVar14) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b334);
                (*pcVar5)();
              }
              if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b338);
                (*pcVar5)();
              }
            }
            uVar11 = uVar12 - uVar1;
            if (SBORROW8(uVar12,uVar1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b33c);
              (*pcVar5)();
            }
            if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b340);
              (*pcVar5)();
            }
            if (SBORROW8(uVar16,uVar1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b344);
              (*pcVar5)();
            }
            uVar15 = uVar16;
            if (uVar11 <= uVar16 - uVar1) {
              uVar15 = uVar1 + uVar11;
              if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b350);
                (*pcVar5)();
              }
              if ((long)uVar16 < (long)uVar15) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b34c);
                (*pcVar5)();
              }
            }
            if ((long)uVar15 <= (long)uVar14) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b348);
              (*pcVar5)();
            }
            if (uVar1 != uVar12) {
              if ((long)uVar12 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b354);
                (*pcVar5)();
              }
              plVar13 = (long *)(lVar3 + 0x70 + uVar14 * 0x60);
              do {
                if (*plVar13 <= lVar10) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b324);
                  (*pcVar5)();
                }
                uVar11 = uVar11 - 1;
                plVar13 = plVar13 + 0xc;
              } while (uVar11 != 0);
              if (*(long *)(lVar3 + uVar1 * 0x60 + 0x10) != lVar10 + 1) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b358);
                (*pcVar5)();
              }
            }
            uStack_118 = uVar4 & 1 | uVar12 << 1;
            local_130 = lVar2;
            lStack_128 = lVar3;
            local_108 = 0;
            local_140 = *puVar9;
            uStack_138 = *(undefined1 *)(puVar9 + 1);
            local_120 = uVar1;
            local_110 = lVar10;
            local_100 = uVar17;
            uStack_f8 = puVar9[5];
            local_f0 = puVar9[6];
            local_e8 = puVar9[7];
            _swift_unknownObjectRetain(lVar2);
            uVar14 = uVar15;
          }
          else {
            if (puVar9[8] == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b35c);
              (*pcVar5)();
            }
            uStack_118 = puVar9[0xb];
            local_120 = puVar9[10];
            local_110 = 0;
            local_108 = 1;
            local_140 = *puVar9;
            uStack_138 = *(undefined1 *)(puVar9 + 1);
            local_130 = puVar9[8];
            lStack_128 = puVar9[9];
            local_100 = uVar17;
            uStack_f8 = puVar9[5];
            local_f0 = puVar9[6];
            local_e8 = puVar9[7];
            _swift_unknownObjectRetain();
            uVar14 = uVar1;
          }
          uStack_3e8 = CONCAT71(uStack_107,local_108);
          uStack_3f8 = uStack_118;
          local_400 = local_120;
          lStack_3f0 = local_110;
          uStack_3d8 = uStack_f8;
          local_3e0 = local_100;
          uStack_3c8 = local_e8;
          uStack_3d0 = local_f0;
          uStack_418 = CONCAT71(uStack_137,uStack_138);
          local_420 = local_140;
          lStack_408 = lStack_128;
          lStack_410 = local_130;
          _swift_unknownObjectRetain(uVar17);
          (*pcStack_b0)(&local_330,&local_420);
          FUN_10019abfc(&local_140,FUN_100266f44);
          uStack_178 = uStack_268;
          local_180 = local_270;
          uStack_170 = uStack_260;
          uStack_15f = uStack_24f;
          uStack_1b8 = uStack_2a8;
          local_1c0 = local_2b0;
          uStack_1a8 = uStack_298;
          uStack_1b0 = uStack_2a0;
          uStack_198 = uStack_288;
          local_1a0 = local_290;
          uStack_188 = uStack_278;
          uStack_190 = uStack_280;
          uStack_1f8 = uStack_2e8;
          local_200 = local_2f0;
          uStack_1e8 = uStack_2d8;
          uStack_1f0 = uStack_2e0;
          uStack_1d8 = uStack_2c8;
          local_1e0 = local_2d0;
          uStack_1c8 = uStack_2b8;
          uStack_1d0 = uStack_2c0;
          uStack_238 = uStack_328;
          local_240 = local_330;
          uStack_228 = uStack_318;
          uStack_230 = uStack_320;
          uStack_218 = uStack_308;
          local_220 = local_310;
          uStack_208 = uStack_2f8;
          uStack_210 = uStack_300;
          iVar7 = (int)&local_240;
          FUN_100370a78();
          if (iVar7 == 1) {
            uStack_358 = uStack_268;
            local_360 = local_270;
            uStack_350 = uStack_260;
            uStack_33f = uStack_24f;
            uStack_398 = uStack_2a8;
            local_3a0 = local_2b0;
            uStack_388 = uStack_298;
            uStack_390 = uStack_2a0;
            uStack_378 = uStack_288;
            local_380 = local_290;
            uStack_368 = uStack_278;
            uStack_370 = uStack_280;
            uStack_3d8 = uStack_2e8;
            local_3e0 = local_2f0;
            uStack_3c8 = uStack_2d8;
            uStack_3d0 = uStack_2e0;
            uStack_3b8 = uStack_2c8;
            local_3c0 = local_2d0;
            uStack_3a8 = uStack_2b8;
            uStack_3b0 = uStack_2c0;
            uStack_418 = uStack_328;
            local_420 = local_330;
            lStack_408 = uStack_318;
            lStack_410 = uStack_320;
            uStack_3f8 = uStack_308;
            local_400 = local_310;
            uStack_3e8 = uStack_2f8;
            lStack_3f0 = uStack_300;
            puVar9 = &local_420;
            FUN_100003668();
            local_428 = *puVar9;
            bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
            if ((bVar6 & 1) != 0) {
              puVar8 = &DAT_100774520;
              FUN_1001be828(&DAT_100774520);
              _swift_willThrowTypedImpl
                        (&local_428,puVar8,
                         PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
            }
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            _swift_release(unaff_x22);
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            return unaff_x22;
          }
          uVar1 = *(ulong *)(unaff_x22 + 0x10);
          local_e0 = unaff_x22;
          if (*(ulong *)(unaff_x22 + 0x18) >> 1 <= uVar1) {
            FUN_10037a27c(1 < *(ulong *)(unaff_x22 + 0x18),uVar1 + 1,1);
          }
          unaff_x22 = local_e0;
          uStack_358 = uStack_268;
          local_360 = local_270;
          uStack_350 = uStack_260;
          uStack_33f = uStack_24f;
          uStack_398 = uStack_2a8;
          local_3a0 = local_2b0;
          uStack_388 = uStack_298;
          uStack_390 = uStack_2a0;
          uStack_378 = uStack_288;
          local_380 = local_290;
          uStack_368 = uStack_278;
          uStack_370 = uStack_280;
          uStack_3d8 = uStack_2e8;
          local_3e0 = local_2f0;
          uStack_3c8 = uStack_2d8;
          uStack_3d0 = uStack_2e0;
          uStack_3b8 = uStack_2c8;
          local_3c0 = local_2d0;
          uStack_3a8 = uStack_2b8;
          uStack_3b0 = uStack_2c0;
          uStack_418 = uStack_328;
          local_420 = local_330;
          lStack_408 = uStack_318;
          lStack_410 = uStack_320;
          uStack_3f8 = uStack_308;
          local_400 = local_310;
          uStack_3e8 = uStack_2f8;
          lStack_3f0 = uStack_300;
          puVar9 = &local_420;
          FUN_100003668();
          *(ulong *)(unaff_x22 + 0x10) = uVar1 + 1;
          uVar20 = puVar9[3];
          uVar19 = puVar9[2];
          uVar18 = puVar9[5];
          uVar17 = puVar9[4];
          uVar21 = *puVar9;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x28) = puVar9[1];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x20) = uVar21;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x38) = uVar20;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x30) = uVar19;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x48) = uVar18;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x40) = uVar17;
          uVar18 = puVar9[0x17];
          uVar17 = puVar9[0x16];
          uVar20 = puVar9[0x19];
          uVar19 = puVar9[0x18];
          uVar22 = puVar9[0x1b];
          uVar21 = puVar9[0x1a];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x100) = puVar9[0x1c];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xe8) = uVar20;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xe0) = uVar19;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xf8) = uVar22;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xf0) = uVar21;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xd8) = uVar18;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xd0) = uVar17;
          uVar18 = puVar9[0xf];
          uVar17 = puVar9[0xe];
          uVar20 = puVar9[0x11];
          uVar19 = puVar9[0x10];
          uVar21 = puVar9[0x12];
          uVar23 = puVar9[0x15];
          uVar22 = puVar9[0x14];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xb8) = puVar9[0x13];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xb0) = uVar21;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 200) = uVar23;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xc0) = uVar22;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x98) = uVar18;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x90) = uVar17;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xa8) = uVar20;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0xa0) = uVar19;
          uVar18 = puVar9[7];
          uVar17 = puVar9[6];
          uVar20 = puVar9[9];
          uVar19 = puVar9[8];
          uVar21 = puVar9[10];
          uVar23 = puVar9[0xd];
          uVar22 = puVar9[0xc];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x78) = puVar9[0xb];
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x70) = uVar21;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x88) = uVar23;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x80) = uVar22;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x58) = uVar18;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x50) = uVar17;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x68) = uVar20;
          *(undefined8 *)(unaff_x22 + uVar1 * 0xe8 + 0x60) = uVar19;
          if (uVar14 == uVar16) {
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            FUN_100266d4c(&local_a0);
            goto LAB_10036b2f4;
          }
        } while ((long)uVar14 < (long)uVar16);
      }
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10036b32c);
      (*pcVar5)();
    }
    FUN_100266d4c(&local_a0);
LAB_10036b2f4:
    _swift_release(local_a8);
  }
  return unaff_x22;
}

