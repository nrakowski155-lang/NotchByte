// rea decompile_all
// name: FUN_1002cb038
// address: 0x1002cb038
// body: available
// range: 0x1002cb038-0x1002cb417 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cb114 to 0x1002cf0ac FUN_1002cf0ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cb410 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002cb414 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cb038(void *param_1,undefined8 param_2,ulong param_3,long param_4,ulong param_5,
                  undefined8 *param_6)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined1 auStack_538 [72];
  undefined1 auStack_4f0 [1152];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((param_5 >> 0x3a == 0) && (param_3 < 10)) && ((long)*(int *)(param_6 + 4) == param_3)) {
    iVar3 = (int)param_6 + 0x18;
    FUN_1002c8d00();
    if (iVar3 != 0) {
      if (param_5 == 0) {
LAB_1002cb0cc:
        if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
          FUN_1002cf0ac(param_1,param_3,*param_6,param_3,param_6);
          return;
        }
LAB_1002cb414:
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      lVar9 = param_5 * 0x40 + -0x41;
LAB_1002cb0b8:
      uVar4 = *(ulong *)(param_4 + -8 + param_5 * 8);
      if (uVar4 == 0) goto code_r0x0001002cb0c0;
      FUN_1002c8014();
      lVar5 = lVar9 + (uVar4 & 0xffffffff);
      uVar11 = lVar5 + 1;
      if (lVar5 != -1) {
        if (uVar11 < 0x2a0) {
          if (uVar11 < 0xf0) {
            uVar6 = 3;
            if (uVar11 < 0x18) {
              uVar6 = 1;
            }
            uVar7 = 4;
            if (uVar11 < 0x50) {
              uVar7 = uVar6;
            }
          }
          else {
            uVar7 = 5;
          }
        }
        else {
          uVar7 = 6;
        }
        uVar6 = uVar7;
        if (4 < uVar7) {
          uVar6 = 5;
        }
        if (param_3 != 0) {
          ___memcpy_chk(auStack_4f0,param_2,param_3 << 3,0x480);
        }
        if (1 < uVar7) {
          FUN_1002cefac(auStack_538,auStack_4f0,auStack_4f0,param_3,param_6);
          if (uVar6 - 1 != 0) {
            uVar10 = 2;
            do {
              FUN_1002cefac(auStack_4f0 + (ulong)(uVar10 - 1) * 0x48,
                            auStack_4f0 + (ulong)(uVar10 - 2) * 0x48,auStack_538,param_3,param_6);
              uVar8 = uVar10 >> (ulong)(uVar6 - 1 & 0x1f);
              uVar10 = uVar10 + 1;
            } while (uVar8 == 0);
          }
        }
        bVar2 = false;
        uVar4 = (uVar4 & 0xffffffff) + lVar9;
        while( true ) {
          lVar9 = param_4;
          FUN_1002d23b0(param_4,param_5,uVar4);
          iVar3 = (int)lVar9;
          uVar11 = uVar4;
          while (iVar3 == 0) {
            if (bVar2) {
              FUN_1002cefac(param_1,param_1,param_1,param_3,param_6);
              if (uVar11 == 0) goto LAB_1002cb3b8;
            }
            else if (uVar11 == 0) goto LAB_1002cb40c;
            uVar11 = uVar11 - 1;
            lVar9 = param_4;
            FUN_1002d23b0(param_4,param_5,uVar11);
            iVar3 = (int)lVar9;
          }
          if ((1 < uVar7) && (uVar11 != 0)) break;
          uVar10 = 0;
          uVar13 = 1;
          if (bVar2) {
LAB_1002cb318:
            iVar3 = uVar10 + 1;
            do {
              FUN_1002cefac(param_1,param_1,param_1,param_3,param_6);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            goto LAB_1002cb348;
          }
LAB_1002cb384:
          if (param_3 != 0) {
            _memcpy(param_1,auStack_4f0 + (ulong)(uVar13 >> 1) * 0x48,param_3 << 3);
          }
LAB_1002cb3a4:
          uVar4 = uVar11 - (uVar10 + 1);
          bVar2 = true;
          if (uVar11 == uVar10) {
LAB_1002cb3b8:
            FUN_1002fc544(auStack_4f0,0x480);
            if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
              return;
            }
            goto LAB_1002cb414;
          }
        }
        uVar10 = 0;
        uVar12 = uVar11 - 1;
        uVar4 = uVar12;
        if ((ulong)uVar6 - 2 <= uVar12) {
          uVar4 = (ulong)uVar6 - 2;
        }
        lVar9 = uVar4 + 1;
        uVar8 = 1;
        uVar13 = 1;
        do {
          lVar5 = param_4;
          FUN_1002d23b0(param_4,param_5,uVar12);
          uVar1 = uVar8 - uVar10;
          if ((int)lVar5 != 0) {
            uVar10 = uVar8;
            uVar13 = uVar13 << (ulong)(uVar1 & 0x1f) | 1;
          }
          uVar12 = uVar12 - 1;
          uVar8 = uVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        if ((bVar2) && (uVar10 != 0xffffffff)) goto LAB_1002cb318;
LAB_1002cb348:
        if ((uVar13 & 1) == 0) {
          FUN_10032d1f8();
        }
        else if (uVar13 >> (ulong)uVar6 == 0) {
          if (!bVar2) goto LAB_1002cb384;
          FUN_1002cefac(param_1,param_1,auStack_4f0 + (ulong)(uVar13 >> 1) * 0x48,param_3,param_6);
          goto LAB_1002cb3a4;
        }
        FUN_10032d1d0();
        goto LAB_1002cb404;
      }
      goto LAB_1002cb408;
    }
LAB_1002cb404:
    FUN_10032d248();
LAB_1002cb408:
    FUN_10032d220();
LAB_1002cb40c:
    FUN_10032d1a8();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
code_r0x0001002cb0c0:
  lVar9 = lVar9 + -0x40;
  param_5 = param_5 - 1;
  if (param_5 == 0) goto LAB_1002cb0cc;
  goto LAB_1002cb0b8;
}

