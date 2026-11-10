// rea decompile_all
// name: FUN_10026044c
// address: 0x10026044c
// body: available
// range: 0x10026044c-0x1002604ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026044c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  long unaff_x20;
  undefined1 auStack_78 [24];
  long local_60;
  undefined8 uStack_58;
  
  FUN_10009c0cc(param_1,unaff_x20 + 0x10);
  *(long *)(unaff_x20 + 0x50) = param_4;
  *(undefined8 *)(unaff_x20 + 0x58) = param_6;
  FUN_10003c408(unaff_x20 + 0x38);
  (**(code **)(*(long *)(param_4 + -8) + 0x10))();
  local_60 = param_5;
  uStack_58 = param_7;
  FUN_10003c408(auStack_78);
  (**(code **)(*(long *)(param_5 + -8) + 0x20))();
  FUN_100009f08(param_1);
  FUN_10009c110(auStack_78,unaff_x20 + 0x60);
  return;
}

