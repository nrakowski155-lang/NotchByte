// rea decompile_all
// name: FUN_10029d054
// address: 0x10029d054
// body: available
// range: 0x10029d054-0x10029d2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029d0f4 to 0x10029d2a8 FUN_10029d2a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029d124 to 0x10029d350 FUN_10029d350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029d054(long *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;
  long lVar6;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    if (*(long *)(param_2 + 8) != 0) {
      FUN_10029d2a8(param_1);
      return;
    }
LAB_10029d108:
    FUN_10029d350(param_1,param_2);
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (3 < bVar1) {
    if (bVar1 == 4) {
      if (*(long *)(param_2 + 0x18) == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x18) + 8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00010029d198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return;
    }
    if (bVar1 != 5) {
      return;
    }
    goto LAB_10029d108;
  }
  if (bVar1 == 1) {
    plVar3 = param_1;
    FUN_10029db70(param_1,param_2);
    if ((int)plVar3 == 0) {
      return;
    }
    if (*(long *)(param_2 + 0x18) == 0) {
      UNRECOVERED_JUMPTABLE = (code *)0x0;
LAB_10029d200:
      bVar5 = true;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x18) + 0x10);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) goto LAB_10029d200;
      iVar2 = 2;
      (*UNRECOVERED_JUMPTABLE)(2,param_1,param_2,0);
      if (iVar2 == 2) {
        return;
      }
      bVar5 = false;
    }
    FUN_10029dc10(param_1,param_2);
    if (0 < *(long *)(param_2 + 0x10)) {
      lVar6 = 0;
      lVar4 = *(long *)(param_2 + 8) + *(long *)(param_2 + 0x10) * 0x20;
      do {
        lVar4 = lVar4 + -0x20;
        plVar3 = param_1;
        FUN_10029dda8(param_1,lVar4,0);
        if (plVar3 != (long *)0x0) {
          FUN_10029dd98(param_1,plVar3);
          FUN_10029d2a8();
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < *(long *)(param_2 + 0x10));
    }
    if (!bVar5) {
      (*UNRECOVERED_JUMPTABLE)(3,param_1,param_2,0);
    }
    goto LAB_10029d284;
  }
  if (bVar1 != 2) {
    return;
  }
  if (*(long *)(param_2 + 0x18) == 0) {
    UNRECOVERED_JUMPTABLE = (code *)0x0;
LAB_10029d1a0:
    bVar5 = true;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x18) + 0x10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) goto LAB_10029d1a0;
    iVar2 = 2;
    (*UNRECOVERED_JUMPTABLE)(2,param_1,param_2,0);
    if (iVar2 == 2) {
      return;
    }
    bVar5 = false;
  }
  plVar3 = param_1;
  FUN_10029db18(param_1,param_2);
  if ((-1 < (int)plVar3) && ((long)((ulong)plVar3 & 0xffffffff) < *(long *)(param_2 + 0x10))) {
    FUN_10029dd98(param_1,*(long *)(param_2 + 8) + ((ulong)plVar3 & 0xffffffff) * 0x20);
    FUN_10029d2a8();
  }
  if (!bVar5) {
    (*UNRECOVERED_JUMPTABLE)(3,param_1,param_2,0);
  }
LAB_10029d284:
  FUN_1002fc508(*param_1);
  *param_1 = 0;
  return;
}

