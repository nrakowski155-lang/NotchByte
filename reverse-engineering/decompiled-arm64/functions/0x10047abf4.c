// rea decompile_all
// name: FUN_10047abf4
// address: 0x10047abf4
// body: available
// range: 0x10047abf4-0x10047ac83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047abf4(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined1 auStack_70 [24];
  long local_58;
  undefined1 auStack_50 [24];
  undefined *local_38;
  
  FUN_10049ddbc(auStack_70,param_2,param_3,param_3,param_4,param_4);
  (**(code **)(*(long *)(param_3 + -8) + 8))(param_2,param_3);
  if (local_58 == 0) {
    local_38 = PTR___type_metadata_for____1007028d0 + 8;
  }
  else {
    FUN_10003c3f8(auStack_70,auStack_50);
  }
  FUN_10003c3f8(auStack_50,param_1);
  return;
}

