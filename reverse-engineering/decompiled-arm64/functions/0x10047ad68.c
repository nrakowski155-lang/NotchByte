// rea decompile_all
// name: FUN_10047ad68
// address: 0x10047ad68
// body: available
// range: 0x10047ad68-0x10047addb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047ad68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auStack_60 [24];
  long local_48;
  undefined1 auStack_40 [24];
  undefined *local_28;
  
  FUN_10049ddbc(auStack_60,param_1,param_3,param_3,param_4,param_4);
  if (local_48 == 0) {
    local_28 = PTR___type_metadata_for____1007028d0 + 8;
  }
  else {
    FUN_10003c3f8(auStack_60,auStack_40);
  }
  FUN_100009f08();
  FUN_10003c3f8(auStack_40);
  return;
}

