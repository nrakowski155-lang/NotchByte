// rea decompile_all
// name: FUN_1002c90a4
// address: 0x1002c90a4
// body: available
// range: 0x1002c90a4-0x1002c94ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c90a4(long *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong *puVar8;
  bool bVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong *puVar23;
  ulong uVar24;
  int iVar25;
  ulong *puVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  long local_80;
  
  plVar10 = param_3;
  FUN_1002c80ec();
  plVar11 = param_4;
  FUN_1002c80ec();
  if ((((int)plVar10 < 1) || (*(long *)(*param_3 + ((ulong)plVar10 & 0xffffffff) * 8 + -8) != 0)) &&
     (((int)plVar11 < 1 || (*(long *)(*param_4 + ((ulong)plVar11 & 0xffffffff) * 8 + -8) != 0)))) {
    plVar10 = param_4;
    FUN_1002c8c40();
    if ((int)plVar10 == 0) {
      FUN_1002c8ec8(param_5);
      plVar10 = param_5;
      FUN_1002c8f6c();
      plVar11 = param_5;
      FUN_1002c8f6c();
      plVar12 = param_5;
      FUN_1002c8f6c();
      if (param_1 == (long *)0x0) {
        param_1 = param_5;
        FUN_1002c8f6c();
      }
      if ((plVar12 != (long *)0x0) && (param_1 != (long *)0x0)) {
        plVar13 = param_4;
        FUN_1002c808c();
        uVar1 = (uint)plVar13 & 0x3f;
        plVar13 = plVar12;
        FUN_1002d1da0(plVar12,param_4,0x40 - uVar1);
        if ((int)plVar13 != 0) {
          FUN_1002c8554(plVar12);
          *(undefined4 *)(plVar12 + 2) = 0;
          plVar13 = plVar11;
          FUN_1002d1da0(plVar11,param_3);
          if ((int)plVar13 != 0) {
            FUN_1002c8554(plVar11);
            *(undefined4 *)(plVar11 + 2) = 0;
            if ((int)plVar12[1] + 1 < (int)plVar11[1]) {
              plVar13 = plVar11;
              FUN_1002c7ebc(plVar11,(long)(int)plVar11[1] + 1);
              if ((int)plVar13 == 0) goto LAB_1002c94c4;
              local_80 = *plVar11;
              lVar22 = plVar11[1];
              *(undefined8 *)(local_80 + (long)(int)lVar22 * 8) = 0;
              iVar25 = (int)lVar22 + 1;
            }
            else {
              plVar13 = plVar11;
              FUN_1002c7ebc(plVar11,(long)(int)plVar12[1] + 2);
              if ((int)plVar13 == 0) goto LAB_1002c94c4;
              iVar3 = (int)plVar11[1];
              iVar25 = (int)plVar12[1] + 2;
              local_80 = *plVar11;
              if (iVar3 < iVar25) {
                _bzero((void *)(local_80 + (long)iVar3 * 8),
                       (ulong)(((int)plVar12[1] - iVar3) + 1) * 8 + 8);
              }
            }
            *(int *)(plVar11 + 1) = iVar25;
            iVar3 = (int)plVar12[1];
            lVar19 = (long)iVar3;
            iVar5 = iVar25 - iVar3;
            lVar22 = *plVar12 + lVar19 * 8;
            if (iVar3 == 1) {
              uVar27 = 0;
            }
            else {
              uVar27 = *(ulong *)(lVar22 + -0x10);
            }
            uVar18 = *(ulong *)(lVar22 + -8);
            uVar2 = *(uint *)(param_3 + 2);
            *(uint *)(param_1 + 2) = *(uint *)(param_4 + 2) ^ uVar2;
            plVar13 = param_1;
            FUN_1002c7ebc(param_1,(long)(iVar5 + 1));
            if ((int)plVar13 != 0) {
              iVar4 = iVar5 + -1;
              *(int *)(param_1 + 1) = iVar4;
              lVar22 = *param_1;
              plVar13 = plVar10;
              FUN_1002c7ebc();
              if ((int)plVar13 != 0) {
                puVar23 = (ulong *)(lVar22 + (long)iVar4 * 8);
                if ((int)param_1[1] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0;
                }
                else {
                  puVar23 = puVar23 + -1;
                }
                if (1 < iVar5) {
                  iVar28 = 0;
                  lVar22 = local_80 + (long)iVar5 * 8;
                  puVar8 = (ulong *)(local_80 + (long)iVar25 * 8);
                  do {
                    puVar26 = puVar8 + -1;
                    if (*puVar26 == uVar18) {
                      uVar29 = 0xffffffffffffffff;
                    }
                    else {
                      uVar24 = puVar8[-2];
                      uVar29 = uVar24;
                      ___udivti3(uVar24,*puVar26,uVar18,0);
                      uVar24 = uVar24 - uVar18 * uVar29;
                      auVar6._8_8_ = 0;
                      auVar6._0_8_ = uVar29;
                      auVar7._8_8_ = 0;
                      auVar7._0_8_ = uVar27;
                      uVar21 = uVar29 * uVar27;
                      for (uVar20 = SUB168(auVar6 * auVar7,8);
                          !CARRY8(uVar24,~uVar20) &&
                          !CARRY8(uVar24 + ~uVar20,(ulong)(uVar21 <= puVar8[-3]));
                          uVar20 = uVar20 - bVar9) {
                        uVar29 = uVar29 - 1;
                        bVar9 = CARRY8(uVar24,uVar18);
                        uVar24 = uVar24 + uVar18;
                        if (bVar9) break;
                        bVar9 = uVar21 < uVar27;
                        uVar21 = uVar21 - uVar27;
                      }
                    }
                    lVar14 = *plVar10;
                    FUN_1002cd40c(lVar14,*plVar12,lVar19,uVar29);
                    lVar16 = *plVar10;
                    *(long *)(lVar16 + lVar19 * 8) = lVar14;
                    lVar22 = lVar22 + -8;
                    lVar14 = lVar22;
                    FUN_1002c77a0(lVar22,lVar22,lVar16,(long)(iVar3 + 1));
                    if (lVar14 != 0) {
                      uVar29 = uVar29 - 1;
                      lVar14 = lVar22;
                      FUN_1002c7750(lVar22,lVar22,*plVar12,lVar19);
                      if (lVar14 != 0) {
                        *puVar26 = *puVar26 + 1;
                      }
                    }
                    *puVar23 = uVar29;
                    iVar28 = iVar28 + 1;
                    puVar23 = puVar23 + -1;
                    puVar8 = puVar26;
                  } while (iVar28 != iVar4);
                }
                FUN_1002c8554(plVar11);
                if (param_2 != 0) {
                  lVar22 = param_2;
                  FUN_1002d2074(param_2,plVar11,0x80 - uVar1);
                  if ((int)lVar22 == 0) goto LAB_1002c94c4;
                  lVar22 = param_2;
                  FUN_1002c8c40();
                  if ((int)lVar22 == 0) {
                    *(uint *)(param_2 + 0x10) = uVar2;
                  }
                }
                FUN_1002c8554(param_1);
                FUN_1002c9060(param_5);
                return 1;
              }
            }
          }
        }
      }
LAB_1002c94c4:
      FUN_1002c9060(param_5);
      return 0;
    }
    uVar15 = 0x69;
    uVar17 = 0xd9;
  }
  else {
    uVar15 = 0x6f;
    uVar17 = 0xd4;
  }
  FUN_1002bae20(3,0,uVar15,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/div.c"
                ,uVar17);
  return 0;
}

