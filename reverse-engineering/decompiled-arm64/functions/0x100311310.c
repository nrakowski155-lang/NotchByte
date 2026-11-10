// rea decompile_all
// name: FUN_100311310
// address: 0x100311310
// body: available
// range: 0x100311310-0x100311947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100311944 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100311310(long param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auStack_a08 [8];
  long local_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined1 auStack_848 [216];
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined1 auStack_6e0 [48];
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined1 auStack_500 [144];
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined1 auStack_2c0 [216];
  undefined1 auStack_1e8 [216];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar2 = param_1;
  (*(code *)PTR_FUN_1007727c0)();
  uVar13 = param_2;
  FUN_100309a1c();
  if (uVar13 < param_4) {
    FUN_1002bae20(0x20,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x3c5);
  }
  else {
    FUN_100309a14();
    uVar3 = param_4;
    FUN_1002fc4c4(param_4,0xd8);
    uVar4 = param_4;
    FUN_1002fc4c4(param_4,0xd8);
    uVar5 = param_4;
    FUN_1002fc4c4(param_4,0x48);
    if ((((uVar13 == 0) || (uVar3 == 0)) || (uVar4 == 0)) || (uVar5 == 0)) {
LAB_1003118b8:
      FUN_1002fc508(uVar3);
      FUN_1002fc508(uVar4);
      FUN_1002fc508(uVar5);
    }
    else {
      FUN_100312a78(auStack_6e0,param_1 + 0x120);
      if (param_4 != 0) {
        uVar17 = 0;
        uVar14 = uVar5;
        uVar15 = uVar3;
        uVar16 = uVar4;
        do {
          uVar6 = param_2;
          FUN_100309a68(param_2,uVar17);
          uVar11 = param_3;
          FUN_100311c20(param_3,lVar2,&local_6b0);
          if ((int)uVar11 == 0) {
            FUN_1002bae20(0x20,0,0x69,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                          ,0x3dd);
            goto LAB_1003118b8;
          }
          FUN_1002da2b8(lVar2,uVar15,uVar6 + 200);
          FUN_1002da2b8(lVar2,uVar16,&local_6b0);
          puVar7 = auStack_6e0;
          FUN_100312b78(puVar7,uVar14,uVar17,uVar6 + 200,&local_6b0);
          if ((((int)puVar7 == 0) ||
              (lVar8 = lVar2, FUN_1002dab18(lVar2,&local_470,uVar16,uVar6 + 0x80), (int)lVar8 == 0))
             || (lVar8 = lVar2, FUN_1002d9b48(lVar2,auStack_848,&local_470), (int)lVar8 == 0))
          goto LAB_1003118b8;
          lVar8 = lVar2;
          FUN_1002dcefc(lVar2,4);
          puVar9 = &local_920;
          FUN_1002a2620(puVar9,lVar8 + 0x46);
          if ((int)puVar9 == 0) {
LAB_10031185c:
            FUN_1002a26b0(&local_920);
            goto LAB_1003118b8;
          }
          puVar9 = &local_920;
          FUN_1002a2fbc(puVar9,param_5);
          if ((int)puVar9 == 0) goto LAB_10031185c;
          puVar9 = &local_920;
          FUN_1002a2ca0(puVar9,uVar6,0x40);
          if ((int)puVar9 == 0) goto LAB_10031185c;
          puVar9 = &local_920;
          FUN_100311aa4(puVar9,lVar2,auStack_848);
          if ((int)puVar9 == 0) goto LAB_10031185c;
          iVar1 = (int)&local_920;
          FUN_1002a2778();
          if (iVar1 == 0) goto LAB_10031185c;
          puVar9 = &local_920;
          FUN_1002a2980();
          puVar10 = &local_920;
          FUN_1002a29bc(puVar10);
          FUN_10030f290(puVar9,puVar10);
          FUN_1002a26b0(&local_920);
          if ((puVar9 == (undefined8 *)0x0) ||
             (uVar6 = uVar13, FUN_100309f78(uVar13,puVar9), uVar6 == 0)) {
            FUN_10030f2f8(puVar9);
            goto LAB_1003118b8;
          }
          uVar17 = uVar17 + 1;
          uVar14 = uVar14 + 0x48;
          uVar16 = uVar16 + 0xd8;
          uVar15 = uVar15 + 0xd8;
        } while (param_4 != uVar17);
      }
      lVar8 = lVar2;
      FUN_1002dac08(lVar2,&local_920,0,uVar3,uVar5,param_4);
      if ((((int)lVar8 == 0) ||
          (FUN_1002dac08(lVar2,&local_9f8,0,uVar4,uVar5,param_4), (int)lVar2 == 0)) ||
         (FUN_1002a3afc(param_3,auStack_a08), (int)param_3 == 0)) goto LAB_1003118b8;
      (*(code *)PTR_FUN_1007727c0)();
      puVar7 = auStack_a08;
      FUN_1003123f4(puVar7,param_3,&local_728);
      if ((int)puVar7 == 0) {
LAB_100311874:
        uVar11 = 0x69;
        uVar12 = 0x32e;
LAB_10031188c:
        FUN_1002bae20(0x20,0,uVar11,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                      ,uVar12);
        goto LAB_1003118b8;
      }
      puVar7 = auStack_a08;
      FUN_1003123f4(puVar7,param_3,&local_770);
      if ((int)puVar7 == 0) goto LAB_100311874;
      FUN_1002da2b8(param_3,auStack_848,param_1 + 0x120);
      uVar11 = param_3;
      FUN_1002daba4(param_3,auStack_2c0,&local_770,auStack_848,&local_728);
      if ((int)uVar11 == 0) goto LAB_1003118b8;
      uStack_608 = uStack_878;
      local_610 = local_880;
      uStack_5f8 = uStack_868;
      uStack_600 = uStack_870;
      uStack_5e8 = uStack_858;
      local_5f0 = local_860;
      uStack_648 = uStack_8b8;
      local_650 = local_8c0;
      uStack_638 = uStack_8a8;
      uStack_640 = uStack_8b0;
      uStack_628 = uStack_898;
      local_630 = local_8a0;
      uStack_618 = uStack_888;
      uStack_620 = uStack_890;
      uStack_688 = uStack_8f8;
      local_690 = local_900;
      uStack_678 = uStack_8e8;
      uStack_680 = uStack_8f0;
      uStack_668 = uStack_8d8;
      local_670 = local_8e0;
      uStack_658 = uStack_8c8;
      uStack_660 = uStack_8d0;
      uStack_6a8 = uStack_918;
      local_6b0 = local_920;
      uStack_698 = uStack_908;
      uStack_6a0 = uStack_910;
      uStack_520 = uStack_940;
      local_528 = local_948;
      uStack_510 = uStack_930;
      uStack_518 = local_938;
      uStack_560 = uStack_980;
      local_568 = local_988;
      uStack_550 = uStack_970;
      uStack_558 = local_978;
      uStack_540 = uStack_960;
      local_548 = local_968;
      uStack_530 = uStack_950;
      uStack_538 = local_958;
      uStack_5a0 = uStack_9c0;
      local_5a8 = local_9c8;
      uStack_590 = uStack_9b0;
      uStack_598 = local_9b8;
      uStack_580 = uStack_9a0;
      local_588 = local_9a8;
      uStack_570 = uStack_990;
      uStack_578 = local_998;
      uStack_5b0 = uStack_9d0;
      local_5b8 = local_9d8;
      uStack_5d0 = uStack_9f0;
      local_5d8 = local_9f8;
      uStack_5c0 = uStack_9e0;
      local_5c8 = local_9e8;
      uStack_e8 = uStack_748;
      local_f0 = local_750;
      uStack_d8 = uStack_738;
      uStack_e0 = uStack_740;
      uStack_108 = uStack_768;
      local_110 = local_770;
      uStack_f8 = uStack_758;
      uStack_100 = uStack_760;
      uStack_b0 = uStack_710;
      local_b8 = local_718;
      uStack_a0 = uStack_700;
      local_a8 = local_708;
      uStack_90 = uStack_6f0;
      local_98 = local_6f8;
      local_5e0 = local_850;
      local_508 = local_928;
      local_d0 = local_730;
      local_88 = local_6e8;
      uStack_c0 = uStack_720;
      local_c8 = local_728;
      uVar11 = param_3;
      FUN_1002dac08(param_3,auStack_1e8,0,&local_6b0,&local_110,2);
      if ((int)uVar11 == 0) goto LAB_1003118b8;
      uStack_3c8 = uStack_878;
      local_3d0 = local_880;
      uStack_3b8 = uStack_868;
      uStack_3c0 = uStack_870;
      uStack_3a8 = uStack_858;
      local_3b0 = local_860;
      uStack_408 = uStack_8b8;
      local_410 = local_8c0;
      uStack_3f8 = uStack_8a8;
      uStack_400 = uStack_8b0;
      uStack_3e8 = uStack_898;
      local_3f0 = local_8a0;
      uStack_3d8 = uStack_888;
      uStack_3e0 = uStack_890;
      uStack_448 = uStack_8f8;
      local_450 = local_900;
      uStack_438 = uStack_8e8;
      uStack_440 = uStack_8f0;
      uStack_428 = uStack_8d8;
      local_430 = local_8e0;
      uStack_418 = uStack_8c8;
      uStack_420 = uStack_8d0;
      uStack_468 = uStack_918;
      local_470 = local_920;
      uStack_458 = uStack_908;
      uStack_460 = uStack_910;
      uStack_2e0 = uStack_940;
      local_2e8 = local_948;
      uStack_2d0 = uStack_930;
      uStack_2d8 = local_938;
      uStack_320 = uStack_980;
      local_328 = local_988;
      uStack_310 = uStack_970;
      uStack_318 = local_978;
      uStack_300 = uStack_960;
      local_308 = local_968;
      uStack_2f0 = uStack_950;
      uStack_2f8 = local_958;
      uStack_360 = uStack_9c0;
      local_368 = local_9c8;
      uStack_350 = uStack_9b0;
      uStack_358 = local_9b8;
      uStack_340 = uStack_9a0;
      local_348 = local_9a8;
      uStack_330 = uStack_990;
      uStack_338 = local_998;
      uStack_370 = uStack_9d0;
      local_378 = local_9d8;
      uStack_390 = uStack_9f0;
      local_398 = local_9f8;
      local_3a0 = local_850;
      local_2c8 = local_928;
      uStack_380 = uStack_9e0;
      local_388 = local_9e8;
      uVar11 = param_3;
      FUN_1002da340(param_3,&local_6b0,&local_470,4);
      if ((int)uVar11 == 0) goto LAB_1003118b8;
      puVar9 = &local_110;
      FUN_100312d70(puVar9,param_1 + 0x120,&local_6b0,&uStack_620,&uStack_590,auStack_500);
      if ((int)puVar9 == 0) goto LAB_1003118b8;
      FUN_1002e3994(param_3,&local_728,&local_110);
      if ((int)param_3 == 0) {
        uVar11 = 0x72;
        uVar12 = 0x34a;
        goto LAB_10031188c;
      }
      FUN_1002fc508(uVar3);
      FUN_1002fc508(uVar4);
      FUN_1002fc508(uVar5);
      if (local_a00 == 0) goto LAB_1003118ec;
    }
    FUN_100309ae4(uVar13,FUN_100312480,FUN_10030f2f8);
  }
  uVar13 = 0;
LAB_1003118ec:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar13;
}

