// rea decompile_all
// name: FUN_1002c8b04
// address: 0x1002c8b04
// body: available
// range: 0x1002c8b04-0x1002c8b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002c8b04(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((param_1 != (undefined8 *)0x0) && (param_2 != (undefined8 *)0x0)) {
    iVar1 = *(int *)(param_1 + 2);
    if (iVar1 == *(int *)(param_2 + 2)) {
      uVar3 = *param_1;
      FUN_1002c8a24(uVar3,(long)*(int *)(param_1 + 1),*param_2,(long)*(int *)(param_2 + 1));
      uVar2 = -(uint)uVar3;
      if (iVar1 == 0) {
        uVar2 = (uint)uVar3;
      }
    }
    else {
      uVar2 = 0xffffffff;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
    return uVar2;
  }
  uVar2 = (uint)(param_2 != (undefined8 *)0x0);
  if (param_1 != (undefined8 *)0x0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

