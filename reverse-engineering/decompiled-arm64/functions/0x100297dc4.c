// rea decompile_all
// name: FUN_100297dc4
// address: 0x100297dc4
// body: available
// range: 0x100297dc4-0x100298267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100297dc4(long *param_1,char *param_2,size_t param_3,uint param_4,ulong param_5,
                  ulong param_6,ulong param_7)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  char **ppcVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  code *pcVar18;
  code *pcVar19;
  ulong uVar20;
  long local_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  uint local_a0 [12];
  char *local_70;
  size_t local_68;
  
  if (param_3 == 0xffffffffffffffff) {
    param_3 = _strlen(param_2);
  }
  uVar15 = 0x2806;
  if (param_5 != 0) {
    uVar15 = param_5;
  }
  uVar14 = param_4 - 0x1000;
  if ((uVar14 < 5) && ((0x17U >> (ulong)(param_4 & 0x1f) & 1) != 0)) {
    pcVar19 = (code *)(&PTR_FUN_100720f98)[uVar14];
    uVar10 = *(undefined4 *)(&DAT_100630000 + (ulong)uVar14 * 4);
    local_70 = param_2;
    local_68 = param_3;
    if (param_3 == 0) {
      uVar20 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      uVar20 = 0;
      do {
        ppcVar4 = &local_70;
        (*pcVar19)(ppcVar4,local_a0);
        uVar14 = local_a0[0];
        if ((int)ppcVar4 == 0) {
          uVar11 = 0x83;
          goto LAB_100297f78;
        }
        if ((uVar12 == 0) && (local_a0[0] == 0xfeff && (param_4 == 0x1002 || param_4 == 0x1004))) {
          uVar10 = 0x7e;
          uVar11 = 0x8e;
          goto LAB_100297f78;
        }
        if ((((uint)uVar15 >> 1 & 1) != 0) &&
           ((uVar17 = (ulong)local_a0[0], 0x7f < local_a0[0] ||
            ((uVar3 = local_a0[0], FUN_1002fc7bc(), uVar3 == 0 &&
             ((0x3f < uVar14 || ((1L << (uVar17 & 0x3f) & 0xa400fb8100000000U) == 0)))))))) {
          uVar15 = uVar15 & 0xfffffffffffffffd;
        }
        uVar5 = (ulong)local_a0[0];
        uVar17 = uVar15 & 0xffffffffffffffef;
        if (((uint)(0x7f < local_a0[0]) & (uint)uVar15 >> 4) == 0) {
          uVar17 = uVar15;
        }
        uVar1 = uVar17 & 0xfffffffffffffffb;
        if (((uint)(0xff < local_a0[0]) & (uint)uVar17 >> 2) == 0) {
          uVar1 = uVar17;
        }
        uVar15 = uVar1 & 0xfffffffffffff7ff;
        if (((uint)((local_a0[0] & 0xffff0000) != 0) & (uint)uVar1 >> 0xb) == 0) {
          uVar15 = uVar1;
        }
        if (uVar15 == 0) {
          uVar10 = 0x7e;
          uVar11 = 0xa0;
          goto LAB_100297f78;
        }
        uVar12 = uVar12 + 1;
        FUN_1002a4e18();
        if ((0 < (long)param_7) && (param_7 < uVar12)) {
          FUN_1002bae20(0xc,0,0xad,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_mbstr.c"
                        ,0xa7);
          pcVar6 = "maxsize=%zu";
          goto LAB_10029807c;
        }
        uVar20 = uVar5 + uVar20;
      } while (local_68 != 0);
    }
    if ((0 < (long)param_6) && (uVar12 < param_6)) {
      FUN_1002bae20(0xc,0,0xae,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_mbstr.c"
                    ,0xae);
      pcVar6 = "minsize=%zu";
LAB_10029807c:
      FUN_1002baf98(pcVar6);
      return 0xffffffff;
    }
    uVar14 = (uint)uVar15;
    if ((uVar14 >> 1 & 1) == 0) {
      if ((uVar14 >> 4 & 1) == 0) {
        if ((uVar14 >> 2 & 1) == 0) {
          if ((uVar14 >> 0xb & 1) == 0) {
            if ((uVar14 >> 8 & 1) == 0) {
              if ((uVar14 >> 0xd & 1) == 0) {
                uVar10 = 0x7e;
                uVar11 = 0xce;
                goto LAB_100297f78;
              }
              uVar14 = 0x1000;
              pcVar18 = FUN_1002a4e40;
              lVar13 = 0xc;
              uVar12 = uVar20;
            }
            else {
              uVar12 = uVar12 << 2;
              uVar14 = 0x1004;
              pcVar18 = FUN_1002a5028;
              lVar13 = 0x1c;
            }
          }
          else {
            uVar12 = uVar12 << 1;
            uVar14 = 0x1002;
            pcVar18 = FUN_1002a4fbc;
            lVar13 = 0x1e;
          }
        }
        else {
          uVar14 = 0x1001;
          pcVar18 = FUN_1002a4f8c;
          lVar13 = 0x14;
        }
      }
      else {
        uVar14 = 0x1001;
        pcVar18 = FUN_1002a4f8c;
        lVar13 = 0x16;
      }
    }
    else {
      uVar14 = 0x1001;
      pcVar18 = FUN_1002a4f8c;
      lVar13 = 0x13;
    }
    if (param_1 == (long *)0x0) {
      return lVar13;
    }
    lVar16 = *param_1;
    lVar7 = lVar16;
    if ((lVar16 != 0) || (lVar7 = lVar13, FUN_10029a33c(), lVar7 != 0)) {
      FUN_1002a2610(local_a0);
      if (uVar14 == param_4) {
        lVar8 = lVar7;
        FUN_10029a130(lVar7,param_2,param_3);
        if ((int)lVar8 != 0) {
          *(int *)(lVar7 + 4) = (int)lVar13;
LAB_10029816c:
          *param_1 = lVar7;
          return lVar13;
        }
      }
      else {
        puVar9 = local_a0;
        FUN_1002a2620(puVar9,uVar12 + 1);
        sVar2 = param_3;
        pcVar6 = param_2;
        if ((int)puVar9 != 0) {
          do {
            local_70 = pcVar6;
            local_68 = sVar2;
            if (local_68 == 0) {
              local_b0 = 0;
              puVar9 = local_a0;
              FUN_1002a2b14(puVar9,0);
              if ((int)puVar9 != 0) {
                puVar9 = local_a0;
                FUN_1002a26d8(puVar9,&local_b0,&local_b8);
                if (((int)puVar9 != 0) && (0xffffffff80000000 < local_b8 - 0x80000000U)) {
                  *(int *)(lVar7 + 4) = (int)lVar13;
                  FUN_10029a300(lVar7,local_b0,(int)local_b8 + -1);
                  goto LAB_10029816c;
                }
              }
              FUN_1002bae20(0xc,0,0x44,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_mbstr.c"
                            ,0xfe);
              FUN_1002fc508(local_b0);
              goto LAB_100298250;
            }
            ppcVar4 = &local_70;
            (*pcVar19)(ppcVar4,&local_a4);
            if ((int)ppcVar4 == 0) break;
            puVar9 = local_a0;
            (*pcVar18)(puVar9,local_a4);
            sVar2 = local_68;
            pcVar6 = local_70;
          } while ((int)puVar9 != 0);
          FUN_1002bae20(0xc,0,0x44,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_mbstr.c"
                        ,0xf4);
        }
      }
LAB_100298250:
      if (lVar16 == 0) {
        FUN_10029a2d0(lVar7);
      }
      FUN_1002a26b0(local_a0);
    }
  }
  else {
    uVar10 = 0xb6;
    uVar11 = 0x78;
LAB_100297f78:
    FUN_1002bae20(0xc,0,uVar10,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_mbstr.c"
                  ,uVar11);
  }
  return 0xffffffff;
}

