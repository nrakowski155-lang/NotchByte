// rea decompile_all
// name: FUN_100115fcc
// address: 0x100115fcc
// body: available
// range: 0x100115fcc-0x100116073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100115fcc(ObservationRegistrar param_1,ulong param_2)

{
  ObservationRegistrar OVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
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
  
  local_70 = &DAT_10061e3f8;
  puStack_68 = &DAT_10061e410;
  local_60 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
  puStack_58 = PTR___value_witness_table_for_Builtin_RawPointer_100701078 + 0x40;
  local_50 = puStack_58;
  puStack_48 = puStack_58;
  local_40 = puStack_58;
  puStack_38 = puStack_58;
  local_30 = puStack_58;
  OVar1 = Observation::ObservationRegistrar::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_28 = *(long *)(OVar1.unknown + -8) + 0x40;
    uVar2 = 0x100;
    _swift_updateClassMetadata2(param_1.unknown,0x100,10,&local_70,param_1.unknown + 0x50);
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

