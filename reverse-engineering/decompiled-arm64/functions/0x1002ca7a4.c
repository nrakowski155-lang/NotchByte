// rea decompile_all
// name: FUN_1002ca7a4
// address: 0x1002ca7a4
// body: available
// range: 0x1002ca7a4-0x1002cabcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ca8d8 to 0x1002cabcc FUN_1002cabcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cabc8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002ca7a4(long param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  undefined1 auStack_1b0 [24];
  undefined1 auStack_198 [24];
  undefined8 local_180;
  undefined4 local_178;
  long local_170 [32];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(int *)(param_4 + 0x10) == 0) {
    if (((*(int *)(param_2 + 0x10) != 0) ||
        (lVar6 = param_2, FUN_1002c8a08(param_2,param_4), -1 < (int)lVar6)) &&
       (lVar6 = param_1, FUN_1002c94f0(param_1,param_2,param_4,param_5), param_2 = param_1,
       (int)lVar6 == 0)) goto LAB_1002ca7f8;
    lVar6 = param_4;
    FUN_1002c8d00();
    if ((int)lVar6 != 0) {
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
        FUN_1002cabcc(param_1,param_2,param_3,param_4,param_5,0);
        return param_1;
      }
      goto LAB_1002cabc8;
    }
    lVar6 = param_4;
    FUN_1002c8d00();
    if ((int)lVar6 != 0) {
      FUN_10032d108();
      goto LAB_1002cabc8;
    }
    uVar7 = param_3;
    FUN_1002c808c();
    uVar5 = (uint)uVar7;
    if (uVar5 == 0) {
      FUN_1002c8144(param_1);
    }
    else {
      FUN_1002c7da8(auStack_1b0);
      FUN_1002c7da8(auStack_198);
      local_180 = 0;
      local_178 = 0;
      FUN_1002c8ec8(param_5);
      lVar6 = param_5;
      FUN_1002c8f6c();
      lVar8 = param_5;
      FUN_1002c8f6c();
      lVar16 = 0;
      local_170[0] = lVar8;
      if ((lVar6 != 0) && (lVar8 != 0)) {
        lVar16 = param_4;
        if (*(int *)(param_4 + 0x10) == 0) {
LAB_1002ca984:
          puVar9 = auStack_1b0;
          FUN_1002cbcb4(puVar9,lVar16);
          if (((int)puVar9 != 0) &&
             (lVar16 = lVar8, FUN_1002c94f0(lVar8,param_2,param_4,param_5), (int)lVar16 != 0)) {
            lVar16 = lVar8;
            FUN_1002c8c40();
            if ((int)lVar16 != 0) {
              FUN_1002c8138(param_1);
              lVar16 = 1;
              goto LAB_1002caba8;
            }
            if (uVar5 < 0x2a0) {
              if (0xef < uVar5) {
                uVar11 = 5;
                goto LAB_1002ca9fc;
              }
              if (0x4f < uVar5) {
                uVar11 = 4;
                goto LAB_1002ca9fc;
              }
              if (0x17 < uVar5) {
                uVar11 = 3;
                goto LAB_1002ca9fc;
              }
              uVar11 = 1;
            }
            else {
              uVar11 = 6;
LAB_1002ca9fc:
              FUN_1002cbcf4(lVar6,lVar8,lVar8,auStack_1b0,param_5);
              if ((int)lVar6 == 0) goto LAB_1002caba4;
              plVar14 = local_170;
              uVar15 = 2;
              do {
                plVar14 = plVar14 + 1;
                lVar6 = param_5;
                FUN_1002c8f6c();
                *plVar14 = lVar6;
                if ((lVar6 == 0) || (FUN_1002cbcf4(), (int)lVar6 == 0)) goto LAB_1002caba4;
                uVar13 = uVar15 >> (ulong)(uVar11 - 1 & 0x1f);
                uVar15 = uVar15 + 1;
              } while (uVar13 == 0);
            }
            lVar6 = param_1;
            FUN_1002c8144();
            if ((int)lVar6 != 0) {
              bVar12 = false;
              iVar2 = uVar5 - 1;
              bVar4 = true;
              iVar10 = iVar2;
              do {
                while( true ) {
                  iVar10 = iVar10 + -1;
                  uVar7 = param_3;
                  FUN_1002d23d4(param_3,iVar2);
                  if ((int)uVar7 != 0) break;
                  if ((bVar12) &&
                     (lVar6 = param_1, FUN_1002cbcf4(param_1,param_1,param_1,auStack_1b0,param_5),
                     (int)lVar6 == 0)) goto LAB_1002caba4;
                  lVar16 = 1;
                  bVar1 = iVar2 == 0;
                  iVar2 = iVar2 + -1;
                  if (bVar1) goto LAB_1002caba8;
                }
                if (uVar11 < 2) {
                  uVar5 = 0;
                  uVar15 = 1;
                }
                else {
                  uVar5 = 0;
                  uVar15 = 1;
                  uVar13 = 1;
                  do {
                    if (iVar10 < 0) break;
                    uVar7 = param_3;
                    FUN_1002d23d4(param_3,iVar10);
                    uVar3 = uVar13 - uVar5;
                    if ((int)uVar7 != 0) {
                      uVar5 = uVar13;
                      uVar15 = uVar15 << (ulong)(uVar3 & 0x1f) | 1;
                    }
                    uVar13 = uVar13 + 1;
                    iVar10 = iVar10 + -1;
                  } while (uVar11 != uVar13);
                }
                if (!bVar4 && -1 < (int)uVar5) {
                  iVar10 = uVar5 + 1;
                  do {
                    lVar6 = param_1;
                    FUN_1002cbcf4(param_1,param_1,param_1,auStack_1b0,param_5);
                    if ((int)lVar6 == 0) goto LAB_1002caba4;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                }
                lVar6 = param_1;
                FUN_1002cbcf4(param_1,param_1,local_170[(int)uVar15 >> 1],auStack_1b0,param_5);
                if ((int)lVar6 == 0) goto LAB_1002caba4;
                bVar4 = false;
                bVar12 = true;
                lVar16 = 1;
                iVar2 = iVar2 + ~uVar5;
                iVar10 = iVar2;
              } while (-1 < iVar2);
              goto LAB_1002caba8;
            }
          }
        }
        else {
          lVar16 = lVar6;
          FUN_1002c7e50(lVar6,param_4);
          if (lVar16 != 0) {
            *(undefined4 *)(lVar6 + 0x10) = 0;
            lVar16 = lVar6;
            goto LAB_1002ca984;
          }
        }
LAB_1002caba4:
        lVar16 = 0;
      }
LAB_1002caba8:
      FUN_1002c9060(param_5);
      FUN_1002c7db4(auStack_1b0);
      FUN_1002c7db4(auStack_198);
      param_1 = lVar16;
    }
  }
  else {
    FUN_1002bae20(3,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/exponentiation.c"
                  ,0x23a);
LAB_1002ca7f8:
    param_1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return param_1;
  }
LAB_1002cabc8:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

