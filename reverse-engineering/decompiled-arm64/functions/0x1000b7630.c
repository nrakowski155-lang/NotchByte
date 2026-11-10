// rea decompile_all
// name: FUN_1000b7630
// address: 0x1000b7630
// body: available
// range: 0x1000b7630-0x1000b779b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000b7794 to 0x1000b779c FUN_1000b779c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b7630(void)

{
  long in_x6;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  undefined8 in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  undefined8 in_stack_000000e8;
  undefined8 in_stack_000000f0;
  undefined8 in_stack_000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  undefined8 in_stack_00000118;
  undefined8 in_stack_00000120;
  undefined8 in_stack_00000128;
  undefined8 in_stack_00000130;
  
  if (in_x6 != 0) {
    _swift_bridgeObjectRelease(in_x6);
    _swift_release(in_stack_00000000);
    FUN_1000b779c(in_stack_00000080,in_stack_00000088,in_stack_00000090,in_stack_00000098,
                  in_stack_000000a0,in_stack_000000a8,in_stack_000000b0,in_stack_000000b8,
                  in_stack_000000c0,in_stack_000000c8,in_stack_000000d0,in_stack_000000d8,
                  in_stack_000000e0,in_stack_000000e8,in_stack_000000f0);
    FUN_1000b779c(in_stack_000000f8,in_stack_00000100,in_stack_00000108,in_stack_00000110,
                  in_stack_00000118,in_stack_00000120,in_stack_00000128,in_stack_00000130);
    return;
  }
  return;
}

