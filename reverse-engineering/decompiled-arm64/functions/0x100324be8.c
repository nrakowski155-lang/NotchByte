// rea decompile_all
// name: FUN_100324be8
// address: 0x100324be8
// body: available
// range: 0x100324be8-0x100324d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100324d90 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100324be8(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long local_70;
  undefined1 auStack_68 [8];
  
  uVar3 = (uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 8);
  if ((uVar3 >> 2 & 1) == 0) {
LAB_100324c14:
    bVar1 = true;
  }
  else {
    if ((uVar3 >> 3 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      iVar2 = (int)*(undefined8 *)(param_1 + 0x50);
      FUN_100309a1c();
      uVar7 = (ulong)(iVar2 - 1);
      if (iVar2 < 1) goto LAB_100324c14;
    }
    uVar8 = 0;
    bVar1 = false;
    do {
      *(int *)(param_1 + 0x58) = (int)uVar8;
      local_70 = 0;
      uVar4 = *(undefined8 *)(param_1 + 0x50);
      FUN_100309a68(uVar4,uVar8);
      *(undefined8 *)(param_1 + 0x60) = uVar4;
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      lVar5 = param_1;
      (**(code **)(param_1 + 0x38))(param_1,&local_70,uVar4);
      uVar3 = (uint)lVar5;
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 3;
        (**(code **)(param_1 + 0x30))();
        if (1 < uVar3) goto LAB_100324d90;
      }
      else {
        *(long *)(param_1 + 0x68) = local_70;
        lVar6 = param_1;
        (**(code **)(param_1 + 0x40))();
        lVar5 = local_70;
        if ((int)lVar6 == 0) {
LAB_100324d40:
          uVar3 = 0;
        }
        else {
          if (((*(byte *)(*(long *)(param_1 + 0x20) + 8) >> 4 & 1) == 0) &&
             ((*(byte *)(local_70 + 0x1d) >> 1 & 1) != 0)) {
            *(undefined4 *)(param_1 + 0x5c) = 0x24;
            uVar3 = 0;
            (**(code **)(param_1 + 0x30))(0,param_1);
            if (1 < uVar3) goto LAB_100324d90;
            if (uVar3 == 0) goto LAB_100324d40;
          }
          FUN_1003293f0(lVar5,auStack_68,uVar4);
          if ((int)lVar5 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0x17;
            uVar3 = 0;
            (**(code **)(param_1 + 0x30))(0,param_1);
            if (1 < uVar3) {
LAB_100324d90:
                    /* WARNING: Subroutine does not return */
              _abort();
            }
            if (uVar3 == 0) goto LAB_100324d40;
          }
          uVar3 = 1;
        }
      }
      FUN_100329194(local_70);
      *(undefined8 *)(param_1 + 0x68) = 0;
      if (uVar3 == 0) {
        return bVar1;
      }
      bVar1 = uVar7 <= uVar8;
      uVar8 = uVar8 + 1;
    } while ((int)uVar7 + 1 != uVar8);
  }
  return bVar1;
}

