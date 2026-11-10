// rea decompile_all
// name: FUN_10032501c
// address: 0x10032501c
// body: available
// range: 0x10032501c-0x1003251ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003251fc to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032501c(long param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 local_48;
  
  uVar5 = *(ulong *)(param_1 + 0x50);
  FUN_100309a1c();
  if ((int)uVar5 < 1) {
    FUN_100309a68(*(undefined8 *)(param_1 + 0x50),0);
  }
  else {
    bVar1 = false;
    uVar7 = (ulong)((int)uVar5 - 1);
    do {
      uVar13 = uVar7;
      lVar6 = *(long *)(param_1 + 0x50);
      FUN_100309a68(lVar6,uVar13);
      if ((uVar13 == 0) || ((*(byte *)(lVar6 + 0x30) >> 5 & 1) == 0)) {
        uVar7 = *(ulong *)(param_1 + 0x50);
        FUN_100309a1c();
        uVar2 = (uint)uVar7;
        while ((int)uVar5 < (int)uVar2) {
          uVar2 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar2;
          lVar8 = *(long *)(param_1 + 0x50);
          FUN_100309a68(lVar8,uVar7);
          if (*(long *)(lVar8 + 0x60) != 0) {
            lVar8 = lVar6;
            FUN_10031cf38();
            iVar3 = (int)lVar8;
            if (iVar3 != 0) {
              if (iVar3 == 0x11) goto LAB_1003251a8;
              *(int *)(param_1 + 0x58) = (int)uVar13;
              *(int *)(param_1 + 0x5c) = iVar3;
              *(long *)(param_1 + 0x60) = lVar6;
              uVar4 = 0;
              (**(code **)(param_1 + 0x30))(0,param_1);
              if (1 < uVar4) goto LAB_1003251fc;
              if (uVar4 == 0) {
                return;
              }
            }
            bVar1 = true;
          }
        }
      }
      uVar7 = uVar13 - 1;
      uVar5 = uVar13;
    } while (0 < (long)uVar13);
    lVar6 = *(long *)(param_1 + 0x50);
    FUN_100309a68(lVar6,0);
    if ((bVar1) && (*(long *)(lVar6 + 0x58) == 0)) {
      lVar9 = lVar6;
      FUN_10032196c();
      lVar8 = lVar9;
      FUN_100326f10();
      iVar3 = (int)lVar8;
      while (iVar3 != -1) {
        lVar10 = lVar9;
        FUN_100326ea4(lVar9,lVar8);
        FUN_100326e98();
        puVar11 = &local_48;
        FUN_100298c10(puVar11,lVar10);
        if ((int)puVar11 < 0) {
LAB_1003251a8:
          *(undefined4 *)(param_1 + 0x5c) = 0x11;
          return;
        }
        uVar12 = local_48;
        FUN_100320160(local_48,(ulong)puVar11 & 0xffffffff);
        FUN_1002fc508(local_48);
        if ((int)uVar12 != 0) {
          *(undefined8 *)(param_1 + 0x58) = 0x43ffffffff;
          *(long *)(param_1 + 0x60) = lVar6;
          uVar2 = 0;
          (**(code **)(param_1 + 0x30))(0,param_1);
          if (uVar2 < 2) {
            return;
          }
LAB_1003251fc:
                    /* WARNING: Subroutine does not return */
          _abort();
        }
        lVar10 = lVar9;
        FUN_100326f10(lVar9,0xd,lVar8);
        lVar8 = lVar10;
        iVar3 = (int)lVar10;
      }
    }
  }
  return;
}

