// rea decompile_all
// name: FUN_1000e8860
// address: 0x1000e8860
// body: available
// range: 0x1000e8860-0x1000e88d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e8860(long param_1)

{
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  undefined *local_28;
  undefined *puStack_20;
  undefined *local_18;
  
  local_48 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
  local_38 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  puStack_30 = &DAT_10061c088;
  local_28 = &DAT_10061c088;
  puStack_20 = &DAT_10061c0a0;
  local_18 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  puStack_40 = local_48;
  _swift_initClassMetadata2(param_1,0,7,&local_48,param_1 + 0x60);
  return;
}

