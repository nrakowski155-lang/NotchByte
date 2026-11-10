// rea decompile_all
// name: FUN_100099e48
// address: 0x100099e48
// body: available
// range: 0x100099e48-0x100099f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100099e48(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  Date DVar1;
  undefined *puVar2;
  long extraout_x8;
  undefined8 uVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined1 *puStack_68;
  undefined8 local_58;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar4 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar5 + 0x10))(puVar4,param_1,DVar1.unknown);
  uVar3 = *param_2;
  local_58 = uVar3;
  _swift_getKeyPath(param_5);
  puVar2 = &DAT_10075ee28;
  local_70 = uVar3;
  puStack_68 = puVar4;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,param_5,param_6,auStack_80,PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(param_5);
  (**(code **)(lVar5 + 8))(puVar4,DVar1.unknown);
  return;
}

