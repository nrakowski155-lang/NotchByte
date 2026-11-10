// rea decompile_all
// name: FUN_100561368
// address: 0x100561368
// body: available
// range: 0x100561368-0x100561407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100561400 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100561368(void)

{
  undefined8 in_x4;
  undefined8 in_x5;
  long in_x6;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  ulong in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  if (in_x6 != 0) {
    FUN_100142b7c();
    _swift_retain(in_x5);
    _swift_retain(in_x6);
    _swift_bridgeObjectRetain(in_stack_00000000);
    _swift_retain(in_x4);
    FUN_100553cbc(in_stack_00000008,in_stack_00000010,in_stack_00000018,
                  in_stack_00000018 >> 0x10 & 1);
    _swift_retain(in_stack_00000020);
    _swift_bridgeObjectRetain(in_stack_00000028);
    return;
  }
  return;
}

