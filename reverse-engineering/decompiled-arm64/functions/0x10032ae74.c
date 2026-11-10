// rea decompile_all
// name: FUN_10032ae74
// address: 0x10032ae74
// body: available
// range: 0x10032ae74-0x10032af27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032aeb4 to 0x10032af28 FUN_10032af28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10032ae74(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  ulong local_38;
  
  if ((param_2 != (ulong *)0x0) && (*param_2 == 0)) {
    uVar1 = param_1;
    FUN_10032af28(param_1,0);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffffffff;
      FUN_1002fc430();
      *param_2 = uVar1;
      if (uVar1 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        local_38 = uVar1;
        FUN_10032af28(param_1,&local_38);
        uVar1 = param_1;
        if ((int)param_1 < 1) {
          FUN_1002fc508(*param_2);
          *param_2 = 0;
        }
      }
    }
    return uVar1;
  }
  FUN_10032af28(param_1,param_2);
  return param_1;
}

