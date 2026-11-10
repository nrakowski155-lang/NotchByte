// rea decompile_all
// name: FUN_10018289c
// address: 0x10018289c
// body: available
// range: 0x10018289c-0x1001829af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018289c(long param_1)

{
  long lVar1;
  ObservationRegistrar OVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *local_90;
  long local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  long local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  local_90 = &DAT_100622e10;
  puVar3 = &DAT_1007623b0;
  lVar1 = 0x13f;
  FUN_1000825e0(0x13f,&DAT_1007623b0,PTR_typeMetadataAccessor_1006fd630);
  if (puVar3 < (undefined8 *)0x40) {
    local_88 = *(long *)(lVar1 + -8) + 0x40;
    puStack_80 = &DAT_100622e28;
    local_78 = &DAT_100622e40;
    puStack_70 = &DAT_100622e40;
    puVar4 = &DAT_10076a828;
    lVar1 = 0x13f;
    FUN_1000825e0(0x13f,&DAT_10076a828,PTR_typeMetadataAccessor_1006fd8d0);
    if (puVar4 < (undefined *)0x40) {
      local_68 = *(long *)(lVar1 + -8) + 0x40;
      puStack_60 = &DAT_100622e58;
      local_58 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
      puStack_50 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
      puStack_40 = &DAT_100622e70;
      local_38 = &DAT_100622e70;
      puStack_30 = &DAT_100622e28;
      local_48 = puStack_50;
      OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
      if (puVar4 < (undefined *)0x40) {
        local_28 = *(long *)(OVar2.unknown + -8) + 0x40;
        _swift_updateClassMetadata2(param_1,0x100,0xe,&local_90,param_1 + 0x50);
      }
    }
  }
  return;
}

