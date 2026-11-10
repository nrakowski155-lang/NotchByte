// rea decompile_all
// name: FUN_1002c79ac
// address: 0x1002c79ac
// body: available
// range: 0x1002c79ac-0x1002c7aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c79e4 to 0x1002c818c FUN_1002c818c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002c79ac(long *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  if (param_2 == (long *)0x0) {
LAB_1002c7a84:
    plVar6 = (long *)0x1;
  }
  else {
    plVar6 = param_1;
    FUN_1002c8c40();
    if ((int)plVar6 != 0) {
      FUN_1002c818c(param_1,param_2);
      return param_1;
    }
    if ((int)param_1[2] == 0) {
      lVar4 = 0;
      uVar1 = *(uint *)(param_1 + 1);
      plVar6 = param_2;
      do {
        if ((ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) << 3 == lVar4) {
          if (-1 < (int)uVar1) {
            plVar3 = param_1;
            FUN_1002c7ebc(param_1,(ulong)uVar1 + 1);
            if ((int)plVar3 == 0) {
              return (long *)0x0;
            }
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            *(long **)(*param_1 + (ulong)uVar1 * 8) = plVar6;
          }
          goto LAB_1002c7a84;
        }
        uVar5 = *(ulong *)(*param_1 + lVar4);
        bVar2 = CARRY8(uVar5,(ulong)plVar6);
        *(ulong *)(*param_1 + lVar4) = uVar5 + (long)plVar6;
        lVar4 = lVar4 + 8;
        plVar6 = (long *)0x1;
      } while (bVar2);
    }
    else {
      *(undefined4 *)(param_1 + 2) = 0;
      plVar6 = param_1;
      FUN_1002c7aa4(param_1,param_2);
      plVar3 = param_1;
      FUN_1002c8c40();
      if ((int)plVar3 == 0) {
        *(uint *)(param_1 + 2) = (uint)((int)param_1[2] == 0);
      }
    }
  }
  return plVar6;
}

