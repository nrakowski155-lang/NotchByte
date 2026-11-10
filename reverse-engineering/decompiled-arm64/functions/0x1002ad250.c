// rea decompile_all
// name: FUN_1002ad250
// address: 0x1002ad250
// body: available
// range: 0x1002ad250-0x1002ad91b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ad918 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ad250(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  size_t sVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  char *pcVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long *local_90;
  byte *local_88;
  byte *local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_88 = (byte *)0x0;
  plVar7 = param_1;
  FUN_1002a1eac();
  if (plVar7 == (long *)0x0) {
    uVar11 = 7;
    uVar12 = 399;
LAB_1002ad7c4:
    FUN_1002bae20(0xd,0,uVar11,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/conf/conf.c"
                  ,uVar12);
  }
  else {
    pcVar8 = "default";
    FUN_1002fc6e0();
    local_88 = (byte *)pcVar8;
    if ((byte *)pcVar8 != (byte *)0x0) {
      local_90 = param_1;
      FUN_1002ad91c(param_1,pcVar8);
      if (local_90 != (long *)0x0) {
        plVar23 = plVar7;
        FUN_1002a1f9c(plVar7,0x200);
        if (plVar23 != (long *)0x0) {
          lVar22 = 0;
          do {
            lVar20 = 0;
            bVar5 = false;
            uVar21 = 0;
LAB_1002ad2f4:
            pcVar8 = (char *)(plVar7[1] + lVar20);
            *pcVar8 = '\0';
            FUN_10029e954(param_2,pcVar8,0x1ff);
            pcVar8[0x1ff] = '\0';
            uVar9 = _strlen(pcVar8);
            iVar6 = (int)uVar9;
            if ((!bVar5) && (iVar6 == 0)) {
              FUN_1002a1eb4(plVar7);
              FUN_1002fc508(local_88);
              uVar11 = 1;
              goto LAB_1002ad824;
            }
            if (0 < iVar6) {
              uVar9 = uVar9 & 0x7fffffff;
              do {
                if (pcVar8[uVar9 - 1] != '\r' && pcVar8[uVar9 - 1] != '\n') goto LAB_1002ad354;
                sVar4 = uVar9 - 1;
                bVar5 = 0 < (long)uVar9;
                uVar9 = sVar4;
              } while (sVar4 != 0 && bVar5);
              uVar9 = 0;
            }
LAB_1002ad354:
            iVar13 = (int)uVar9;
            if (iVar6 == 0 || iVar13 != iVar6) {
              pcVar8[iVar13] = '\0';
              lVar22 = lVar22 + 1;
            }
            uVar1 = iVar13 + (int)uVar21;
            if (((0 < (int)uVar1) &&
                (lVar20 = plVar7[1] + (ulong)uVar1, *(char *)(lVar20 + -1) == '\\')) &&
               ((uVar21 = (ulong)(uVar1 - 1), uVar1 - 1 == 0 || (*(char *)(lVar20 + -2) != '\\'))))
            {
              bVar5 = true;
              goto LAB_1002ad694;
            }
            if (iVar6 != 0 && iVar13 == iVar6) {
              bVar5 = true;
              uVar21 = (ulong)uVar1;
              goto LAB_1002ad694;
            }
            pbVar14 = (byte *)plVar7[1];
            pbVar17 = pbVar14 + -1;
            do {
              pbVar17 = pbVar17 + 1;
              uVar21 = (ulong)*pbVar17;
              uVar3 = *(ushort *)(&DAT_100630848 + uVar21 * 2);
            } while ((uVar3 >> 4 & 1) != 0);
            while ((uVar3 >> 7 & 1) == 0) {
              if ((uVar3 >> 6 & 1) == 0) {
                if ((uVar3 >> 5 & 1) == 0) {
                  if ((uVar3 >> 3 & 1) != 0) goto LAB_1002ad464;
                  pbVar18 = pbVar17 + 1;
                }
                else {
                  pbVar18 = pbVar17 + 1;
                  if (*pbVar18 != 0) {
                    pbVar18 = pbVar17 + 2;
                  }
                }
              }
              else {
                pbVar19 = pbVar17 + 1;
                uVar3 = *(ushort *)(&DAT_100630848 + (ulong)*pbVar19 * 2);
                bVar5 = (uint)*pbVar19 == (uint)uVar21;
                if (!bVar5 && (uVar3 & 8) == 0) {
                  do {
                    if (((uVar3 >> 5 & 1) != 0) &&
                       (pbVar18 = pbVar17 + 2, pbVar19 = pbVar18, *pbVar18 == 0))
                    goto LAB_1002ad454;
                    pbVar17 = pbVar19;
                    pbVar19 = pbVar17 + 1;
                    uVar3 = *(ushort *)(&DAT_100630848 + (ulong)*pbVar19 * 2);
                    bVar5 = (uint)*pbVar19 == (uint)uVar21;
                  } while (!bVar5 && (uVar3 & 8) == 0);
                }
                pbVar18 = pbVar17 + 2;
                if (!bVar5) {
                  pbVar18 = pbVar19;
                }
              }
LAB_1002ad454:
              uVar21 = (ulong)*pbVar18;
              pbVar17 = pbVar18;
              uVar3 = *(ushort *)(&DAT_100630848 + uVar21 * 2);
            }
            *pbVar17 = 0;
LAB_1002ad464:
            do {
              pbVar17 = pbVar14;
              bVar2 = *pbVar17;
              uVar21 = (ulong)bVar2;
              uVar3 = *(ushort *)(&DAT_100630848 + uVar21 * 2);
              pbVar14 = pbVar17 + 1;
            } while ((uVar3 & 0x18) == 0x10);
            if (bVar2 == 0) goto LAB_1002ad690;
            pbVar14 = pbVar17;
            if (bVar2 != 0x5b) {
              do {
                if ((uVar3 >> 5 & 1) == 0) {
                  if ((uVar3 & 0x307) == 0) goto code_r0x0001002ad4bc;
                  pbVar19 = pbVar14 + 1;
                }
                else {
                  pbVar19 = pbVar14 + 1;
                  if (*pbVar19 != 0) {
                    pbVar19 = pbVar14 + 2;
                  }
                }
                uVar21 = (ulong)*pbVar19;
                uVar3 = *(ushort *)(&DAT_100630848 + uVar21 * 2);
                pbVar14 = pbVar19;
              } while( true );
            }
            do {
              pbVar17 = pbVar17 + 1;
              uVar21 = (ulong)*pbVar17;
              pbVar14 = pbVar17;
            } while ((*(ushort *)(&DAT_100630848 + uVar21 * 2) & 0x18) == 0x10);
LAB_1002ad6cc:
            while ((*(ushort *)(&DAT_100630848 + uVar21 * 2) >> 5 & 1) != 0) {
              pbVar19 = pbVar17 + 1;
              if (*pbVar19 != 0) {
                pbVar19 = pbVar17 + 2;
              }
LAB_1002ad6f0:
              uVar21 = (ulong)*pbVar19;
              pbVar17 = pbVar19;
            }
            if ((*(ushort *)(&DAT_100630848 + uVar21 * 2) & 0x307) != 0) {
              pbVar19 = pbVar17 + 1;
              goto LAB_1002ad6f0;
            }
            pbVar19 = pbVar17 + -1;
            do {
              pbVar19 = pbVar19 + 1;
              uVar21 = (ulong)*pbVar19;
            } while ((*(ushort *)(&DAT_100630848 + uVar21 * 2) & 0x18) == 0x10);
            if (uVar21 == 0) {
LAB_1002ad8c0:
              uVar11 = 0x65;
              uVar12 = 0x1e7;
              goto LAB_1002ad878;
            }
            if (uVar21 != 0x5d) {
              bVar5 = pbVar19 == pbVar14;
              pbVar17 = pbVar19;
              pbVar14 = pbVar19;
              if (bVar5) goto LAB_1002ad8c0;
              goto LAB_1002ad6cc;
            }
            *pbVar17 = 0;
            iVar6 = (int)&local_88;
            FUN_1002ad9c4();
            pbVar17 = local_88;
            if (iVar6 == 0) goto LAB_1002ad7cc;
            local_80 = local_88;
            uStack_78 = 0;
            local_90 = (long *)param_1[1];
            FUN_1002fc024(local_90,&local_80,FUN_1002add98,FUN_1002adda4);
            if ((local_90 == (long *)0x0) &&
               (local_90 = param_1, FUN_1002ad91c(param_1,pbVar17), local_90 == (long *)0x0)) {
              uVar11 = 0x68;
              uVar12 = 0x1f2;
              goto LAB_1002ad878;
            }
            plVar23 = plVar7;
            FUN_1002a1f9c(plVar7,0x200);
            if (plVar23 == (long *)0x0) goto LAB_1002ad860;
          } while( true );
        }
        lVar22 = 0;
LAB_1002ad860:
        uVar11 = 7;
        uVar12 = 0x1a2;
LAB_1002ad878:
        FUN_1002bae20(0xd,0,uVar11,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/conf/conf.c"
                      ,uVar12);
        goto LAB_1002ad7cc;
      }
      uVar11 = 0x68;
      uVar12 = 0x19a;
      goto LAB_1002ad7c4;
    }
  }
  lVar22 = 0;
LAB_1002ad7cc:
  plVar23 = (long *)0x0;
LAB_1002ad7d0:
  FUN_1002a1eb4(plVar7);
  FUN_1002fc508(local_88);
  if (param_3 != (long *)0x0) {
    *param_3 = lVar22;
  }
  _snprintf((char *)&local_80,0x18,"%ld");
  FUN_1002baec8(2);
  FUN_1002adb64(plVar23);
  uVar11 = 0;
LAB_1002ad824:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar11);
  }
  return;
code_r0x0001002ad4bc:
  if (((int)uVar21 == 0x3a) && (pbVar14[1] == 0x3a)) {
    pbVar15 = pbVar14 + 2;
    *pbVar14 = 0;
    pbVar19 = pbVar15;
    while( true ) {
      while (pbVar14 = pbVar19, (*(ushort *)(&DAT_100630848 + (ulong)*pbVar14 * 2) >> 5 & 1) != 0) {
        pbVar19 = pbVar14 + 1;
        if (pbVar14[1] != 0) {
          pbVar19 = pbVar14 + 2;
        }
      }
      pbVar19 = pbVar14;
      pbVar18 = pbVar17;
      if ((*(ushort *)(&DAT_100630848 + (ulong)*pbVar14 * 2) & 0x307) == 0) break;
      pbVar19 = pbVar14 + 1;
    }
  }
  else {
    pbVar19 = pbVar14;
    pbVar18 = (byte *)0x0;
    pbVar15 = pbVar17;
  }
  do {
    pbVar17 = pbVar19;
    pbVar19 = pbVar17 + 1;
  } while ((*(ushort *)(&DAT_100630848 + (ulong)*pbVar17 * 2) & 0x18) == 0x10);
  if (*pbVar17 != 0x3d) {
    uVar11 = 0x66;
    uVar12 = 0x203;
    goto LAB_1002ad878;
  }
  *pbVar14 = 0;
  lVar20 = 1;
  pbVar14 = pbVar17;
  do {
    lVar16 = lVar20;
    pbVar14 = pbVar14 + 1;
    lVar20 = lVar16 + 1;
  } while ((*(ushort *)(&DAT_100630848 + (ulong)*pbVar14 * 2) & 0x18) == 0x10);
  do {
    lVar20 = lVar16;
    pbVar17 = pbVar17 + 1;
    lVar16 = lVar20 + -1;
  } while (*pbVar17 != 0);
  do {
    pbVar19 = pbVar17;
    if (lVar20 == 0) break;
    pbVar17 = pbVar19 + -1;
    lVar20 = lVar20 + 1;
  } while ((*(ushort *)(&DAT_100630848 + (ulong)*pbVar17 * 2) >> 4 & 1) != 0);
  *pbVar19 = 0;
  plVar23 = (long *)0x18;
  FUN_1002fc488();
  if (plVar23 == (long *)0x0) goto LAB_1002ad7d0;
  pbVar17 = local_88;
  if (pbVar18 != (byte *)0x0) {
    pbVar17 = pbVar18;
  }
  FUN_1002fc6e0();
  plVar23[1] = (long)pbVar15;
  if (pbVar15 == (byte *)0x0) goto LAB_1002ad7d0;
  plVar10 = plVar23 + 2;
  FUN_1002ad9c4(plVar10,pbVar14);
  if ((int)plVar10 == 0) goto LAB_1002ad7d0;
  iVar6 = _strcmp((char *)pbVar17,(char *)local_88);
  plVar10 = local_90;
  if (iVar6 != 0) {
    uStack_78 = 0;
    plVar10 = (long *)param_1[1];
    local_80 = pbVar17;
    FUN_1002fc024(plVar10,&local_80,FUN_1002add98,FUN_1002adda4);
    if ((plVar10 == (long *)0x0) &&
       (plVar10 = param_1, FUN_1002ad91c(param_1,pbVar17), plVar10 == (long *)0x0)) {
      FUN_1002bae20(0xd,0,0x68,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/conf/conf.c"
                    ,0x227);
      goto LAB_1002ad7d0;
    }
  }
  lVar20 = *plVar10;
  FUN_1002fc6e0();
  *plVar23 = lVar20;
  if (lVar20 == 0) goto LAB_1002ad7d0;
  lVar20 = plVar10[1];
  FUN_100309f78(lVar20,plVar23);
  if (lVar20 == 0) goto LAB_1002ad7d0;
  lVar20 = *param_1;
  local_80 = (byte *)0x0;
  FUN_1002fc188(lVar20,&local_80,plVar23,FUN_1002addb4,FUN_1002addc0);
  pbVar17 = local_80;
  if ((int)lVar20 == 0) {
    FUN_100309f80(plVar10[1]);
    goto LAB_1002ad7d0;
  }
  uVar21 = 0;
  if (local_80 == (byte *)0x0) {
LAB_1002ad690:
    bVar5 = false;
  }
  else {
    FUN_100309d08(plVar10[1],local_80);
    FUN_1002adb64(pbVar17);
    bVar5 = false;
    uVar21 = 0;
  }
LAB_1002ad694:
  lVar20 = (long)(int)uVar21;
  plVar23 = plVar7;
  FUN_1002a1f9c(plVar7,lVar20 + 0x200);
  if (plVar23 == (long *)0x0) goto LAB_1002ad860;
  goto LAB_1002ad2f4;
}

