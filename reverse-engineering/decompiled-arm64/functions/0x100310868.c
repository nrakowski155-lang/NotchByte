// rea decompile_all
// name: FUN_100310868
// address: 0x100310868
// body: available
// range: 0x100310868-0x100310bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100310868(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5,int param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined1 auStack_1b8 [144];
  undefined1 auStack_128 [144];
  undefined1 auStack_98 [56];
  
  if (param_6 == 0) {
    lVar1 = param_1;
    (*(code *)PTR_FUN_1007727a8)();
    if (param_5 <= param_4) {
      puVar2 = param_5;
      FUN_1002fc4c4(param_5,0xd8);
      puVar3 = param_5;
      FUN_1002fc4c4(param_5,0xd8);
      puVar4 = param_5;
      FUN_1002fc4c4(param_5,0x48);
      FUN_1002a2610(auStack_98);
      uVar9 = 0;
      if (((puVar2 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) &&
         (puVar4 != (undefined8 *)0x0)) {
        puVar5 = auStack_98;
        FUN_1002a2620(puVar5,0);
        if ((int)puVar5 != 0) {
          puVar5 = auStack_98;
          FUN_100311aa4(puVar5,lVar1,param_1 + 0x25b0);
          if ((int)puVar5 != 0) {
            puVar8 = puVar3;
            puVar10 = param_5;
            puVar7 = puVar2;
            if (param_5 != (undefined8 *)0x0) {
              do {
                uVar9 = param_3;
                FUN_100311c20(param_3,lVar1,auStack_128);
                if ((int)uVar9 == 0) {
                  FUN_1002bae20(0x20,0,0x69,
                                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                                ,0x1f8);
LAB_100310bac:
                  uVar9 = 0;
                  goto LAB_100310bd8;
                }
                FUN_1002da2b8(lVar1,&local_290,auStack_128);
                lVar6 = lVar1;
                FUN_1002dab18(lVar1,&local_368,&local_290,param_1 + 0x120);
                if ((((int)lVar6 == 0) ||
                    (lVar6 = lVar1, FUN_1002d9b48(lVar1,auStack_1b8,&local_368), (int)lVar6 == 0))
                   || (uVar9 = param_2, FUN_100311aa4(param_2,lVar1,auStack_1b8), (int)uVar9 == 0))
                goto LAB_100310bac;
                puVar5 = auStack_98;
                FUN_100311aa4(puVar5,lVar1,auStack_128);
                if ((int)puVar5 == 0) goto LAB_100310bac;
                puVar5 = auStack_98;
                FUN_100311aa4(puVar5,lVar1,auStack_1b8);
                if ((int)puVar5 == 0) goto LAB_100310bac;
                puVar7[1] = uStack_288;
                *puVar7 = local_290;
                puVar7[3] = uStack_278;
                puVar7[2] = uStack_280;
                puVar7[9] = uStack_248;
                puVar7[8] = local_250;
                puVar7[0xb] = uStack_238;
                puVar7[10] = uStack_240;
                puVar7[5] = uStack_268;
                puVar7[4] = local_270;
                puVar7[7] = uStack_258;
                puVar7[6] = uStack_260;
                puVar7[0x11] = uStack_208;
                puVar7[0x10] = local_210;
                puVar7[0x13] = uStack_1f8;
                puVar7[0x12] = uStack_200;
                puVar7[0xd] = uStack_228;
                puVar7[0xc] = local_230;
                puVar7[0xf] = uStack_218;
                puVar7[0xe] = uStack_220;
                puVar7[0x1a] = local_1c0;
                puVar7[0x17] = uStack_1d8;
                puVar7[0x16] = uStack_1e0;
                puVar7[0x19] = uStack_1c8;
                puVar7[0x18] = local_1d0;
                puVar7[0x15] = uStack_1e8;
                puVar7[0x14] = local_1f0;
                puVar8[1] = uStack_360;
                *puVar8 = local_368;
                puVar8[3] = uStack_350;
                puVar8[2] = local_358;
                puVar8[9] = uStack_320;
                puVar8[8] = local_328;
                puVar8[0xb] = uStack_310;
                puVar8[10] = local_318;
                puVar8[5] = uStack_340;
                puVar8[4] = local_348;
                puVar8[7] = uStack_330;
                puVar8[6] = local_338;
                puVar8[0x11] = uStack_2e0;
                puVar8[0x10] = local_2e8;
                puVar8[0x13] = uStack_2d0;
                puVar8[0x12] = local_2d8;
                puVar8[0xd] = uStack_300;
                puVar8[0xc] = local_308;
                puVar8[0xf] = uStack_2f0;
                puVar8[0xe] = local_2f8;
                puVar8[0x1a] = local_298;
                puVar8[0x17] = uStack_2b0;
                puVar8[0x16] = local_2b8;
                puVar8[0x19] = uStack_2a0;
                puVar8[0x18] = local_2a8;
                puVar8[0x15] = uStack_2c0;
                puVar8[0x14] = local_2c8;
                uVar9 = param_2;
                FUN_1002a2778();
                if ((int)uVar9 == 0) goto LAB_100310bac;
                puVar10 = (undefined8 *)((long)puVar10 - 1);
                puVar8 = puVar8 + 0x1b;
                puVar7 = puVar7 + 0x1b;
              } while (puVar10 != (undefined8 *)0x0);
              puVar10 = (undefined8 *)0x0;
              puVar8 = puVar4;
              do {
                puVar7 = puVar8;
                FUN_100311c8c(puVar8,auStack_98,puVar10);
                if ((int)puVar7 == 0) goto LAB_100310bd4;
                puVar10 = (undefined8 *)((long)puVar10 + 1);
                puVar8 = puVar8 + 9;
              } while (param_5 != puVar10);
            }
            lVar6 = lVar1;
            FUN_1002dac08(lVar1,&local_290,0,puVar2,puVar4,param_5);
            if ((((int)lVar6 != 0) &&
                (lVar6 = lVar1, FUN_1002dac08(lVar1,&local_368,0,puVar3,puVar4,param_5),
                (int)lVar6 != 0)) &&
               (uVar9 = param_2, FUN_1002a2a5c(param_2,auStack_128), (int)uVar9 != 0)) {
              puVar5 = auStack_128;
              FUN_100311db0(puVar5,param_1,&local_290,&local_368);
              if (((int)puVar5 != 0) && (FUN_1002a2778(), (int)param_2 != 0)) {
                FUN_1002dcefc(lVar1,4);
                FUN_1002a36b8(param_3,lVar1 * ((long)param_4 - (long)param_5));
                if ((int)param_3 != 0) {
                  uVar9 = 1;
                  goto LAB_100310bd8;
                }
                FUN_1002bae20(0x20,0,0x69,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                              ,0x22b);
              }
            }
          }
        }
LAB_100310bd4:
        uVar9 = 0;
      }
LAB_100310bd8:
      FUN_1002fc508(puVar2);
      FUN_1002fc508(puVar3);
      FUN_1002fc508(puVar4);
      FUN_1002a26b0(auStack_98);
      return uVar9;
    }
    FUN_1002bae20(0x20,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x1e2);
  }
  return 0;
}

