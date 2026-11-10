// rea decompile_all
// name: FUN_10004e944
// address: 0x10004e944
// body: available
// range: 0x10004e944-0x10004ea33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10004ea30 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004e944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined4 param_12,
                  undefined4 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17,undefined8 param_18,undefined8 param_19)

{
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000080;
  byte in_stack_00000088;
  
  if ((in_stack_00000088 & 1) == 0) {
    _swift_bridgeObjectRelease(param_2);
    _swift_release(param_5);
    _swift_release(param_7);
    _swift_bridgeObjectRelease(param_11);
    in_stack_00000080 = param_19;
    in_stack_00000060 = param_17;
    in_stack_00000070 = param_9;
    param_18 = param_15;
  }
  else {
    _swift_bridgeObjectRelease(param_10);
    _swift_release(param_14);
    _swift_release(param_16);
    _swift_release(param_4);
    _swift_release(param_6);
    _swift_release(param_8);
  }
  _swift_release(param_18);
  _swift_release(in_stack_00000060);
  _swift_release(in_stack_00000070);
  _swift_release(in_stack_00000080);
  return;
}

