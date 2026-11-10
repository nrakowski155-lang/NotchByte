// rea decompile_all
// name: FUN_100312568
// address: 0x100312568
// body: available
// range: 0x100312568-0x100312a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100312a74 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100312568(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auStack_998 [48];
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined1 auStack_7b8 [144];
  undefined1 auStack_728 [144];
  undefined1 auStack_698 [72];
  undefined1 auStack_650 [48];
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined1 auStack_500 [144];
  undefined1 auStack_470 [144];
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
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
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined1 auStack_158 [224];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  (*(code *)PTR_FUN_1007727c0)();
  if (param_4 < param_5) {
    FUN_1002bae20(0x20,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x357);
    uVar9 = 0;
    goto LAB_100312a14;
  }
  puVar2 = param_5;
  FUN_1002fc4c4(param_5,0xd8);
  puVar3 = param_5;
  FUN_1002fc4c4(param_5,0xd8);
  puVar4 = param_5;
  FUN_1002fc4c4(param_5,0x48);
  uVar9 = 0;
  if (((puVar2 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) &&
     (puVar4 != (undefined8 *)0x0)) {
    FUN_100312a78(auStack_650,param_1 + 0x25b0);
    if (param_5 != (undefined8 *)0x0) {
      puVar12 = (undefined8 *)0x0;
      puVar8 = puVar2;
      puVar10 = puVar4;
      puVar11 = puVar3;
      do {
        uVar9 = param_3;
        FUN_100311c20(param_3,lVar1,auStack_728);
        if ((int)uVar9 == 0) {
          FUN_1002bae20(0x20,0,0x69,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                        ,0x371);
LAB_1003129f0:
          uVar9 = 0;
          goto LAB_1003129fc;
        }
        FUN_1002da2b8(lVar1,&local_3e0,auStack_728);
        lVar5 = lVar1;
        FUN_1002dab18(lVar1,&local_620,&local_3e0,param_1 + 0x120);
        if ((((int)lVar5 == 0) ||
            (lVar5 = lVar1, FUN_1002d9b48(lVar1,auStack_7b8,&local_620), (int)lVar5 == 0)) ||
           (uVar9 = param_2, FUN_100311aa4(param_2,lVar1,auStack_7b8), (int)uVar9 == 0))
        goto LAB_1003129f0;
        puVar8[1] = uStack_3d8;
        *puVar8 = local_3e0;
        puVar8[3] = uStack_3c8;
        puVar8[2] = local_3d0;
        puVar8[9] = uStack_398;
        puVar8[8] = local_3a0;
        puVar8[0xb] = uStack_388;
        puVar8[10] = local_390;
        puVar8[5] = uStack_3b8;
        puVar8[4] = local_3c0;
        puVar8[7] = uStack_3a8;
        puVar8[6] = local_3b0;
        puVar8[0x11] = uStack_358;
        puVar8[0x10] = local_360;
        puVar8[0x13] = uStack_348;
        puVar8[0x12] = local_350;
        puVar8[0xd] = uStack_378;
        puVar8[0xc] = local_380;
        puVar8[0xf] = uStack_368;
        puVar8[0xe] = local_370;
        puVar8[0x1a] = local_310;
        puVar8[0x17] = uStack_328;
        puVar8[0x16] = local_330;
        puVar8[0x19] = uStack_318;
        puVar8[0x18] = local_320;
        puVar8[0x15] = uStack_338;
        puVar8[0x14] = local_340;
        puVar11[1] = uStack_618;
        *puVar11 = local_620;
        puVar11[3] = uStack_608;
        puVar11[2] = uStack_610;
        puVar11[9] = uStack_5d8;
        puVar11[8] = local_5e0;
        puVar11[0xb] = uStack_5c8;
        puVar11[10] = uStack_5d0;
        puVar11[5] = uStack_5f8;
        puVar11[4] = local_600;
        puVar11[7] = uStack_5e8;
        puVar11[6] = uStack_5f0;
        puVar11[0x11] = uStack_598;
        puVar11[0x10] = local_5a0;
        puVar11[0x13] = uStack_588;
        puVar11[0x12] = uStack_590;
        puVar11[0xd] = uStack_5b8;
        puVar11[0xc] = local_5c0;
        puVar11[0xf] = uStack_5a8;
        puVar11[0xe] = uStack_5b0;
        puVar11[0x1a] = local_550;
        puVar11[0x17] = uStack_568;
        puVar11[0x16] = uStack_570;
        puVar11[0x19] = uStack_558;
        puVar11[0x18] = local_560;
        puVar11[0x15] = uStack_578;
        puVar11[0x14] = local_580;
        puVar6 = auStack_650;
        FUN_100312b78(puVar6,puVar10,puVar12,auStack_728,auStack_7b8);
        if (((int)puVar6 == 0) || (uVar9 = param_2, FUN_1002a2778(), (int)uVar9 == 0))
        goto LAB_1003129f0;
        puVar12 = (undefined8 *)((long)puVar12 + 1);
        puVar10 = puVar10 + 9;
        puVar11 = puVar11 + 0x1b;
        puVar8 = puVar8 + 0x1b;
      } while (param_5 != puVar12);
    }
    lVar5 = lVar1;
    FUN_1002dac08(lVar1,&local_890,0,puVar2,puVar4,param_5);
    if ((((int)lVar5 != 0) &&
        (lVar5 = lVar1, FUN_1002dab18(lVar1,&local_968,&local_890,param_1 + 0x120), (int)lVar5 != 0)
        ) && (uVar9 = param_2, FUN_1002a2a5c(param_2,auStack_998), (int)uVar9 != 0)) {
      (*(code *)PTR_FUN_1007727c0)();
      uVar7 = uVar9;
      FUN_1002daa94();
      if (((int)uVar7 != 0) &&
         (uVar7 = uVar9, FUN_1002dab18(uVar9,auStack_158,&local_890,param_6), (int)uVar7 != 0)) {
        uStack_338 = uStack_7e8;
        local_340 = local_7f0;
        uStack_328 = uStack_7d8;
        local_330 = uStack_7e0;
        uStack_318 = uStack_7c8;
        local_320 = local_7d0;
        uStack_378 = uStack_828;
        local_380 = local_830;
        uStack_368 = uStack_818;
        local_370 = uStack_820;
        uStack_358 = uStack_808;
        local_360 = local_810;
        uStack_348 = uStack_7f8;
        local_350 = uStack_800;
        uStack_3b8 = uStack_868;
        local_3c0 = local_870;
        uStack_3a8 = uStack_858;
        local_3b0 = uStack_860;
        uStack_398 = uStack_848;
        local_3a0 = local_850;
        uStack_388 = uStack_838;
        local_390 = uStack_840;
        uStack_3d8 = uStack_888;
        local_3e0 = local_890;
        uStack_3c8 = uStack_878;
        local_3d0 = uStack_880;
        uStack_250 = uStack_8b0;
        local_258 = local_8b8;
        uStack_240 = uStack_8a0;
        uStack_248 = local_8a8;
        uStack_290 = uStack_8f0;
        local_298 = local_8f8;
        uStack_280 = uStack_8e0;
        uStack_288 = local_8e8;
        uStack_270 = uStack_8d0;
        local_278 = local_8d8;
        uStack_260 = uStack_8c0;
        uStack_268 = local_8c8;
        uStack_2d0 = uStack_930;
        local_2d8 = local_938;
        uStack_2c0 = uStack_920;
        uStack_2c8 = local_928;
        uStack_2b0 = uStack_910;
        local_2b8 = local_918;
        uStack_2a0 = uStack_900;
        uStack_2a8 = local_908;
        uStack_2e0 = uStack_940;
        local_2e8 = local_948;
        uStack_300 = uStack_960;
        local_308 = local_968;
        local_310 = local_7c0;
        local_238 = local_898;
        uStack_2f0 = uStack_950;
        local_2f8 = local_958;
        uVar7 = uVar9;
        FUN_1002da340(uVar9,&local_620,&local_3e0,4);
        if ((int)uVar7 != 0) {
          puVar6 = auStack_728;
          FUN_100312d70(puVar6,param_1 + 0x25b0,&local_620,&uStack_590,auStack_500,auStack_470);
          if ((int)puVar6 != 0) {
            FUN_1002e3b54(uVar9,auStack_7b8,auStack_728);
            FUN_1002e3cf8(uVar9,auStack_698,param_1 + 0x120,auStack_7b8);
            FUN_1002e3bdc(uVar9,auStack_698,param_6,auStack_698);
            puVar6 = auStack_998;
            FUN_100311a34(puVar6,uVar9,auStack_728);
            if ((int)puVar6 != 0) {
              puVar6 = auStack_998;
              FUN_100311a34(puVar6,uVar9,auStack_698);
              if (((int)puVar6 != 0) && (FUN_1002a2778(), (int)param_2 != 0)) {
                FUN_1002dcefc(lVar1,4);
                FUN_1002a36b8(param_3,lVar1 * ((long)param_4 - (long)param_5));
                if ((int)param_3 != 0) {
                  uVar9 = 1;
                  goto LAB_1003129fc;
                }
                FUN_1002bae20(0x20,0,0x69,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                              ,0x398);
              }
            }
          }
          uVar9 = 0;
          goto LAB_1003129fc;
        }
      }
    }
    uVar9 = 0;
  }
LAB_1003129fc:
  FUN_1002fc508(puVar2);
  FUN_1002fc508(puVar3);
  FUN_1002fc508(puVar4);
LAB_100312a14:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

