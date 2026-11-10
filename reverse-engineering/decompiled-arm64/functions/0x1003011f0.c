// rea decompile_all
// name: thunk_FUN_10032ae74
// address: 0x1003011f0
// body: available
// range: 0x1003011f0-0x1003011f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_10032ae74(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uStack_38;
  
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
        uStack_38 = uVar1;
        FUN_10032af28(param_1,&uStack_38);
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

