// rea decompile_all
// name: FUN_1002ffe10
// address: 0x1002ffe10
// body: available
// range: 0x1002ffe10-0x1002ffecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ffe98 to 0x1002aad90 FUN_1002aad90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002ffea4 to 0x1002aada8 FUN_1002aada8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002ffeb0 to 0x1002d43dc FUN_1002d43dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002ffebc to 0x1002d45b4 FUN_1002d45b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002ffec8 to 0x1002d478c FUN_1002d478c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002ffe10(char *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = _strcmp(param_1,"DES-CBC");
  uVar2 = (ulong)uVar1;
  if (uVar1 == 0) {
    FUN_1002aad90();
    return uVar2;
  }
  uVar1 = _strcmp(param_1,"DES-EDE3-CBC");
  uVar2 = (ulong)uVar1;
  if (uVar1 == 0) {
    FUN_1002aada8();
    return uVar2;
  }
  uVar1 = _strcmp(param_1,"AES-128-CBC");
  uVar2 = (ulong)uVar1;
  if (uVar1 == 0) {
    FUN_1002d43dc();
    return uVar2;
  }
  uVar1 = _strcmp(param_1,"AES-192-CBC");
  uVar2 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar1 = _strcmp(param_1,"AES-256-CBC");
    uVar2 = (ulong)uVar1;
    if (uVar1 != 0) {
      return 0;
    }
    FUN_1002d478c();
    return uVar2;
  }
  FUN_1002d45b4();
  return uVar2;
}

