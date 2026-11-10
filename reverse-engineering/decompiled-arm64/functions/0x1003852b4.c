// rea decompile_all
// name: FUN_1003852b4
// address: 0x1003852b4
// body: available
// range: 0x1003852b4-0x100385397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100385394 to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003852b4(long param_1)

{
  ulong in_x4;
  
  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        if (in_x4 != 0) {
          return 0;
        }
        return 1;
      }
      if (param_1 == 1) {
        if (in_x4 != 1) {
          return 0;
        }
        return 1;
      }
    }
    else {
      if (param_1 == 2) {
        if (in_x4 != 2) {
          return 0;
        }
        return 1;
      }
      if (param_1 == 3) {
        if (in_x4 != 3) {
          return 0;
        }
        return 1;
      }
    }
  }
  else if (param_1 < 6) {
    if (param_1 == 4) {
      if (in_x4 != 4) {
        return 0;
      }
      return 1;
    }
    if (param_1 == 5) {
      if (in_x4 != 5) {
        return 0;
      }
      return 1;
    }
  }
  else {
    if (param_1 == 6) {
      if (in_x4 != 6) {
        return 0;
      }
      return 1;
    }
    if (param_1 == 7) {
      if (in_x4 != 7) {
        return 0;
      }
      return 1;
    }
  }
  if (in_x4 < 8) {
    return 0;
  }
  FUN_10034dfa0();
  return param_1;
}

