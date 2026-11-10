// rea decompile_all
// name: FUN_10012b67c
// address: 0x10012b67c
// body: available
// range: 0x10012b67c-0x10012b6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10012b6dc to 0x1001966c0 FUN_1001966c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012b67c(ulong param_1)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long *unaff_x20;
  
  uVar3 = *(ulong *)(*unaff_x20 + 0x10);
  uVar1 = param_1 + 1;
  if (((long)(uVar3 - 1) <= (long)param_1 || uVar3 <= param_1) || uVar3 <= uVar1) {
    return;
  }
  FUN_10017990c();
  if (uVar1 <= *(ulong *)(*unaff_x20 + 0x10)) {
    FUN_1001966c0(uVar1,uVar1,param_1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10012b6e4);
  (*pcVar2)();
}

