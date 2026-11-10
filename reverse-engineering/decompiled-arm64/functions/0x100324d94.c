// rea decompile_all
// name: FUN_100324d94
// address: 0x100324d94
// body: available
// range: 0x100324d94-0x10032501b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100324e50 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100324d94(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  long local_48;
  
  iVar2 = (int)*(undefined8 *)(param_1 + 0x50);
  FUN_100309a1c();
  iVar9 = iVar2 + -1;
  *(int *)(param_1 + 0x58) = iVar9;
  lVar3 = *(long *)(param_1 + 0x50);
  FUN_100309a68(lVar3,(long)iVar9);
  lVar6 = param_1;
  FUN_100324838(param_1,lVar3,lVar3);
  lVar4 = lVar3;
  if ((int)lVar6 == 0) {
    if ((*(byte *)(*(long *)(param_1 + 0x20) + 10) >> 3 & 1) != 0) goto LAB_100324ecc;
    if (iVar2 < 2) {
      *(undefined4 *)(param_1 + 0x5c) = 0x15;
      *(long *)(param_1 + 0x60) = lVar3;
      uVar8 = 0;
      (**(code **)(param_1 + 0x30))(0,param_1);
      if (uVar8 < 2) {
        return;
      }
LAB_100324e50:
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar9 = iVar2 + -2;
    *(int *)(param_1 + 0x58) = iVar9;
    lVar4 = *(long *)(param_1 + 0x50);
    FUN_100309a68(lVar4,iVar9);
  }
  do {
    if (iVar9 < 0) {
      return;
    }
    *(int *)(param_1 + 0x58) = iVar9;
    if ((lVar4 != lVar3) || ((*(byte *)(*(long *)(param_1 + 0x20) + 9) >> 6 & 1) != 0)) {
      lVar6 = lVar3;
      FUN_100321b60();
      if (lVar6 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 6;
        *(long *)(param_1 + 0x60) = lVar3;
        pcVar7 = *(code **)(param_1 + 0x30);
      }
      else {
        lVar5 = lVar4;
        FUN_100327a74(lVar4,lVar6);
        if (0 < (int)lVar5) goto LAB_100324ecc;
        *(undefined4 *)(param_1 + 0x5c) = 7;
        *(long *)(param_1 + 0x60) = lVar4;
        pcVar7 = *(code **)(param_1 + 0x30);
      }
      uVar8 = 0;
      (*pcVar7)();
      if (1 < uVar8) goto LAB_100324e50;
      if (uVar8 == 0) {
        return;
      }
    }
LAB_100324ecc:
    uVar8 = (uint)(*(long **)(param_1 + 0x20))[1];
    if ((uVar8 >> 0x15 & 1) == 0) {
      if ((uVar8 >> 1 & 1) == 0) {
        lVar6 = 0;
        _time();
      }
      else {
        lVar6 = **(long **)(param_1 + 0x20);
      }
      lVar5 = lVar4;
      FUN_1003237d0();
      iVar2 = (int)lVar5;
      FUN_100299908();
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0xd;
        *(long *)(param_1 + 0x60) = lVar4;
        pcVar7 = *(code **)(param_1 + 0x30);
LAB_100324f38:
        uVar8 = 0;
        (*pcVar7)();
        if (1 < uVar8) goto LAB_100324e50;
        if (uVar8 == 0) {
          return;
        }
      }
      else if (lVar6 < local_48) {
        *(undefined4 *)(param_1 + 0x5c) = 9;
        *(long *)(param_1 + 0x60) = lVar4;
        pcVar7 = *(code **)(param_1 + 0x30);
        goto LAB_100324f38;
      }
      lVar5 = lVar4;
      FUN_10032387c();
      uVar8 = (uint)lVar5;
      FUN_100299908();
      bVar1 = uVar8 != 0;
      if (!bVar1) {
        *(undefined4 *)(param_1 + 0x5c) = 0xe;
        *(long *)(param_1 + 0x60) = lVar4;
        (**(code **)(param_1 + 0x30))();
        if (1 < uVar8) goto LAB_100324e50;
        if (uVar8 == 0) {
          return;
        }
      }
      if (bVar1 && local_48 <= lVar6) {
        *(undefined4 *)(param_1 + 0x5c) = 10;
        *(long *)(param_1 + 0x60) = lVar4;
        uVar8 = 0;
        (**(code **)(param_1 + 0x30))(0,param_1);
        if (1 < uVar8) goto LAB_100324e50;
        if (uVar8 == 0) {
          return;
        }
      }
    }
    *(long *)(param_1 + 0x60) = lVar4;
    uVar8 = 1;
    (**(code **)(param_1 + 0x30))(1,param_1);
    if (1 < uVar8) goto LAB_100324e50;
    if (uVar8 == 0) {
      return;
    }
    iVar2 = iVar9 + -1;
    bVar1 = 0 < iVar9;
    iVar9 = iVar2;
    if (bVar1) {
      lVar6 = *(long *)(param_1 + 0x50);
      FUN_100309a68(lVar6,iVar2);
      lVar3 = lVar4;
      lVar4 = lVar6;
    }
  } while( true );
}

