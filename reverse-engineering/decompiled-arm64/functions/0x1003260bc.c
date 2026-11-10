// rea decompile_all
// name: FUN_1003260bc
// address: 0x1003260bc
// body: available
// range: 0x1003260bc-0x10032628f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003260bc(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  undefined1 uVar3;
  
  if (param_2 == (long *)0x0) {
    return (long *)0x1;
  }
  if (((int)param_2[2] != 0) && (param_3 != 0 || (int)param_1[2] == 0)) {
    *(int *)(param_1 + 2) = (int)param_2[2];
  }
  if ((*(int *)((long)param_2 + 0x14) != 0) && (param_3 != 0 || *(int *)((long)param_1 + 0x14) == 0)
     ) {
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_2 + 0x14);
  }
  if (((int)param_2[3] != -1) && (param_3 != 0 || (int)param_1[3] == -1)) {
    *(int *)(param_1 + 3) = (int)param_2[3];
  }
  if (((uint)param_1[1] >> 1 & 1) == 0) {
    *param_1 = *param_2;
  }
  param_1[1] = param_2[1] | param_1[1];
  if (((param_2[4] != 0) && (param_3 != 0 || param_1[4] == 0)) &&
     (plVar2 = param_1, FUN_1003263e4(), (int)plVar2 == 0)) {
    return plVar2;
  }
  if ((param_2[5] != 0) && (param_3 != 0 || param_1[5] == 0)) {
    FUN_100309ae4(param_1[5],FUN_10032685c,thunk_FUN_1002fc508);
    param_1[5] = 0;
    lVar1 = param_2[5];
    if (lVar1 != 0) {
      FUN_10030a1bc(lVar1,FUN_100326868,FUN_1002fc6e0,FUN_10032685c,thunk_FUN_1002fc508);
      param_1[5] = lVar1;
      if (lVar1 == 0) {
        return (long *)0x0;
      }
      *(int *)(param_1 + 6) = (int)param_2[6];
    }
  }
  if (((param_2[7] != 0) && (param_3 != 0 || param_1[7] == 0)) &&
     (plVar2 = param_1, FUN_1003265d4(param_1,param_2[7],param_2[8]), (int)plVar2 == 0)) {
    return plVar2;
  }
  plVar2 = param_1 + 9;
  if ((param_2[9] == 0) || (param_3 == 0 && *plVar2 != 0)) {
LAB_100326260:
    uVar3 = (undefined1)param_2[0xb];
    plVar2 = (long *)0x1;
  }
  else {
    if ((param_2[10] == 0x10) || (param_2[10] == 4)) {
      FUN_100326644(plVar2,param_1 + 10);
      if ((int)plVar2 != 0) goto LAB_100326260;
    }
    else {
      plVar2 = (long *)0x0;
    }
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  return plVar2;
}

