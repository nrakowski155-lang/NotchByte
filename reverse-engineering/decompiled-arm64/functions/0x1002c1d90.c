// rea decompile_all
// name: FUN_1002c1d90
// address: 0x1002c1d90
// body: available
// range: 0x1002c1d90-0x1002c2093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c1d90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5,ulong param_6,ulong param_7,ulong param_8,undefined8 param_9,
                  undefined8 param_10)

{
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined2 uVar20;
  
  if (((param_6 != 0) && (param_7 != 0)) && (1 < param_5)) {
    uVar12 = 0;
    if (param_6 != 0) {
      uVar12 = 0x3fffffff / param_6;
    }
    uVar7 = CONCAT17(POPCOUNT((char)(param_5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(param_5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(param_5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(param_5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(param_5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(param_5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(param_5 
                                                  >> 8)),POPCOUNT((char)param_5))))))));
    uVar20 = NEON_uaddlv(uVar7,1);
    if (((param_7 <= uVar12 && param_5 < 0x100000001) &&
         (CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar20) & 0xffffffff) < 2) &&
       ((0x3f < param_6 * 0x10 || (param_5 >> (param_6 * 0x10 & 0x3f) == 0)))) {
      uVar12 = 0x2000000;
      if (param_8 != 0) {
        uVar12 = param_8;
      }
      uVar18 = param_6 * 0x80;
      uVar19 = 0;
      if (uVar18 != 0) {
        uVar19 = uVar12 / uVar18;
      }
      if ((param_7 < uVar19) && (param_5 <= uVar19 + ~param_7)) {
        lVar4 = (param_5 * 2 + param_7 * 2 + 2) * param_6;
        FUN_1002fc4c4(lVar4,0x40);
        if (lVar4 == 0) {
          return false;
        }
        lVar9 = param_7 * 2 * param_6;
        lVar16 = lVar9 * 0x40;
        lVar5 = lVar4;
        FUN_1002d869c();
        uVar7 = param_1;
        FUN_1002c0f8c(param_1,param_2,param_3,param_4,1,lVar5,lVar16,lVar4);
        if ((int)uVar7 == 0) {
          bVar3 = false;
        }
        else {
          uVar12 = 0;
          lVar17 = param_6 * 2;
          lVar5 = lVar4 + lVar9 * 0x40;
          pvVar1 = (void *)(lVar5 + param_6 * 0x80);
          lVar10 = param_5 - 1;
          lVar9 = lVar4;
          do {
            pvVar2 = (void *)(lVar4 + uVar12 * lVar17 * 0x40);
            _memcpy(pvVar1,pvVar2,uVar18);
            lVar14 = lVar10;
            lVar11 = lVar4 + param_6 * (param_7 * 0x80 + 0x100);
            pvVar6 = pvVar1;
            do {
              FUN_1002c2094(lVar11,pvVar6,param_6);
              pvVar6 = (void *)((long)pvVar6 + uVar18);
              lVar11 = lVar11 + uVar18;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
            FUN_1002c2094(pvVar2,(void *)((long)pvVar1 + lVar17 * lVar10 * 0x40),param_6);
            uVar19 = 0;
            do {
              if (lVar17 != 0) {
                lVar11 = 0;
                pvVar6 = (void *)((long)pvVar1 +
                                 lVar17 * (ulong)(*(uint *)((long)pvVar2 + param_6 * 0x80 + -0x40) &
                                                 (uint)lVar10) * 0x40);
                lVar13 = lVar9;
                lVar14 = lVar5;
                do {
                  lVar15 = 0;
                  do {
                    *(uint *)(lVar14 + lVar15) =
                         *(uint *)((long)pvVar6 + lVar15) ^ *(uint *)(lVar13 + lVar15);
                    lVar15 = lVar15 + 4;
                  } while (lVar15 != 0x40);
                  lVar11 = lVar11 + 1;
                  lVar14 = lVar14 + 0x40;
                  pvVar6 = (void *)((long)pvVar6 + 0x40);
                  lVar13 = lVar13 + 0x40;
                } while (lVar11 != lVar17);
              }
              pvVar6 = pvVar2;
              FUN_1002c2094(pvVar2,lVar5,param_6);
              uVar19 = uVar19 + 1;
            } while (uVar19 != param_5);
            uVar12 = uVar12 + 1;
            lVar9 = lVar9 + uVar18;
          } while (uVar12 != param_7);
          FUN_1002d869c();
          FUN_1002c0f8c(param_1,param_2,lVar4,lVar16,1,pvVar6,param_10,param_9);
          bVar3 = (int)param_1 != 0;
        }
        FUN_1002fc508(lVar4);
        return bVar3;
      }
      uVar7 = 0x84;
      uVar8 = 0xa7;
      goto LAB_1002c1e10;
    }
  }
  uVar7 = 0x85;
  uVar8 = 0x9a;
LAB_1002c1e10:
  FUN_1002bae20(6,0,uVar7,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/scrypt.c"
                ,uVar8);
  return false;
}

