// rea decompile_all
// name: FUN_100156580
// address: 0x100156580
// body: available
// range: 0x100156580-0x100156653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100156580(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  long local_30;
  undefined *puStack_28;
  
  puVar2 = &DAT_1007623b0;
  lVar1 = 0x13f;
  FUN_100157060(0x13f,&DAT_1007623b0,PTR_typeMetadataAccessor_1006fd630,
                PTR_typeMetadataAccessor_100701b00);
  if (puVar2 < (undefined8 *)0x40) {
    local_48 = *(long *)(lVar1 + -8) + 0x40;
    puStack_40 = &DAT_1006218a0;
    local_38 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    puVar2 = &DAT_10075f7f0;
    lVar1 = 0x13f;
    FUN_100157060(0x13f,&DAT_10075f7f0,PTR_typeMetadataAccessor_1006ff798,
                  PTR_typeMetadataAccessor_1006ff510);
    if (puVar2 < (undefined8 *)0x40) {
      local_30 = *(long *)(lVar1 + -8) + 0x40;
      puStack_28 = &DAT_1006218b8;
      _swift_initStructMetadata(param_1,0,5,&local_48,param_1 + 0x20);
    }
  }
  return;
}

