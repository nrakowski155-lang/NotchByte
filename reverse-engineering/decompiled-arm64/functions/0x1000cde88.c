// rea decompile_all
// name: FUN_1000cde88
// address: 0x1000cde88
// body: available
// range: 0x1000cde88-0x1000cdf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000cdf74 to 0x10002e9c0 FUN_10002e9c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cde88(void)

{
  char in_w7;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  uint in_stack_00000010;
  undefined8 in_stack_00000018;
  uint in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  ulong in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined8 in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  
  if (in_w7 == '\x02') {
    return;
  }
  FUN_1000654b4(in_stack_00000000,in_stack_00000008,in_stack_00000010 & 1);
  FUN_10000a20c(in_stack_00000018,in_stack_00000020 & 1);
  _swift_release(in_stack_00000028);
  FUN_1000111f8(in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050,
                in_stack_00000050 >> 0x38 & 1);
  FUN_10002e9c0(in_stack_00000058,in_stack_00000060,in_stack_00000068,in_stack_00000070,
                in_stack_00000078,in_stack_00000080,in_stack_00000088,in_stack_00000090);
  return;
}

