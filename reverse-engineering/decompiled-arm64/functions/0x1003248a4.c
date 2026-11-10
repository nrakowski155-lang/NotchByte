// rea decompile_all
// name: FUN_1003248a4
// address: 0x1003248a4
// body: available
// range: 0x1003248a4-0x100324a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100324a4c to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003248a4(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  int iVar7;
  
  if (0 < *(int *)(param_1 + 0x48)) {
    uVar6 = 0;
    iVar7 = 0;
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
    do {
      lVar3 = *(long *)(param_1 + 0x50);
      FUN_100309a68(lVar3,uVar6);
      uVar5 = (undefined4)uVar6;
      if (((*(byte *)(*(long *)(param_1 + 0x20) + 8) >> 4 & 1) == 0) &&
         ((*(byte *)(lVar3 + 0x31) >> 1 & 1) != 0)) {
        *(undefined4 *)(param_1 + 0x58) = uVar5;
        *(undefined4 *)(param_1 + 0x5c) = 0x22;
        *(long *)(param_1 + 0x60) = lVar3;
        uVar2 = 0;
        (**(code **)(param_1 + 0x30))(0,param_1);
        if (1 < uVar2) goto LAB_100324a4c;
        if (uVar2 == 0) {
          return;
        }
      }
      if (uVar6 != 0) {
        lVar4 = lVar3;
        FUN_10031ea7c();
        uVar2 = (uint)lVar4;
        if (uVar2 == 0) {
          *(undefined4 *)(param_1 + 0x58) = uVar5;
          *(undefined4 *)(param_1 + 0x5c) = 0x18;
          *(long *)(param_1 + 0x60) = lVar3;
          (**(code **)(param_1 + 0x30))();
          if (1 < uVar2) goto LAB_100324a4c;
          if (uVar2 == 0) {
            return;
          }
        }
      }
      if ((0 < *(int *)(*(long *)(param_1 + 0x20) + 0x10)) &&
         (lVar4 = lVar3, FUN_10031e25c(lVar3,uVar1,uVar6 != 0), (int)lVar4 != 1)) {
        *(undefined4 *)(param_1 + 0x58) = uVar5;
        *(undefined4 *)(param_1 + 0x5c) = 0x1a;
        *(long *)(param_1 + 0x60) = lVar3;
        uVar2 = 0;
        (**(code **)(param_1 + 0x30))(0,param_1);
        if (1 < uVar2) goto LAB_100324a4c;
        if (uVar2 == 0) {
          return;
        }
      }
      if ((((1 < uVar6) && ((*(byte *)(lVar3 + 0x30) >> 5 & 1) == 0)) &&
          (*(long *)(lVar3 + 0x28) != -1)) && (*(long *)(lVar3 + 0x28) + 1 < (long)iVar7)) {
        *(undefined4 *)(param_1 + 0x58) = uVar5;
        *(undefined4 *)(param_1 + 0x5c) = 0x19;
        *(long *)(param_1 + 0x60) = lVar3;
        uVar2 = 0;
        (**(code **)(param_1 + 0x30))(0,param_1);
        if (1 < uVar2) {
LAB_100324a4c:
                    /* WARNING: Subroutine does not return */
          _abort();
        }
        if (uVar2 == 0) {
          return;
        }
      }
      iVar7 = ((*(uint *)(lVar3 + 0x30) >> 5 ^ 0xffffffff) & 1) + iVar7;
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)*(int *)(param_1 + 0x48));
  }
  return;
}

