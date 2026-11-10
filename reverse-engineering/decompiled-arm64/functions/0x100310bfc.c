// rea decompile_all
// name: FUN_100310bfc
// address: 0x100310bfc
// body: available
// range: 0x100310bfc-0x100310fab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100310bfc(long param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_308 [216];
  undefined1 auStack_230 [48];
  undefined1 auStack_200 [8];
  long local_1f8;
  undefined1 auStack_170 [216];
  undefined1 auStack_98 [56];
  
  lVar2 = param_1;
  (*(code *)PTR_FUN_1007727a8)();
  uVar3 = param_2;
  FUN_100309a1c();
  if (uVar3 < param_4) {
    FUN_1002bae20(0x20,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x23f);
    return 0;
  }
  FUN_100309a14();
  uVar4 = param_4;
  FUN_1002fc4c4(param_4,0xd8);
  uVar5 = param_4;
  FUN_1002fc4c4(param_4,0xd8);
  uVar6 = param_4;
  FUN_1002fc4c4(param_4,0x48);
  FUN_1002a2610(auStack_98);
  if ((((uVar3 != 0) && (uVar4 != 0)) && (uVar5 != 0)) && (uVar6 != 0)) {
    puVar7 = auStack_98;
    FUN_1002a2620(puVar7,0);
    if ((int)puVar7 != 0) {
      puVar7 = auStack_98;
      FUN_100311aa4(puVar7,lVar2,param_1 + 0x120);
      if ((int)puVar7 != 0) {
        if (param_4 != 0) {
          uVar14 = 0;
          uVar13 = uVar5;
          uVar12 = uVar4;
          do {
            uVar8 = param_2;
            FUN_100309a68(param_2,uVar14);
            uVar9 = param_3;
            FUN_100311c20(param_3,lVar2,auStack_308);
            if ((int)uVar9 == 0) {
              FUN_1002bae20(0x20,0,0x69,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                            ,0x259);
              goto LAB_100310f4c;
            }
            FUN_1002da2b8(lVar2,uVar12,uVar8 + 200);
            FUN_1002da2b8(lVar2,uVar13,auStack_308);
            puVar7 = auStack_98;
            FUN_100311aa4(puVar7,lVar2,uVar8 + 200);
            if ((int)puVar7 == 0) goto LAB_100310f4c;
            puVar7 = auStack_98;
            FUN_100311aa4(puVar7,lVar2,auStack_308);
            if ((((int)puVar7 == 0) ||
                (lVar10 = lVar2, FUN_1002dab18(lVar2,auStack_170,uVar13,uVar8 + 0x80),
                (int)lVar10 == 0)) ||
               (lVar10 = lVar2, FUN_1002d9b48(lVar2,auStack_200,auStack_170), (int)lVar10 == 0))
            goto LAB_100310f4c;
            lVar10 = lVar2;
            FUN_1002dcefc(lVar2,4);
            puVar7 = auStack_230;
            FUN_1002a2620(puVar7,lVar10 + 0x46);
            if ((int)puVar7 == 0) {
LAB_100310f14:
              FUN_1002a26b0(auStack_230);
              goto LAB_100310f4c;
            }
            puVar7 = auStack_230;
            FUN_1002a2fbc(puVar7,param_5);
            if ((int)puVar7 == 0) goto LAB_100310f14;
            puVar7 = auStack_230;
            FUN_1002a2ca0(puVar7,uVar8,0x40);
            if ((int)puVar7 == 0) goto LAB_100310f14;
            puVar7 = auStack_230;
            FUN_100311aa4(puVar7,lVar2,auStack_200);
            if ((int)puVar7 == 0) goto LAB_100310f14;
            iVar1 = (int)auStack_230;
            FUN_1002a2778();
            if (iVar1 == 0) goto LAB_100310f14;
            puVar7 = auStack_230;
            FUN_1002a2980();
            puVar11 = auStack_230;
            FUN_1002a29bc(puVar11);
            FUN_10030f290(puVar7,puVar11);
            FUN_1002a26b0(auStack_230);
            if ((puVar7 == (undefined1 *)0x0) ||
               (uVar8 = uVar3, FUN_100309f78(uVar3,puVar7), uVar8 == 0)) {
              FUN_10030f2f8(puVar7);
              goto LAB_100310f4c;
            }
            uVar14 = uVar14 + 1;
            uVar13 = uVar13 + 0xd8;
            uVar12 = uVar12 + 0xd8;
          } while (param_4 != uVar14);
          uVar14 = 0;
          uVar13 = uVar6;
          do {
            uVar12 = uVar13;
            FUN_100311c8c(uVar13,auStack_98,uVar14);
            if ((int)uVar12 == 0) goto LAB_100310f4c;
            uVar14 = uVar14 + 1;
            uVar13 = uVar13 + 0x48;
          } while (param_4 != uVar14);
        }
        lVar10 = lVar2;
        FUN_1002dac08(lVar2,auStack_170,0,uVar4,uVar6,param_4);
        if ((((int)lVar10 != 0) &&
            (FUN_1002dac08(lVar2,auStack_308,0,uVar5,uVar6,param_4), (int)lVar2 != 0)) &&
           (FUN_1002a3afc(param_3,auStack_200), (int)param_3 != 0)) {
          puVar7 = auStack_200;
          FUN_1003120ec(puVar7,param_1,auStack_170,auStack_308);
          if ((int)puVar7 != 0) {
            FUN_1002fc508(uVar4);
            FUN_1002fc508(uVar5);
            FUN_1002fc508(uVar6);
            FUN_1002a26b0(auStack_98);
            if (local_1f8 == 0) {
              return uVar3;
            }
            goto LAB_100310f6c;
          }
        }
      }
    }
  }
LAB_100310f4c:
  FUN_1002fc508(uVar4);
  FUN_1002fc508(uVar5);
  FUN_1002fc508(uVar6);
  FUN_1002a26b0(auStack_98);
LAB_100310f6c:
  FUN_100309ae4(uVar3,FUN_100312480,FUN_10030f2f8);
  return 0;
}

