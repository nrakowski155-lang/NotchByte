// rea decompile_all
// name: FUN_100451c88
// address: 0x100451c88
// body: available
// range: 0x100451c88-0x100451d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100451c88(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  long in_x7;
  long unaff_x21;
  undefined1 auStack_a0 [96];
  
  FUN_1004562ec(auStack_a0);
  if (unaff_x21 == 0) {
    (**(code **)(in_x7 + 0x20))(param_1,auStack_a0,in_x4,in_x5,in_x6,in_x7);
    _swift_unknownObjectRelease(param_2);
  }
  else {
    _swift_unknownObjectRelease(param_2);
  }
  return;
}

