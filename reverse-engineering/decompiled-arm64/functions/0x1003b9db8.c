// rea decompile_all
// name: FUN_1003b9db8
// address: 0x1003b9db8
// body: available
// range: 0x1003b9db8-0x1003b9e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b9e84 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b9db8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6)

{
  ulong in_stack_00000028;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000078;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000e0;
  
  if (in_stack_00000028 < 5) {
    return;
  }
  FUN_1003a2a78(param_2,param_3,param_4,param_5,param_6 & 1);
  _swift_unknownObjectRelease(in_stack_000000b8);
  _swift_unknownObjectRelease(in_stack_00000078);
  _swift_unknownObjectRelease(in_stack_00000058);
  _swift_bridgeObjectRelease(in_stack_00000048);
  _swift_unknownObjectRelease(in_stack_00000028);
  _swift_bridgeObjectRelease(in_stack_00000050);
  _swift_unknownObjectRelease(in_stack_00000098);
  _swift_bridgeObjectRelease(in_stack_000000e0);
  return;
}

