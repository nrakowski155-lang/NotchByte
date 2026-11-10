// rea decompile_all
// name: FUN_1002ceea8
// address: 0x1002ceea8
// body: available
// range: 0x1002ceea8-0x1002cef57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ceef0 to 0x1002ced70 FUN_1002ced70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ceea8(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  
  if ((0 < (int)*(uint *)(param_2 + 0x20)) &&
     (*(long *)(*(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_2 + 0x20) * 8 + -8) < 0)) {
    puVar2 = param_1;
    FUN_1002c7ebc();
    if ((int)puVar2 != 0) {
      puVar4 = *(ulong **)(param_2 + 0x18);
      puVar3 = (ulong *)*param_1;
      *puVar3 = -*puVar4;
      uVar1 = *(uint *)(param_2 + 0x20);
      if (1 < (int)uVar1) {
        lVar5 = (ulong)uVar1 - 1;
        do {
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = ~*puVar4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      *(uint *)(param_1 + 1) = uVar1;
      *(undefined4 *)(param_1 + 2) = 0;
    }
    return;
  }
  FUN_1002ced70(param_1,param_2,param_2);
  return;
}

