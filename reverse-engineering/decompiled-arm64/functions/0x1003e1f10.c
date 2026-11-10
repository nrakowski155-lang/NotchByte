// rea decompile_all
// name: FUN_1003e1f10
// address: 0x1003e1f10
// body: available
// range: 0x1003e1f10-0x1003e1f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e1f5c to 0x1003e20c8 FUN_1003e20c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003e1f10(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,undefined8 param_5,
             undefined8 param_6,long param_7,ulong param_8)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  
  lVar1 = (param_4 >> 1) - param_3;
  if (SBORROW8(param_4 >> 1,param_3)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e1f74);
    (*pcVar3)();
  }
  lVar2 = (param_8 >> 1) - param_7;
  if (!SBORROW8(param_8 >> 1,param_7)) {
    if (lVar1 == 0x10) {
      if (lVar2 != 0x20) {
        return 0;
      }
    }
    else if ((lVar1 != 4) || (lVar2 != 8)) {
      return 0;
    }
    FUN_1003e20c8(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return param_2;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e1f78);
  (*pcVar3)();
}

