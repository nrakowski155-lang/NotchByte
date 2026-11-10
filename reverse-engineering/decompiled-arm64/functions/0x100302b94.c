// rea decompile_all
// name: FUN_100302b94
// address: 0x100302b94
// body: available
// range: 0x100302b94-0x100302fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100302fcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100302b94(long param_1,long param_2,long param_3,ulong param_4,undefined8 param_5,uint param_6,
             ulong param_7,void *param_8,ulong param_9)

{
  ulong uVar1;
  uint uVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  void *local_200;
  ulong local_1e8;
  long local_1e0;
  undefined1 auStack_1d8 [36];
  uint local_1b4;
  byte local_1b0 [128];
  long local_130;
  long local_128;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_6 == 0) {
    FUN_1002bae20(0x13,0,0x81,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                  ,0x73);
    uVar10 = 0;
    goto LAB_100302d2c;
  }
  FUN_1002d8004(auStack_1d8);
  local_1e8 = 0;
  local_1e0 = 0;
  if (param_1 == 0) {
LAB_100302c5c:
    uVar8 = param_9;
    FUN_1002d7ffc();
    if (uVar8 != 0) {
      ___memset_chk(auStack_f0,param_5,uVar8,0x80);
    }
    uVar16 = (param_4 + uVar8) - 1;
    if (uVar16 < param_4) {
LAB_100302ca4:
      uVar10 = 0x97;
LAB_100302cbc:
      FUN_1002bae20(0x13,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                    ,uVar10);
      goto LAB_100302d0c;
    }
    uVar12 = uVar8 - 1;
    uVar11 = uVar12 + local_1e8;
    if (CARRY8(uVar12,local_1e8)) goto LAB_100302ca4;
    uVar18 = 0;
    if (uVar8 != 0) {
      uVar18 = uVar16 / uVar8;
    }
    uVar18 = uVar18 * uVar8;
    uVar16 = 0;
    if (uVar8 != 0) {
      uVar16 = uVar11 / uVar8;
    }
    uVar16 = uVar16 * uVar8;
    uVar1 = uVar16 + uVar18;
    if (CARRY8(uVar16,uVar18)) {
      uVar10 = 0x9e;
      goto LAB_100302cbc;
    }
    uVar19 = uVar1;
    FUN_1002fc430();
    if (uVar1 != 0 && uVar19 == 0) goto LAB_100302d0c;
    if (uVar18 != 0) {
      uVar13 = 0;
      do {
        uVar14 = 0;
        if (param_4 != 0) {
          uVar14 = uVar13 / param_4;
        }
        *(undefined1 *)(uVar19 + uVar13) = *(undefined1 *)(param_3 + (uVar13 - uVar14 * param_4));
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar18);
    }
    if (uVar11 != uVar11 - uVar16) {
      uVar11 = 0;
      do {
        uVar13 = 0;
        if (local_1e8 != 0) {
          uVar13 = uVar11 / local_1e8;
        }
        *(undefined1 *)(uVar19 + uVar18 + uVar11) =
             *(undefined1 *)(local_1e0 + (uVar11 - uVar13 * local_1e8));
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar16);
    }
    if (param_7 != 0) {
      uVar2 = param_6;
      if (param_6 < 3) {
        uVar2 = 2;
      }
      uVar16 = uVar8;
      if (uVar8 < 2) {
        uVar16 = 1;
      }
      puVar9 = auStack_1d8;
      FUN_1002d82cc(puVar9,param_9,0);
      if ((int)puVar9 != 0) {
        uVar11 = 0;
        if (uVar8 != 0) {
          uVar11 = uVar1 / uVar8;
        }
        local_200 = param_8;
        do {
          puVar9 = auStack_1d8;
          FUN_1002d835c(puVar9,auStack_f0,uVar8);
          if ((int)puVar9 == 0) break;
          puVar9 = auStack_1d8;
          FUN_1002d835c(puVar9,uVar19,uVar1);
          if ((int)puVar9 == 0) break;
          puVar9 = auStack_1d8;
          FUN_1002d837c(puVar9,&local_130,&local_1b4);
          if ((int)puVar9 == 0) break;
          iVar17 = uVar2 - 1;
          if (param_6 != 1) {
            do {
              puVar9 = auStack_1d8;
              FUN_1002d82cc(puVar9,param_9,0);
              if ((int)puVar9 == 0) goto LAB_100302d10;
              puVar9 = auStack_1d8;
              FUN_1002d835c(puVar9,&local_130,local_1b4);
              if ((int)puVar9 == 0) goto LAB_100302d10;
              puVar9 = auStack_1d8;
              FUN_1002d837c(puVar9,&local_130,&local_1b4);
              if ((int)puVar9 == 0) goto LAB_100302d10;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
          uVar18 = (ulong)local_1b4;
          sVar3 = param_7;
          if (uVar18 <= param_7) {
            sVar3 = uVar18;
          }
          if (local_1b4 != 0) {
            _memcpy(local_200,&local_130,sVar3);
          }
          param_7 = param_7 - sVar3;
          if (param_7 == 0) goto LAB_100302fc0;
          uVar13 = 0;
          local_200 = (void *)((long)local_200 + sVar3);
          do {
            uVar14 = 0;
            if (uVar18 != 0) {
              uVar14 = uVar13 / uVar18;
            }
            local_1b0[uVar13] = *(byte *)((long)&local_130 + (uVar13 - uVar14 * uVar18));
            uVar13 = uVar13 + 1;
          } while (uVar16 != uVar13);
          if (uVar1 != uVar11 * uVar8) {
            FUN_10032f4f4();
            goto LAB_100302fcc;
          }
          if (uVar1 != 0) {
            uVar13 = 0;
            uVar18 = uVar19;
            do {
              uVar15 = 1;
              uVar14 = uVar12;
              do {
                uVar15 = uVar15 + *(byte *)(uVar18 + uVar14) + (uint)local_1b0[uVar14];
                *(char *)(uVar18 + uVar14) = (char)uVar15;
                uVar15 = uVar15 >> 8;
                uVar14 = uVar14 - 1;
              } while (uVar14 < uVar8);
              uVar18 = uVar18 + uVar8;
              uVar13 = uVar13 + uVar8;
            } while (uVar13 < uVar1);
          }
          puVar9 = auStack_1d8;
          FUN_1002d82cc(puVar9,param_9,0);
        } while ((int)puVar9 != 0);
      }
      goto LAB_100302d10;
    }
LAB_100302fc0:
    uVar10 = 1;
  }
  else {
    pbVar6 = local_1b0;
    FUN_1002a2620(pbVar6,param_2 << 1);
    lVar4 = param_2;
    lVar5 = param_1;
    if ((int)pbVar6 != 0) {
      do {
        local_130 = lVar5;
        local_128 = lVar4;
        if (local_128 == 0) {
          pbVar6 = local_1b0;
          FUN_1002a4fbc(pbVar6,0);
          if ((int)pbVar6 == 0) goto LAB_100302d04;
          pbVar6 = local_1b0;
          FUN_1002a26d8(pbVar6,&local_1e0,&local_1e8);
          if ((int)pbVar6 != 0) goto LAB_100302c5c;
          goto LAB_100302d04;
        }
        plVar7 = &local_130;
        FUN_1002a4bec(plVar7,&local_1b4);
        if ((int)plVar7 == 0) break;
        pbVar6 = local_1b0;
        FUN_1002a4fbc(pbVar6,local_1b4);
        lVar4 = local_128;
        lVar5 = local_130;
      } while ((int)pbVar6 != 0);
      FUN_1002bae20(0x13,0,0x83,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                    ,0x5a);
LAB_100302d04:
      FUN_1002a26b0(local_1b0);
    }
LAB_100302d0c:
    uVar19 = 0;
LAB_100302d10:
    uVar10 = 0;
  }
  FUN_1002fc508(uVar19);
  FUN_1002fc508(local_1e0);
  FUN_1002d8038(auStack_1d8);
LAB_100302d2c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar10;
  }
LAB_100302fcc:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

