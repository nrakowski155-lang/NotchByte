// rea decompile_all
// name: FUN_10049cc14
// address: 0x10049cc14
// body: available
// range: 0x10049cc14-0x10049cc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049cc14(long param_1)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined *local_18;
  
  local_28 = 0x100677f60;
  uStack_20 = 0x100677f60;
  local_18 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
  _swift_initClassMetadata2(param_1,0,3,&local_28,param_1 + 0x60);
  return;
}

