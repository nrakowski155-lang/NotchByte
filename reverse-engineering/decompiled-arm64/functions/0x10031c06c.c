// rea decompile_all
// name: FUN_10031c06c
// address: 0x10031c06c
// body: available
// range: 0x10031c06c-0x10031c1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031c0e8 to 0x100299b40 FUN_100299b40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031c128 to 0x1002fcd24 FUN_1002fcd24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031c14c to 0x100321724 FUN_100321724 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031c160 to 0x10029a36c FUN_10029a36c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10031c1a4 to 0x1002987a4 thunk_FUN_10029a36c (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031c06c(int *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (iVar1 = *param_1, iVar1 != *param_2))
  {
    return;
  }
  if (iVar1 < 5) {
    if (iVar1 < 3) {
      if (1 < iVar1 - 1U) {
        if (iVar1 != 0) {
          return;
        }
        puVar5 = *(undefined8 **)(param_1 + 2);
        if (puVar5 == (undefined8 *)0x0) {
          return;
        }
        puVar7 = *(undefined8 **)(param_2 + 2);
        if (puVar7 == (undefined8 *)0x0) {
          return;
        }
        uVar2 = *puVar5;
        FUN_1002fcd24(uVar2,*puVar7);
        if ((int)uVar2 != 0) {
          return;
        }
        FUN_100299b40(puVar5[1],puVar7[1]);
        return;
      }
    }
    else if (iVar1 != 3) {
      if (iVar1 != 4) {
        return;
      }
      FUN_100321724(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2));
      return;
    }
  }
  else {
    if (6 < iVar1) {
      if (iVar1 == 7) {
        thunk_FUN_10029a36c(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2));
        return;
      }
      if (iVar1 != 8) {
        return;
      }
      FUN_1002fcd24(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2));
      return;
    }
    if (iVar1 == 5) {
      plVar6 = *(long **)(param_1 + 2);
      plVar8 = *(long **)(param_2 + 2);
      lVar3 = *plVar6;
      lVar4 = *plVar8;
      if (lVar3 == 0) {
        if (lVar4 != 0) {
          return;
        }
      }
      else {
        if (lVar4 == 0) {
          return;
        }
        FUN_10029a36c();
        if ((int)lVar3 != 0) {
          return;
        }
      }
      lVar3 = plVar6[1];
      lVar4 = plVar8[1];
      goto LAB_10031c158;
    }
    if (iVar1 != 6) {
      return;
    }
  }
  lVar3 = *(long *)(param_1 + 2);
  lVar4 = *(long *)(param_2 + 2);
LAB_10031c158:
  FUN_10029a36c(lVar3,lVar4);
  return;
}

