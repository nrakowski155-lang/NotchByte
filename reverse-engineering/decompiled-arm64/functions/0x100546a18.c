// rea decompile_all
// name: FUN_100546a18
// address: 0x100546a18
// body: available
// range: 0x100546a18-0x100546af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100546af0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_100546a18(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  
  uVar1 = param_2;
  FUN_1005469bc(param_2,param_3);
  if ((((uint)uVar1 & 0xff) != 4) && (FUN_10054642c(), (uVar1 & 1) != 0)) {
    return uVar1;
  }
  FUN_100546af4(0);
  uVar1 = param_2;
  FUN_10054904c(param_2,param_3);
  FUN_1005515d0();
  FUN_1005490c8(uVar1,param_2,param_3);
  return 0;
}

