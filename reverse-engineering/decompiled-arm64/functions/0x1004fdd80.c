// rea decompile_all
// name: FUN_1004fdd80
// address: 0x1004fdd80
// body: available
// range: 0x1004fdd80-0x1004fde13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004fdddc to 0x10009c110 FUN_10009c110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fdd80(undefined8 *param_1)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong *unaff_x20;
  ulong uVar4;
  
  uVar4 = *unaff_x20;
  if (*(long *)(uVar4 + 0x10) == 0) {
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
  uVar2 = uVar4;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_1004fe2bc();
    lVar3 = *(long *)(uVar4 + 0x10);
  }
  else {
    lVar3 = *(long *)(uVar4 + 0x10);
  }
  if (lVar3 != 0) {
    *(long *)(uVar4 + 0x10) = lVar3 + -1;
    *unaff_x20 = uVar4;
    FUN_10009c110(uVar4 + lVar3 * 0x28 + -8,param_1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004fde14);
  (*pcVar1)();
}

