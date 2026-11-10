// rea decompile_all
// name: FUN_100075154
// address: 0x100075154
// body: available
// range: 0x100075154-0x10007531b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100075154(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  UUID UVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  lVar8 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar7 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = &DAT_100615758;
  _swift_getKeyPath();
  param_1[1] = puVar3;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  puVar3 = &DAT_100615780;
  _swift_getKeyPath();
  param_1[7] = puVar3;
  *(undefined1 *)(param_1 + 8) = 0;
  lVar4 = 0;
  FUN_1000766f4();
  iVar1 = *(int *)(lVar4 + 0x20);
  Foundation::UUID::init();
  (**(code **)(lVar8 + 0x10))(puVar7,(long)puVar7 - extraout_x12,UVar2.unknown);
  SwiftUI::State::init((long)param_1 + (long)iVar1,puVar7,UVar2.unknown);
  (**(code **)(lVar8 + 8))((long)puVar7 - extraout_x12,UVar2.unknown);
  *param_1 = param_2;
  puVar3 = &DAT_1006157a8;
  puVar5 = puVar3;
  local_58 = param_2;
  _swift_getKeyPath(&DAT_1006157a8);
  puVar6 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  _swift_retain(param_2);
  Observation::ObservationRegistrar::_access(&local_58,puVar5,puVar6);
  _swift_release(puVar5);
  _swift_getKeyPath(&DAT_1006157a8);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::_getTransformableValue();
  _swift_release(param_2);
  _swift_release(puVar3);
  param_1[9] = local_58;
  param_1[10] = 0;
  return;
}

