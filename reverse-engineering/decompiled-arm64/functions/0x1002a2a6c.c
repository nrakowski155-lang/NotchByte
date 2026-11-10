// rea decompile_all
// name: FUN_1002a2a6c
// address: 0x1002a2a6c
// body: available
// range: 0x1002a2a6c-0x1002a2b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a2b10 to 0x1002a2bc8 FUN_1002a2bc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a2a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = param_1;
  FUN_1002a2778();
  if ((int)uVar4 != 0) {
    uVar2 = (uint)((ulong)param_3 >> 0x18);
    uVar1 = (uint)param_3 & 0x1fffffff;
    if (uVar1 < 0x1f) {
      uVar4 = param_1;
      FUN_1002a2f08(param_1,uVar2 & 0xe0 | (uint)param_3 & 0xff,1);
      iVar3 = (int)uVar4;
    }
    else {
      uVar4 = param_1;
      FUN_1002a2f08(param_1,uVar2 & 0xff | 0x1f,1);
      if ((int)uVar4 == 0) {
        return 0;
      }
      uVar4 = param_1;
      FUN_1002a2b20(param_1,uVar1);
      iVar3 = (int)uVar4;
    }
    if (iVar3 != 0) {
      FUN_1002a2bc8(param_1,param_2,1,1);
      return param_1;
    }
  }
  return 0;
}

