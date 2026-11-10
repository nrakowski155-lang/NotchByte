// rea decompile_all
// name: FUN_10030b0d8
// address: 0x10030b0d8
// body: available
// range: 0x10030b0d8-0x10030b76b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030b768 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10030b0d8(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5,
             undefined8 *param_6,ulong param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auStack_aa0 [48];
  undefined1 auStack_a70 [216];
  undefined1 auStack_998 [216];
  undefined1 auStack_8c0 [216];
  undefined1 auStack_7e8 [216];
  undefined1 auStack_710 [72];
  undefined1 auStack_6c8 [72];
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined1 auStack_5a8 [144];
  undefined1 auStack_518 [48];
  undefined1 auStack_4e8 [144];
  undefined1 auStack_458 [144];
  undefined1 auStack_3c8 [144];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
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
  undefined8 local_190;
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
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_5 < param_6) {
    FUN_1002bae20(0x20,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                  ,0x31e);
    uVar12 = 0;
    goto LAB_10030b72c;
  }
  lVar15 = *param_1;
  puVar1 = param_6;
  FUN_1002fc4c4(param_6,0xd8);
  puVar2 = param_6;
  FUN_1002fc4c4(param_6,0xd8);
  puVar3 = param_6;
  FUN_1002fc4c4(param_6,0xd8);
  puVar4 = param_6;
  FUN_1002fc4c4(param_6,0xd8);
  puVar5 = param_6;
  FUN_1002fc4c4(param_6,0x48);
  FUN_1002a2610(auStack_518);
  uVar12 = 0;
  if ((((puVar1 == (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) ||
      (puVar3 == (undefined8 *)0x0)) ||
     ((puVar4 == (undefined8 *)0x0 || (puVar5 == (undefined8 *)0x0)))) goto LAB_10030b6fc;
  puVar6 = auStack_518;
  FUN_1002a2620(puVar6,0);
  if ((int)puVar6 == 0) {
LAB_10030b6f8:
    uVar12 = 0;
  }
  else {
    puVar6 = auStack_518;
    FUN_10030cde4(puVar6,*param_1,param_2 + 0x25b0);
    if ((int)puVar6 == 0) goto LAB_10030b6f8;
    puVar6 = auStack_518;
    FUN_10030cde4(puVar6,*param_1,param_2 + 0x1b0);
    if ((int)puVar6 == 0) goto LAB_10030b6f8;
    puVar6 = auStack_518;
    FUN_10030cde4(puVar6,*param_1,param_2 + 0x13b0);
    if ((int)puVar6 == 0) goto LAB_10030b6f8;
    if (param_6 != (undefined8 *)0x0) {
      puVar9 = puVar1;
      puVar10 = puVar2;
      puVar11 = param_6;
      puVar13 = puVar4;
      puVar14 = puVar3;
      do {
        uVar12 = param_4;
        FUN_10030d248(param_4,lVar15,auStack_5a8,-(*(byte *)(param_1 + 0x47c) & 1));
        if ((int)uVar12 == 0) {
          FUN_1002bae20(0x20,0,0x69,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                        ,0x33a);
          uVar12 = 0;
          goto LAB_10030b6fc;
        }
        FUN_1002da2b8(lVar15,&local_680,auStack_5a8);
        FUN_1002e3cc8(lVar15,auStack_6c8,-(param_7 & 1),param_2 + 0x90,param_2);
        FUN_1002e3cc8(lVar15,auStack_710,-(param_7 & 1),param_2 + 0xd8,param_2 + 0x48);
        FUN_1002ec448(auStack_b0,0x40);
        lVar7 = lVar15;
        (*(code *)param_1[0x479])(lVar15,&local_338,auStack_5a8,auStack_b0);
        if ((((int)lVar7 == 0) ||
            (lVar7 = lVar15,
            FUN_1002dac48(lVar15,&local_260,&local_680,auStack_6c8,&local_338,auStack_710,0,0),
            (int)lVar7 == 0)) ||
           ((lVar7 = lVar15,
            FUN_1002dac48(lVar15,&local_188,&local_680,param_2 + 0x120,&local_338,param_2 + 0x168,0,
                          0), (int)lVar7 == 0 ||
            (lVar7 = lVar15, FUN_1002da340(lVar15,auStack_4e8,&local_338,3), (int)lVar7 == 0)))) {
LAB_10030b680:
          uVar12 = 0;
          goto LAB_10030b6fc;
        }
        uVar12 = param_3;
        FUN_1002a2ca0(param_3,auStack_b0,0x40);
        if ((int)uVar12 == 0) goto LAB_10030b680;
        uVar12 = param_3;
        FUN_10030d0bc(param_3,lVar15,auStack_458,-(*(byte *)(param_1 + 0x47c) & 1));
        if ((int)uVar12 == 0) goto LAB_10030b680;
        uVar12 = param_3;
        FUN_10030d0bc(param_3,lVar15,auStack_3c8,-(*(byte *)(param_1 + 0x47c) & 1));
        if ((int)uVar12 == 0) goto LAB_10030b680;
        puVar6 = auStack_518;
        FUN_10030cde4(puVar6,lVar15,auStack_5a8);
        if ((int)puVar6 == 0) goto LAB_10030b680;
        puVar6 = auStack_518;
        FUN_10030cde4(puVar6,lVar15,auStack_4e8);
        if ((int)puVar6 == 0) goto LAB_10030b680;
        puVar6 = auStack_518;
        FUN_10030cde4(puVar6,lVar15,auStack_458);
        if ((int)puVar6 == 0) goto LAB_10030b680;
        puVar6 = auStack_518;
        FUN_10030cde4(puVar6,lVar15,auStack_3c8);
        if ((int)puVar6 == 0) goto LAB_10030b680;
        puVar9[1] = uStack_678;
        *puVar9 = local_680;
        puVar9[3] = uStack_668;
        puVar9[2] = local_670;
        puVar9[9] = uStack_638;
        puVar9[8] = local_640;
        puVar9[0xb] = uStack_628;
        puVar9[10] = local_630;
        puVar9[5] = uStack_658;
        puVar9[4] = local_660;
        puVar9[7] = uStack_648;
        puVar9[6] = local_650;
        puVar9[0x11] = uStack_5f8;
        puVar9[0x10] = local_600;
        puVar9[0x13] = uStack_5e8;
        puVar9[0x12] = local_5f0;
        puVar9[0xd] = uStack_618;
        puVar9[0xc] = local_620;
        puVar9[0xf] = uStack_608;
        puVar9[0xe] = local_610;
        puVar9[0x1a] = local_5b0;
        puVar9[0x17] = uStack_5c8;
        puVar9[0x16] = local_5d0;
        puVar9[0x19] = uStack_5b8;
        puVar9[0x18] = local_5c0;
        puVar9[0x15] = uStack_5d8;
        puVar9[0x14] = local_5e0;
        puVar10[1] = uStack_330;
        *puVar10 = local_338;
        puVar10[3] = uStack_320;
        puVar10[2] = uStack_328;
        puVar10[9] = uStack_2f0;
        puVar10[8] = local_2f8;
        puVar10[0xb] = uStack_2e0;
        puVar10[10] = uStack_2e8;
        puVar10[5] = uStack_310;
        puVar10[4] = local_318;
        puVar10[7] = uStack_300;
        puVar10[6] = uStack_308;
        puVar10[0x11] = uStack_2b0;
        puVar10[0x10] = local_2b8;
        puVar10[0x13] = uStack_2a0;
        puVar10[0x12] = uStack_2a8;
        puVar10[0xd] = uStack_2d0;
        puVar10[0xc] = local_2d8;
        puVar10[0xf] = uStack_2c0;
        puVar10[0xe] = uStack_2c8;
        puVar10[0x1a] = local_268;
        puVar10[0x17] = uStack_280;
        puVar10[0x16] = uStack_288;
        puVar10[0x19] = uStack_270;
        puVar10[0x18] = local_278;
        puVar10[0x15] = uStack_290;
        puVar10[0x14] = local_298;
        puVar14[1] = uStack_258;
        *puVar14 = local_260;
        puVar14[3] = uStack_248;
        puVar14[2] = uStack_250;
        puVar14[9] = uStack_218;
        puVar14[8] = local_220;
        puVar14[0xb] = uStack_208;
        puVar14[10] = uStack_210;
        puVar14[5] = uStack_238;
        puVar14[4] = local_240;
        puVar14[7] = uStack_228;
        puVar14[6] = uStack_230;
        puVar14[0x11] = uStack_1d8;
        puVar14[0x10] = local_1e0;
        puVar14[0x13] = uStack_1c8;
        puVar14[0x12] = uStack_1d0;
        puVar14[0xd] = uStack_1f8;
        puVar14[0xc] = local_200;
        puVar14[0xf] = uStack_1e8;
        puVar14[0xe] = uStack_1f0;
        puVar14[0x1a] = local_190;
        puVar14[0x17] = uStack_1a8;
        puVar14[0x16] = uStack_1b0;
        puVar14[0x19] = uStack_198;
        puVar14[0x18] = local_1a0;
        puVar14[0x15] = uStack_1b8;
        puVar14[0x14] = local_1c0;
        puVar13[1] = uStack_180;
        *puVar13 = local_188;
        puVar13[3] = uStack_170;
        puVar13[2] = uStack_178;
        puVar13[9] = uStack_140;
        puVar13[8] = local_148;
        puVar13[0xb] = uStack_130;
        puVar13[10] = uStack_138;
        puVar13[5] = uStack_160;
        puVar13[4] = local_168;
        puVar13[7] = uStack_150;
        puVar13[6] = uStack_158;
        puVar13[0x11] = uStack_100;
        puVar13[0x10] = local_108;
        puVar13[0x13] = uStack_f0;
        puVar13[0x12] = uStack_f8;
        puVar13[0xd] = uStack_120;
        puVar13[0xc] = local_128;
        puVar13[0xf] = uStack_110;
        puVar13[0xe] = uStack_118;
        puVar13[0x1a] = local_b8;
        puVar13[0x17] = uStack_d0;
        puVar13[0x16] = uStack_d8;
        puVar13[0x19] = uStack_c0;
        puVar13[0x18] = local_c8;
        puVar13[0x15] = uStack_e0;
        puVar13[0x14] = local_e8;
        uVar12 = param_3;
        FUN_1002a2778();
        if ((int)uVar12 == 0) goto LAB_10030b680;
        puVar13 = puVar13 + 0x1b;
        puVar14 = puVar14 + 0x1b;
        puVar10 = puVar10 + 0x1b;
        puVar9 = puVar9 + 0x1b;
        puVar11 = (undefined8 *)((long)puVar11 - 1);
      } while (puVar11 != (undefined8 *)0x0);
      puVar13 = (undefined8 *)0x0;
      puVar14 = puVar5;
      do {
        plVar8 = param_1;
        FUN_10030d2d8(param_1,puVar14,auStack_518,puVar13);
        if ((int)plVar8 == 0) {
          uVar12 = 0;
          goto LAB_10030b6fc;
        }
        puVar13 = (undefined8 *)((long)puVar13 + 1);
        puVar14 = puVar14 + 9;
      } while (param_6 != puVar13);
    }
    lVar7 = lVar15;
    FUN_1002dac08(lVar15,auStack_7e8,0,puVar1,puVar5,param_6);
    if ((int)lVar7 != 0) {
      lVar7 = lVar15;
      FUN_1002dac08(lVar15,auStack_8c0,0,puVar2,puVar5,param_6);
      if ((((int)lVar7 != 0) &&
          (lVar7 = lVar15, FUN_1002dac08(lVar15,auStack_998,0,puVar3,puVar5,param_6),
          (int)lVar7 != 0)) &&
         (lVar7 = lVar15, FUN_1002dac08(lVar15,auStack_a70,0,puVar4,puVar5,param_6), (int)lVar7 != 0
         )) {
        uVar12 = param_3;
        FUN_1002a2a5c(param_3,auStack_aa0);
        if ((((int)uVar12 != 0) &&
            (plVar8 = param_1,
            FUN_10030d3fc(param_1,auStack_aa0,param_2,auStack_7e8,auStack_8c0,auStack_998,
                          auStack_a70,param_7), (int)plVar8 != 0)) &&
           (FUN_1002a2778(), (int)param_3 != 0)) {
          FUN_1002dcefc(lVar15,4);
          FUN_1002a36b8(param_4,(lVar15 + ((ulong)*(byte *)(param_1 + 0x47c) & 1) * 2) *
                                ((long)param_5 - (long)param_6));
          if ((int)param_4 != 0) {
            uVar12 = 1;
            goto LAB_10030b6fc;
          }
          FUN_1002bae20(0x20,0,0x69,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                        ,0x38f);
        }
      }
      goto LAB_10030b6f8;
    }
    uVar12 = 0;
  }
LAB_10030b6fc:
  FUN_1002fc508(puVar1);
  FUN_1002fc508(puVar2);
  FUN_1002fc508(puVar3);
  FUN_1002fc508(puVar4);
  FUN_1002fc508(puVar5);
  FUN_1002a26b0(auStack_518);
LAB_10030b72c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

