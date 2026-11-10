// rea decompile_all
// name: FUN_100007ff4
// address: 0x100007ff4
// body: available
// range: 0x100007ff4-0x10000818b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100007ff4(undefined8 *param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  URL UVar5;
  long extraout_x8;
  undefined *puVar6;
  undefined1 *puVar7;
  Animation AVar8;
  undefined8 uVar9;
  undefined1 auStack_60 [16];
  undefined *local_50;
  undefined8 uStack_48;
  undefined *local_40 [2];
  
  puVar6 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar7 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar8.unknown = (undefined *)param_1[10];
  puVar2 = AVar8.unknown;
  _swift_retain();
  FUN_1001865ac();
  _swift_release();
  uVar9 = *param_1;
  AVar8 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar8);
  local_50 = puVar2;
  uStack_48 = uVar9;
  SwiftUI::_withAnimation();
  _swift_release(AVar8.unknown);
  puVar6 = &DAT_1006113f0;
  _swift_getKeyPath(&DAT_1006113f0);
  puVar3 = &DAT_10075e4e0;
  local_40[0] = puVar2;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_40,puVar6,puVar3);
  _swift_release(puVar6);
  puVar6 = *(undefined **)(puVar2 + _TtC9NotchNook4Tray::_files);
  if ((ulong)puVar6 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)puVar6 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar6 & 0xffffffffffffff8);
    if ((long)puVar6 < 0) {
      _Var1.unknown = puVar6;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 == 0) {
    UVar5 = Foundation::URL::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar5.unknown + -8) + 0x38))(puVar7,1,1,UVar5.unknown);
    FUN_10008c9f0(puVar7);
    FUN_100009a38(puVar7,&DAT_100765be0);
  }
  _swift_release(puVar2);
  return;
}

