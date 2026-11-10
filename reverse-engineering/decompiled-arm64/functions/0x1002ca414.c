// rea decompile_all
// name: FUN_1002ca414
// address: 0x1002ca414
// body: available
// range: 0x1002ca414-0x1002ca50f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ca50c to 0x1002c77e8 FUN_1002c77e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ca414(long *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  
  plVar3 = param_1;
  FUN_1002ca344();
  if ((((int)plVar3 != 0) && (plVar3 = param_1, FUN_1002c8c40(), (int)plVar3 == 0)) &&
     ((int)param_1[2] != 0)) {
    uVar1 = (param_3 - 1 >> 6) + 1;
    plVar3 = param_1;
    FUN_1002c7ebc(param_1,uVar1);
    if ((int)plVar3 != 0) {
      lVar2 = uVar1 - (long)(int)param_1[1];
      if (lVar2 != 0) {
        _bzero((void *)(*param_1 + (long)(int)param_1[1] * 8),lVar2 * 8);
      }
      *(undefined4 *)(param_1 + 2) = 0;
      *(int *)(param_1 + 1) = (int)uVar1;
      if (0 < (int)uVar1) {
        uVar5 = uVar1 & 0x7fffffff;
        puVar4 = (ulong *)*param_1;
        do {
          *puVar4 = ~*puVar4;
          uVar5 = uVar5 - 1;
          puVar4 = puVar4 + 1;
        } while (uVar5 != 0);
      }
      if ((param_3 & 0x3f) != 0) {
        lVar2 = *param_1 + ((long)(uVar1 << 0x20) >> 0x1d);
        *(ulong *)(lVar2 + -8) =
             *(ulong *)(lVar2 + -8) & (-1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU);
      }
      plVar3 = param_1;
      FUN_1002c8554(param_1);
      FUN_1002c7fc4();
      FUN_1002c77e8(param_1,param_1,plVar3);
      return;
    }
  }
  return;
}

