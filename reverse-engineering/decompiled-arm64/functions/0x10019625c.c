// rea decompile_all
// name: FUN_10019625c
// address: 0x10019625c
// body: available
// range: 0x10019625c-0x100196313 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10019625c(ObservationRegistrar param_1,ulong param_2)

{
  ObservationRegistrar OVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  local_78 = &DAT_100623ad8;
  puStack_70 = &DAT_100623af0;
  local_58 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
  puStack_50 = &DAT_100623b20;
  local_68 = &DAT_100623b08;
  puStack_60 = &DAT_100623b08;
  local_48 = PTR___value_witness_table_for_Builtin_BridgeObject_100701058 + 0x40;
  puStack_40 = &DAT_100623b08;
  local_38 = &DAT_100623b08;
  puStack_30 = &DAT_100623b08;
  OVar1 = Observation::ObservationRegistrar::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_28 = *(long *)(OVar1.unknown + -8) + 0x40;
    uVar2 = 0x100;
    _swift_updateClassMetadata2(param_1.unknown,0x100,0xb,&local_78,param_1.unknown + 0x50);
    if (param_1.unknown == (undefined *)0x0) {
      param_1.unknown = (undefined *)0x0;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x3f;
    param_1 = OVar1;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = param_1.unknown;
  return auVar3;
}

