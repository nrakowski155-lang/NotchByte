// rea decompile_all
// name: FUN_1000de6a4
// address: 0x1000de6a4
// body: available
// range: 0x1000de6a4-0x1000de787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000de6a4(long param_1,ulong param_2)

{
  URL UVar1;
  Date DVar2;
  ObservationRegistrar OVar3;
  long local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  long local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_70 = *(long *)(UVar1.unknown + -8) + 0x40;
    puStack_68 = &DAT_10061b158;
    local_60 = &DAT_10061b170;
    puStack_58 = &DAT_10061b170;
    local_50 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
    DVar2 = Foundation::Date::typeMetadataAccessor();
    if (param_2 < 0x40) {
      local_48 = *(long *)(DVar2.unknown + -8) + 0x40;
      puStack_40 = &DAT_10061b188;
      puStack_30 = PTR___value_witness_table_for_Builtin_Int32_100701060 + 0x40;
      local_38 = &DAT_10061b1a0;
      OVar3 = Observation::ObservationRegistrar::typeMetadataAccessor();
      if (param_2 < 0x40) {
        local_28 = *(long *)(OVar3.unknown + -8) + 0x40;
        _swift_updateClassMetadata2(param_1,0x100,10,&local_70,param_1 + 0x50);
      }
    }
  }
  return;
}

