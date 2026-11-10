// rea decompile_all
// name: FUN_10017d104
// address: 0x10017d104
// body: available
// range: 0x10017d104-0x10017d66f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_10017d104(void)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  UUID UVar6;
  long extraout_x8;
  long unaff_x20;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_100 [16];
  long lStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_b8 [24];
  long local_88;
  undefined8 local_68;
  
  puVar2 = &DAT_10076aca0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &stack0xffffffffffffff20 + lVar1;
  puVar2 = &DAT_100623088;
  _swift_getKeyPath(&DAT_100623088);
  puVar3 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar2,puVar3);
  _swift_release(puVar2);
  lVar10 = _TtC9NotchNook4Tray::_flagsChangedMonitor;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_flagsChangedMonitor,auStack_b8,0,0);
  FUN_100009848(unaff_x20 + lVar10,&stack0xffffffffffffff60,&DAT_100769320);
  puVar2 = PTR___type_metadata_for____1007028d0;
  if (local_88 == 0) {
    FUN_100009a38(&stack0xffffffffffffff60,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff60,&stack0xffffffffffffff80);
    puVar4 = &stack0xffffffffffffff80;
    FUN_10003655c(puVar4,local_68);
    Swift::__bridgeAnythingToObjectiveC();
    NSEvent::removeMonitor_((ID)&_OBJC_CLASS___NSEvent,"removeMonitor:",puVar4);
    _swift_unknownObjectRelease(puVar4);
    local_88 = 0;
    puVar5 = &DAT_100623088;
    _swift_getKeyPath(&DAT_100623088);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)((long)&lStack_f0 + lVar1) = unaff_x20;
    *(undefined1 **)((long)&uStack_e8 + lVar1) = &stack0xffffffffffffff60;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff30,puVar5,FUN_100184374,auStack_100 + lVar1,puVar2 + 8,puVar3);
    _swift_release(puVar5);
    FUN_100009a38(&stack0xffffffffffffff60,&DAT_100769320);
    FUN_100009f08(&stack0xffffffffffffff80);
  }
  puVar5 = &DAT_1006230b0;
  _swift_getKeyPath(&DAT_1006230b0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar5,puVar3);
  _swift_release(puVar5);
  lVar10 = _TtC9NotchNook4Tray::_keyDownMonitor;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_keyDownMonitor,&stack0xffffffffffffff30,0,0);
  FUN_100009848(unaff_x20 + lVar10,&stack0xffffffffffffff60,&DAT_100769320);
  if (local_88 == 0) {
    FUN_100009a38(&stack0xffffffffffffff60,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff60,&stack0xffffffffffffff80);
    puVar4 = &stack0xffffffffffffff80;
    FUN_10003655c(puVar4,local_68);
    Swift::__bridgeAnythingToObjectiveC();
    NSEvent::removeMonitor_((ID)&_OBJC_CLASS___NSEvent,"removeMonitor:",puVar4);
    _swift_unknownObjectRelease(puVar4);
    puVar5 = &DAT_1006230b0;
    _swift_getKeyPath(&DAT_1006230b0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)((long)&lStack_f0 + lVar1) = unaff_x20;
    *(undefined1 **)((long)&uStack_e8 + lVar1) = &stack0xffffffffffffff60;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff20,puVar5,FUN_1001842d4,auStack_100 + lVar1,puVar2 + 8,puVar3);
    _swift_release(puVar5);
    FUN_100009a38(&stack0xffffffffffffff60,&DAT_100769320);
    UVar6 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 0x38))(puVar9,1,1,UVar6.unknown);
    puVar5 = &DAT_100623100;
    _swift_getKeyPath(&DAT_100623100);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)((long)&lStack_f0 + lVar1) = unaff_x20;
    *(undefined1 **)((long)&uStack_e8 + lVar1) = puVar9;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff60,puVar5,FUN_10018434c,auStack_100 + lVar1,puVar2 + 8,puVar3);
    _swift_release(puVar5);
    FUN_100009a38(puVar9,&DAT_10076aca0);
    FUN_100009f08(&stack0xffffffffffffff80);
  }
  puVar5 = &DAT_1006230d8;
  _swift_getKeyPath(&DAT_1006230d8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar5,puVar3);
  _swift_release(puVar5);
  lVar10 = *(long *)(unaff_x20 + _TtC9NotchNook4Tray::_folderMonitor);
  if (lVar10 != 0) {
    lVar7 = *(long *)(lVar10 + 0x10);
    if (lVar7 == 0) {
      _swift_retain(lVar10);
      uVar8 = 0;
    }
    else {
      _swift_getObjectType(lVar7);
      _swift_retain(lVar10);
      _swift_unknownObjectRetain(lVar7);
      (extension_Dispatch)::__C::OS_dispatch_source::cancel();
      _swift_unknownObjectRelease(lVar7);
      uVar8 = *(undefined8 *)(lVar10 + 0x10);
    }
    *(undefined8 *)(lVar10 + 0x10) = 0;
    _swift_release(lVar10);
    _swift_unknownObjectRelease(uVar8);
  }
  puVar5 = &DAT_1006230d8;
  _swift_getKeyPath(&DAT_1006230d8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)((long)&lStack_f0 + lVar1) = unaff_x20;
  *(undefined8 *)((long)&uStack_e8 + lVar1) = 0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar5,FUN_1001842c0,auStack_100 + lVar1,puVar2 + 8,puVar3);
  _swift_release(puVar5);
  puVar5 = &DAT_100622f48;
  _swift_getKeyPath(&DAT_100622f48);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)((long)&lStack_f0 + lVar1) = unaff_x20;
  *(undefined1 *)((long)&uStack_e8 + lVar1) = 0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar5,FUN_1001845e0,auStack_100 + lVar1,puVar2 + 8,puVar3);
  _swift_release(puVar5);
  return;
}

