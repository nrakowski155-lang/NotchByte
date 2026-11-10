// rea decompile_all
// name: FUN_1000809b8
// address: 0x1000809b8
// body: available
// range: 0x1000809b8-0x100080ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000809b8(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ObservationRegistrar OVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined *puStack_90;
  undefined *local_88;
  long local_80;
  undefined *puStack_78;
  undefined *local_70;
  long local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  long local_38;
  
  puVar1 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058;
  puStack_a0 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  local_a8 = &DAT_1006160e8;
  local_98 = &DAT_100616100;
  puStack_90 = &DAT_100616100;
  local_88 = &DAT_100616100;
  puVar4 = &DAT_1007623b0;
  lVar2 = 0x13f;
  FUN_1000825e0(0x13f,&DAT_1007623b0,PTR_typeMetadataAccessor_1006fd630);
  if (puVar4 < (undefined8 *)0x40) {
    local_80 = *(long *)(lVar2 + -8) + 0x40;
    puStack_78 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
    local_70 = &DAT_1006160e8;
    puVar5 = &DAT_1007623b8;
    lVar2 = 0x13f;
    FUN_1000825e0(0x13f,&DAT_1007623b8,PTR_typeMetadataAccessor_1006fd878);
    if (puVar5 < (undefined *)0x40) {
      local_68 = *(long *)(lVar2 + -8) + 0x40;
      puStack_60 = &DAT_100616100;
      puStack_50 = puVar1 + 0x40;
      local_58 = &DAT_100616100;
      local_48 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
      puStack_40 = &DAT_100616118;
      OVar3 = Observation::ObservationRegistrar::typeMetadataAccessor();
      if (puVar5 < (undefined *)0x40) {
        local_38 = *(long *)(OVar3.unknown + -8) + 0x40;
        _swift_updateClassMetadata2(param_1,0x100,0xf,&local_a8,param_1 + 0x50);
      }
    }
  }
  return;
}

