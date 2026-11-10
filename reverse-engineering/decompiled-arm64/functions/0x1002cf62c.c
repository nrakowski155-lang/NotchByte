// rea decompile_all
// name: FUN_1002cf62c
// address: 0x1002cf62c
// body: available
// range: 0x1002cf62c-0x1002cf89b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cf898 to 0x10032d658 FUN_10032d658 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002cf62c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  uVar3 = *(uint *)(param_2 + 1);
  uVar2 = *(uint *)(param_3 + 1);
  if (uVar3 == 0 || uVar2 == 0) {
    FUN_1002c8138(param_1);
    return 1;
  }
  FUN_1002c8ec8(param_4);
  if (((param_1 != param_2) && (puVar6 = param_1, param_1 != param_3)) ||
     (puVar6 = param_4, FUN_1002c8f6c(), puVar6 != (undefined8 *)0x0)) {
    *(uint *)(puVar6 + 2) = *(uint *)(param_3 + 2) ^ *(uint *)(param_2 + 2);
    if ((uVar3 == 8) && (uVar2 == 8)) {
      puVar7 = puVar6;
      FUN_1002c7ebc(puVar6,0x10);
      if ((int)puVar7 != 0) {
        *(undefined4 *)(puVar6 + 1) = 0x10;
        FUN_1002cd54c(*puVar6,*param_2,*param_3);
LAB_1002cf844:
        if ((puVar6 == param_1) || (FUN_1002c7e50(param_1,puVar6), param_1 != (undefined8 *)0x0)) {
          uVar9 = 1;
          goto LAB_1002cf868;
        }
      }
    }
    else {
      iVar1 = uVar2 + uVar3;
      if (((int)uVar3 < 0x10) || (((int)uVar2 < 0x10 || (2 < (uVar3 - uVar2) + 1)))) {
        puVar7 = puVar6;
        FUN_1002c7ebc(puVar6,(long)iVar1);
        if ((int)puVar7 != 0) {
          *(int *)(puVar6 + 1) = iVar1;
          FUN_1002cf928(*puVar6,*param_2,(long)(int)uVar3,*param_3,(long)(int)uVar2);
          goto LAB_1002cf844;
        }
      }
      else {
        uVar5 = uVar2;
        if (-1 < (int)(uVar3 - uVar2)) {
          uVar5 = uVar3;
        }
        FUN_1002c8014();
        iVar4 = 1 << (ulong)(uVar5 - 1 & 0x1f);
        if ((int)uVar3 < iVar4 && (int)uVar2 < iVar4) {
          FUN_10032d630();
LAB_1002cf898:
                    /* WARNING: Subroutine does not return */
          FUN_10032d658();
        }
        puVar7 = param_4;
        FUN_1002c8f6c();
        if (puVar7 != (undefined8 *)0x0) {
          if (iVar4 < (int)uVar3 || iVar4 < (int)uVar2) {
            if ((int)uVar3 < iVar4 || (int)uVar2 < iVar4) goto LAB_1002cf898;
            puVar8 = puVar7;
            FUN_1002c7ebc();
            if (((int)puVar8 != 0) &&
               (puVar8 = puVar6, FUN_1002c7ebc(puVar6,(long)(4 << (ulong)(uVar5 - 1 & 0x1f))),
               (int)puVar8 != 0)) {
              FUN_1002d0154(*puVar6,*param_2,*param_3,iVar4,uVar3 - iVar4,uVar2 - iVar4,*puVar7);
              goto LAB_1002cf83c;
            }
          }
          else {
            puVar8 = puVar7;
            FUN_1002c7ebc();
            if (((int)puVar8 != 0) &&
               (puVar8 = puVar6, FUN_1002c7ebc(puVar6,1 << (ulong)(uVar5 & 0x1f)), (int)puVar8 != 0)
               ) {
              FUN_1002d04d4(*puVar6,*param_2,*param_3,iVar4,uVar3 - iVar4,uVar2 - iVar4,*puVar7);
LAB_1002cf83c:
              *(int *)(puVar6 + 1) = iVar1;
              goto LAB_1002cf844;
            }
          }
        }
      }
    }
  }
  uVar9 = 0;
LAB_1002cf868:
  FUN_1002c9060(param_4);
  return uVar9;
}

