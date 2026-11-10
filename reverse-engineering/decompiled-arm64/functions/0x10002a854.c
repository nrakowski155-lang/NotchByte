// rea decompile_all
// name: FUN_10002a854
// address: 0x10002a854
// body: available
// range: 0x10002a854-0x10002a90f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002a854(long param_1,ulong param_2)

{
  Date DVar1;
  long lVar2;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  local_58 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
  puStack_50 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_48 = *(long *)(DVar1.unknown + -8) + 0x40;
    puStack_40 = &DAT_100612898;
    local_38 = &DAT_1006128b0;
    puStack_30 = &DAT_1006128c8;
    lVar2 = 0x13f;
    FUN_10002a910();
    if (param_2 < 0x40) {
      local_28 = *(long *)(lVar2 + -8) + 0x40;
      _swift_initStructMetadata(param_1,0x100,7,&local_58,param_1 + 0x10);
    }
  }
  return;
}

