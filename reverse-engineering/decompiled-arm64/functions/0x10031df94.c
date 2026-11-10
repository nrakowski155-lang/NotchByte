// rea decompile_all
// name: FUN_10031df94
// address: 0x10031df94
// body: available
// range: 0x10031df94-0x10031e05b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031e024 to 0x1002a0304 FUN_1002a0304 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10031df94(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5)

{
  undefined8 uVar1;
  char *pcVar2;
  ulong uVar3;
  
  uVar3 = param_3 >> 0x10 & 0xf;
  if (1 < uVar3 - 2) {
    if (uVar3 == 0) {
      uVar1 = 0;
    }
    else {
      if (uVar3 == 1) {
        if (param_5 == 0) {
          pcVar2 = "%*s<Not Supported>";
        }
        else {
          pcVar2 = "%*s<Parse Error>";
        }
        FUN_1002a0bec(param_1,pcVar2);
      }
      uVar1 = 1;
    }
    return uVar1;
  }
  FUN_10032403c(param_2);
  uVar1 = param_2;
  FUN_10029a454();
  FUN_10029a43c(param_2);
  FUN_1002a0304(param_1,uVar1,(long)(int)param_2,param_4);
  return param_1;
}

