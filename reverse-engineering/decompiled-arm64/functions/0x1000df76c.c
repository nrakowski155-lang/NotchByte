// rea decompile_all
// name: FUN_1000df76c
// address: 0x1000df76c
// body: available
// range: 0x1000df76c-0x1000dfe07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000df76c(void)

{
  uint fileDescriptor;
  DispatchQoS DVar1;
  DispatchWorkItemFlags DVar2;
  URL UVar3;
  undefined *puVar4;
  URL UVar5;
  ContiguousArray<__int8> CVar6;
  undefined *puVar7;
  FileSystemEvent FVar8;
  OS_dispatch_queue *pOVar9;
  DispatchQoS DVar10;
  void *pvVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar12;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar13;
  long lVar14;
  ulong uVar15;
  URL UVar16;
  long lVar17;
  code *pcVar18;
  FileSystemEvent eventMask;
  String SVar19;
  undefined1 auStack_140 [16];
  long alStack_130 [2];
  long local_120;
  undefined *local_118;
  DispatchQoS local_110;
  long local_108;
  undefined *puStack_100;
  DispatchWorkItemFlags local_f8;
  long local_f0;
  undefined *puStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_80 [32];
  
  puStack_e8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_f0 = *(long *)(puStack_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  puVar12 = (undefined *)((long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_f8.unknown = puVar12;
  puStack_100 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_108 = *(long *)(puStack_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  puVar12 = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_110.unknown = puVar12;
  local_118 = (undefined *)FileSystemEvent::_typeMetadataAccessor();
  local_120 = *(long *)(local_118 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  eventMask.unknown = puVar12 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar17 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  UVar16.unknown = eventMask.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)UVar16.unknown - extraout_x12;
  puVar12 = &DAT_10061b2a0;
  _swift_getKeyPath(&DAT_10061b2a0);
  puVar4 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,puVar12,puVar4);
  _swift_release(puVar12);
  lVar13 = _TtC9NotchNook8TrayFile::_url;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook8TrayFile::_url,auStack_80,0,0);
  UVar5.unknown = UVar16.unknown;
  (**(code **)(lVar17 + 0x10))(UVar16.unknown,unaff_x20 + lVar13,UVar3.unknown);
  Foundation::URL::deletingLastPathComponent(UVar5);
  pcVar18 = *(code **)(lVar17 + 8);
  (*pcVar18)(UVar16.unknown,UVar3.unknown);
  SVar19 = Foundation::URL::get_path(UVar16);
  (*pcVar18)(lVar14,UVar3.unknown);
  CVar6 = Swift::String::get_utf8CString(SVar19);
  _swift_bridgeObjectRelease(SVar19.bridgeObject);
  Darwin::open((UnsafePointer<__int8>)(CVar6.unknown + 0x20),0x8000);
  _swift_release(CVar6.unknown);
  puVar12 = &DAT_10061b2c8;
  puVar7 = puVar12;
  _swift_getKeyPath(&DAT_10061b2c8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff48,puVar7,FUN_1000e0628,auStack_e0,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar7);
  _swift_getKeyPath(&DAT_10061b2c8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,puVar12,puVar4);
  _swift_release(puVar12);
  lVar13 = _TtC9NotchNook8TrayFile::_fileDescriptor;
  if (-1 < *(int *)(unaff_x20 + _TtC9NotchNook8TrayFile::_fileDescriptor)) {
    FUN_10000f128(0,&DAT_100760580,&PTR__OBJC_CLASS___OS_dispatch_source_100746970);
    FVar8.unknown = &DAT_10061b2c8;
    _swift_getKeyPath();
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,FVar8.unknown,puVar4);
    _swift_release();
    fileDescriptor = *(uint *)(unaff_x20 + lVar13);
    uVar15 = (ulong)fileDescriptor;
    FileSystemEvent::_get_write(FVar8);
    pOVar9 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar9);
    (extension_Dispatch)::__C::OS_dispatch_source::_makeFileSystemObjectSource
              (fileDescriptor,eventMask);
    (**(code **)(local_120 + 8))(eventMask.unknown,local_118);
    puVar12 = &DAT_10061b2f0;
    puVar7 = puVar12;
    _swift_getKeyPath(&DAT_10061b2f0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)(lVar14 + -0x10) = unaff_x20;
    *(ulong *)(lVar14 + -8) = uVar15;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff48,puVar7,FUN_1000e0648,lVar14 + -0x20,extraout_x12_00 + 8,
               puVar4);
    _swift_release(puVar7);
    _swift_unknownObjectRelease(uVar15);
    _swift_getKeyPath(&DAT_10061b2f0);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,puVar12,puVar4);
    _swift_release(puVar12);
    lVar13 = _TtC9NotchNook8TrayFile::_fileSystemSource;
    puVar12 = *(undefined **)(unaff_x20 + _TtC9NotchNook8TrayFile::_fileSystemSource);
    if (puVar12 != (undefined *)0x0) {
      DVar10.unknown = puVar12;
      _swift_getObjectType();
      puVar7 = &DAT_10070d3e8;
      _swift_allocObject(&DAT_10070d3e8,0x18,7);
      _swift_weakInit(puVar7 + 0x10);
      pvVar11 = __Block_copy(&stack0xffffffffffffff48);
      _swift_unknownObjectRetain(puVar12);
      _swift_retain(puVar7);
      DVar1.unknown = local_110.unknown;
      Dispatch::DispatchQoS::get_unspecified(DVar10);
      DVar2.unknown = local_f8.unknown;
      thunk_FUN_100041260(local_f8.unknown,DVar10.unknown);
      (extension_Dispatch)::__C::OS_dispatch_source::_setEventHandler(DVar1,DVar2);
      __Block_release(pvVar11);
      _swift_unknownObjectRelease(puVar12);
      (**(code **)(local_f0 + 8))(DVar2.unknown,puStack_e8);
      (**(code **)(local_108 + 8))(DVar1.unknown,puStack_100);
      _swift_release(puVar7);
      _swift_release(puVar7);
    }
    puVar12 = &DAT_10061b2f0;
    _swift_getKeyPath(&DAT_10061b2f0);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,puVar12,puVar4);
    _swift_release(puVar12);
    puVar12 = *(undefined **)(unaff_x20 + lVar13);
    if (puVar12 != (undefined *)0x0) {
      DVar10.unknown = puVar12;
      _swift_getObjectType();
      pvVar11 = __Block_copy(&stack0xffffffffffffff48);
      _swift_unknownObjectRetain(puVar12);
      _swift_retain();
      DVar1.unknown = local_110.unknown;
      Dispatch::DispatchQoS::get_unspecified(DVar10);
      DVar2.unknown = local_f8.unknown;
      thunk_FUN_100041260(local_f8.unknown,DVar10.unknown);
      (extension_Dispatch)::__C::OS_dispatch_source::_setCancelHandler(DVar1,DVar2);
      __Block_release(pvVar11);
      _swift_unknownObjectRelease(puVar12);
      (**(code **)(local_f0 + 8))(DVar2.unknown,puStack_e8);
      (**(code **)(local_108 + 8))(DVar1.unknown,puStack_100);
      _swift_release(unaff_x20);
    }
    puVar12 = &DAT_10061b2f0;
    _swift_getKeyPath(&DAT_10061b2f0);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff48,puVar12,puVar4);
    _swift_release(puVar12);
    lVar13 = *(long *)(unaff_x20 + lVar13);
    if (lVar13 != 0) {
      _swift_getObjectType(lVar13);
      _swift_unknownObjectRetain(lVar13);
      (extension_Dispatch)::__C::OS_dispatch_source::resume();
      _swift_unknownObjectRelease(lVar13);
    }
  }
  return;
}

