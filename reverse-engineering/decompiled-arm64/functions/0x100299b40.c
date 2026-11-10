// rea decompile_all
// name: FUN_100299b40
// address: 0x100299b40
// body: available
// range: 0x100299b40-0x100299baf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100299b7c to 0x1002fcd24 FUN_1002fcd24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100299bac to 0x10029a36c FUN_10029a36c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100299b40(int *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    iVar1 = *param_1;
    if (iVar1 == *param_2) {
      if (iVar1 == 1) {
        uVar2 = (ulong)(uint)(param_1[2] - param_2[2]);
      }
      else {
        if (iVar1 != 5) {
          if (iVar1 == 6) {
            uVar2 = *(ulong *)(param_1 + 2);
            FUN_1002fcd24(uVar2,*(undefined8 *)(param_2 + 2));
            return uVar2;
          }
          uVar2 = *(ulong *)(param_1 + 2);
          FUN_10029a36c(uVar2,*(undefined8 *)(param_2 + 2));
          return uVar2;
        }
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

