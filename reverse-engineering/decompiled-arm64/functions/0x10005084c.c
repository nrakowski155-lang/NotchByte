// rea decompile_all
// name: FUN_10005084c
// address: 0x10005084c
// body: available
// range: 0x10005084c-0x100050923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005084c(long param_1,ulong param_2)

{
  ObservationRegistrar OVar1;
  undefined *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  long local_28;
  
  local_90 = &DAT_100614208;
  puStack_88 = &DAT_100614220;
  puStack_78 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
  local_80 = &DAT_100614238;
  puStack_68 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  puStack_58 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  local_70 = &DAT_100614250;
  local_50 = &DAT_100614268;
  puStack_48 = &DAT_100614280;
  local_60 = puStack_68;
  local_40 = puStack_68;
  puStack_38 = puStack_68;
  local_30 = puStack_68;
  OVar1 = Observation::ObservationRegistrar::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_28 = *(long *)(OVar1.unknown + -8) + 0x40;
    _swift_updateClassMetadata2(param_1,0x100,0xe,&local_90,param_1 + 0x50);
  }
  return;
}

