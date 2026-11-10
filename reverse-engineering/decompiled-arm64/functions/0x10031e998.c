// rea decompile_all
// name: FUN_10031e998
// address: 0x10031e998
// body: available
// range: 0x10031e998-0x10031ea7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031e998(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == (long *)0x0) {
    return 0;
  }
  lVar2 = *param_2;
  if (((lVar2 == 0) || (*(long *)(param_1 + 0x40) == 0)) || (thunk_FUN_10029a36c(), (int)lVar2 == 0)
     ) {
    if (param_2[2] != 0) {
      lVar2 = param_1;
      FUN_100321978();
      iVar1 = (int)lVar2;
      FUN_10029744c();
      if (iVar1 != 0) {
        return 0x1f;
      }
    }
    piVar5 = (int *)param_2[1];
    if ((piVar5 != (int *)0x0) && (piVar6 = piVar5, FUN_100309a1c(), piVar6 != (int *)0x0)) {
      piVar6 = (int *)0x0;
      do {
        piVar4 = piVar5;
        FUN_100309a68(piVar5,piVar6);
        if (*piVar4 == 4) {
          lVar2 = *(long *)(piVar4 + 2);
          if (lVar2 != 0) {
            FUN_100321858(param_1);
            FUN_100321724(lVar2,param_1);
            if ((int)lVar2 != 0) {
              return 0x1f;
            }
          }
          break;
        }
        piVar6 = (int *)((long)piVar6 + 1);
        piVar4 = piVar5;
        FUN_100309a1c();
      } while (piVar6 < piVar4);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1e;
  }
  return uVar3;
}

