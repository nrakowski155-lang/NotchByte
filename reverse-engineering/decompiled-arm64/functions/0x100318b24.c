// rea decompile_all
// name: FUN_100318b24
// address: 0x100318b24
// body: available
// range: 0x100318b24-0x100318bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100318ba4 to 0x100309a14 FUN_100309a14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100318b24(undefined8 param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_2;
  FUN_100309a1c();
  if (uVar4 == 0) {
    uVar1 = param_3;
    if (param_3 == 0) {
      FUN_100309a14();
      return uVar4;
    }
  }
  else {
    uVar4 = 0;
    uVar3 = param_3;
    do {
      uVar1 = param_2;
      FUN_100309a68(param_2,uVar4);
      FUN_100318bd8();
      if (param_3 == 0 && uVar1 == 0) {
        FUN_100309ae4(uVar3,FUN_1003194e0,FUN_10031f274);
        return 0;
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      uVar2 = param_2;
      FUN_100309a1c();
      uVar3 = uVar1;
    } while (uVar4 < uVar2);
  }
  return uVar1;
}

