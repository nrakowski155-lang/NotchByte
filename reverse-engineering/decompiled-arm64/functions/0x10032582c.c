// rea decompile_all
// name: FUN_10032582c
// address: 0x10032582c
// body: available
// range: 0x10032582c-0x1003259cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003259cc to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032582c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = (int)*(undefined8 *)(param_1 + 0x50);
  FUN_100309a1c();
  lVar6 = *(long *)(param_1 + 0x70);
  if (lVar6 == 0) {
    lVar6 = *(long *)(param_1 + 0x50);
    if (iVar1 < iVar2 + -1) {
      FUN_100309a68(lVar6,(long)iVar1 + 1);
    }
    else {
      FUN_100309a68(lVar6,(long)(iVar2 + -1));
      lVar4 = param_1;
      FUN_100324838(param_1,lVar6,lVar6);
      uVar3 = (uint)lVar4;
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0x21;
        (**(code **)(param_1 + 0x30))();
        if (1 < uVar3) goto LAB_1003259cc;
        if (uVar3 == 0) {
          return;
        }
      }
    }
    if (lVar6 == 0) {
      return;
    }
  }
  if (((*(byte *)(lVar6 + 0x30) >> 1 & 1) != 0) && ((*(byte *)(lVar6 + 0x34) >> 1 & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x5c) = 0x23;
    uVar3 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar3) goto LAB_1003259cc;
    if (uVar3 == 0) {
      return;
    }
  }
  if (-1 < *(char *)(param_1 + 0x78)) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2c;
    uVar3 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar3) goto LAB_1003259cc;
    if (uVar3 == 0) {
      return;
    }
  }
  if ((*(byte *)(param_2 + 0x30) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x29;
    uVar3 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar3) goto LAB_1003259cc;
    if (uVar3 == 0) {
      return;
    }
  }
  if (((*(byte *)(param_1 + 0x78) >> 6 & 1) != 0) ||
     (lVar4 = param_1, FUN_100325edc(param_1,param_2,1), (int)lVar4 != 0)) {
    FUN_100321b60();
    if (lVar6 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 6;
      pcVar5 = *(code **)(param_1 + 0x30);
    }
    else {
      FUN_100329218(param_2,lVar6);
      if (0 < (int)param_2) {
        return;
      }
      *(undefined4 *)(param_1 + 0x5c) = 8;
      pcVar5 = *(code **)(param_1 + 0x30);
    }
    uVar3 = 0;
    (*pcVar5)();
    if (1 < uVar3) {
LAB_1003259cc:
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}

