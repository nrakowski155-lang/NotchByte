// rea decompile_all
// name: FUN_10029d2a8
// address: 0x10029d2a8
// body: available
// range: 0x10029d2a8-0x10029d34f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029d34c to 0x10029d054 FUN_10029d054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029d2a8(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong local_38;
  
  if ((*param_2 & 6) != 0) {
    uVar2 = *param_1;
    uVar3 = uVar2;
    FUN_100309a1c();
    if (uVar3 != 0) {
      uVar3 = 0;
      do {
        uVar1 = uVar2;
        FUN_100309a68(uVar2,uVar3);
        local_38 = uVar1;
        FUN_10029d054(&local_38,*(undefined8 *)(param_2 + 0x18));
        uVar3 = uVar3 + 1;
        uVar1 = uVar2;
        FUN_100309a1c();
      } while (uVar3 < uVar1);
    }
    FUN_100309ab4(uVar2);
    *param_1 = 0;
    return;
  }
  FUN_10029d054(param_1,*(undefined8 *)(param_2 + 0x18));
  return;
}

