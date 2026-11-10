// rea decompile_all
// name: FUN_100341668
// address: 0x100341668
// body: available
// range: 0x100341668-0x100341717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003416fc to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100341714 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100341668(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte in_stack_00000000;
  
  if (in_stack_00000000 < 4) {
    if (in_stack_00000000 < 2) {
      if (in_stack_00000000 == 0) {
        _swift_unknownObjectRelease();
        param_1 = param_5;
        goto LAB_10034170c;
      }
      if (in_stack_00000000 != 1) {
        return;
      }
    }
    else if (in_stack_00000000 != 2) {
      if (in_stack_00000000 != 3) {
        return;
      }
      goto LAB_10034170c;
    }
  }
  else if (in_stack_00000000 < 6) {
    param_2 = param_1;
    if (in_stack_00000000 != 4) {
      if (in_stack_00000000 != 5) {
        return;
      }
      goto LAB_10034170c;
    }
  }
  else if (in_stack_00000000 != 6) {
    if ((in_stack_00000000 != 7) && (in_stack_00000000 != 8)) {
      return;
    }
LAB_10034170c:
    _swift_unknownObjectRelease(param_1);
    return;
  }
  _swift_bridgeObjectRelease(param_2);
  return;
}

