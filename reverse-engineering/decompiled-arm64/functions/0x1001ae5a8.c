// rea decompile_all
// name: FUN_1001ae5a8
// address: 0x1001ae5a8
// body: available
// range: 0x1001ae5a8-0x1001ae8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1001ae5a8(void)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ID self;
  undefined *puVar5;
  undefined8 uVar6;
  Task TVar7;
  ObservationRegistrar OVar8;
  long unaff_x20;
  _ArrayBuffer _Var9;
  undefined *puVar10;
  ID IVar11;
  ID IVar12;
  
  puVar10 = &DAT_100625280;
  _swift_getKeyPath(&DAT_100625280);
  lVar2 = _TtC9NotchNook15CalendarManager::__observationRegistrar;
  puVar4 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar10,puVar4);
  _swift_release(puVar10);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x38),"invalidate");
  puVar10 = &DAT_1006251e0;
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar10,puVar4);
  _swift_release(puVar10);
  _swift_beginAccess(unaff_x20 + 0x40,&stack0xffffffffffffff88,1,0);
  _Var9.unknown = *(undefined **)(unaff_x20 + 0x40);
  if ((ulong)_Var9.unknown >> 0x3e == 0) {
    IVar11 = *(ID *)(((ulong)_Var9.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var9.unknown & 0xffffffffffffff8;
    if ((long)_Var9.unknown < 0) {
      _Var1.unknown = _Var9.unknown;
    }
    IVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (IVar11 != 0) {
    if ((long)IVar11 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ae8d8);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain_n(_Var9.unknown,2);
    IVar12 = 0;
    do {
      if (((ulong)_Var9.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(_Var9.unknown + IVar12 * 8 + 0x20);
      }
      else {
        self = IVar12;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar12,_Var9);
      }
      IVar12 = IVar12 + 1;
      _objc_msgSend(self,"invalidate");
    } while (IVar11 != IVar12);
    _swift_bridgeObjectRelease_n(_Var9.unknown,2);
  }
  puVar10 = &DAT_1006251e0;
  puVar5 = puVar10;
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar5,puVar4);
  _swift_release(puVar5);
  puVar5 = puVar10;
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff80,puVar5,puVar4);
  _swift_release(puVar5);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x40);
  *(undefined **)(unaff_x20 + 0x40) = PTR___swiftEmptyArrayStorage_1007028e8;
  _swift_bridgeObjectRelease(uVar6);
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff80,puVar10,puVar4);
  _swift_release(puVar10);
  puVar10 = &DAT_100625258;
  _swift_getKeyPath(&DAT_100625258);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar10,puVar4);
  _swift_release(puVar10);
  puVar10 = *(undefined **)(unaff_x20 + 0x48);
  if (puVar10 != (undefined *)0x0) {
    TVar7.unknown = puVar10;
    _swift_retain();
    Swift::Task::cancel(TVar7);
    _swift_release(puVar10);
  }
  IVar11 = NSNotificationCenter::defaultCenter
                     ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
  NSNotificationCenter::removeObserver_(IVar11,"removeObserver:");
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x28));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x40));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x48));
  OVar8 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar8.unknown + -8) + 8))(unaff_x20 + lVar2,OVar8.unknown);
  return;
}

