// rea decompile_all
// name: FUN_10019f938
// address: 0x10019f938
// body: available
// range: 0x10019f938-0x10019fab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10019fa90 to 0x10019fab8 FUN_10019fab8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10019fab4 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019f938(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_x5;
  undefined8 in_x7;
  byte bStack0000000000000039;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000080;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  undefined8 in_stack_000000e8;
  undefined8 in_stack_00000120;
  undefined8 in_stack_00000128;
  undefined8 in_stack_00000130;
  undefined8 in_stack_00000138;
  undefined8 in_stack_00000140;
  undefined8 in_stack_00000148;
  undefined8 in_stack_00000150;
  undefined8 in_stack_00000158;
  undefined8 in_stack_00000198;
  byte in_stack_000001b0;
  
  if ((in_stack_000001b0 & 1) != 0) {
    _swift_bridgeObjectRelease(in_x5);
    _swift_release(in_x7);
    _swift_bridgeObjectRelease(in_stack_00000070);
    _swift_release(in_stack_00000080);
    FUN_100009ecc(in_stack_000000d0,in_stack_000000d8);
    FUN_100009ecc(in_stack_000000e0,in_stack_000000e8);
    bStack0000000000000039 = (byte)((ulong)in_stack_00000198 >> 8) & 1;
    FUN_10019fab8(in_stack_00000120,in_stack_00000128,in_stack_00000130,in_stack_00000138,
                  in_stack_00000140,in_stack_00000148,in_stack_00000150,in_stack_00000158);
    return;
  }
  _swift_release(param_2);
  return;
}

