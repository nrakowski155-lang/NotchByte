// rea decompile_all
// name: FUN_1003238f0
// address: 0x1003238f0
// body: available
// range: 0x1003238f0-0x10032399f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100323988 to 0x1003239a0 FUN_1003239a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10032399c to 0x100323ad0 FUN_100323ad0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003238f0(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = (int)param_2;
  if (iVar2 != -1) {
    if (iVar2 != 0) {
      piVar1 = &DAT_10072e968;
      lVar3 = 6;
      do {
        if (*piVar1 == iVar2) {
          (**(code **)(piVar1 + 2))(piVar1,param_1);
          return;
        }
        piVar1 = piVar1 + 6;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      FUN_1003239a0(param_2,param_1);
      return;
    }
    iVar2 = 0x38e;
    FUN_1003239a0(0x38e,param_1);
    if (iVar2 == 3) {
      FUN_10031e31c();
    }
  }
  return;
}

