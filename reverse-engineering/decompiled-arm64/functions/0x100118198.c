// rea decompile_all
// name: FUN_100118198
// address: 0x100118198
// body: available
// range: 0x100118198-0x100118583 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_100118198(void)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ID IVar7;
  ObservationRegistrar OVar8;
  long unaff_x20;
  _ArrayBuffer _Var9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_130 [16];
  
  puVar6 = &DAT_10061e6a8;
  puVar4 = puVar6;
  _swift_getKeyPath(&DAT_10061e6a8);
  lVar2 = _TtC9NotchNook18MediaManagerPerApp::__observationRegistrar;
  puVar5 = puVar4;
  FUN_1001186f4();
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffef0,puVar4,puVar5);
  _swift_release(puVar4);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x110),"invalidate");
  _swift_getKeyPath(&DAT_10061e6a8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xfffffffffffffef0,puVar6,FUN_1001187ec,auStack_130,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar6);
  puVar6 = &DAT_10061e6d0;
  _swift_getKeyPath(&DAT_10061e6d0);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffef0,puVar6,puVar5);
  _swift_release(puVar6);
  _Var9.unknown = *(undefined **)(unaff_x20 + 0x108);
  if ((ulong)_Var9.unknown >> 0x3e == 0) {
    lVar10 = *(long *)(((ulong)_Var9.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var9.unknown & 0xffffffffffffff8;
    if ((long)_Var9.unknown < 0) {
      _Var1.unknown = _Var9.unknown;
    }
    lVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar10 != 0) {
    if (lVar10 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100118580);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain_n(_Var9.unknown,2);
    lVar11 = 0;
    do {
      if (((ulong)_Var9.unknown & 0xc000000000000001) == 0) {
        lVar12 = *(long *)(_Var9.unknown + lVar11 * 8 + 0x20);
        _swift_unknownObjectRetain(lVar12);
      }
      else {
        lVar12 = lVar11;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar11,_Var9);
      }
      lVar11 = lVar11 + 1;
      IVar7 = NSDistributedNotificationCenter::defaultCenter
                        ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter,"defaultCenter");
      NSDistributedNotificationCenter::removeObserver_(IVar7,"removeObserver:",lVar12);
      _swift_unknownObjectRelease(lVar12);
    } while (lVar10 != lVar11);
    _swift_bridgeObjectRelease_n(_Var9.unknown,2);
  }
  puVar6 = &DAT_10061e6d0;
  _swift_getKeyPath(&DAT_10061e6d0);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffef0,puVar6,puVar5);
  _swift_release(puVar6);
  _Var9.unknown = *(undefined **)(unaff_x20 + 0x108);
  if ((ulong)_Var9.unknown >> 0x3e == 0) {
    lVar10 = *(long *)(((ulong)_Var9.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var9.unknown & 0xffffffffffffff8;
    if ((long)_Var9.unknown < 0) {
      _Var1.unknown = _Var9.unknown;
    }
    lVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar10 != 0) {
    if (lVar10 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100118584);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain_n(_Var9.unknown,2);
    lVar11 = 0;
    do {
      if (((ulong)_Var9.unknown & 0xc000000000000001) == 0) {
        lVar12 = *(long *)(_Var9.unknown + lVar11 * 8 + 0x20);
        _swift_unknownObjectRetain(lVar12);
      }
      else {
        lVar12 = lVar11;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar11,_Var9);
      }
      lVar11 = lVar11 + 1;
      IVar7 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
      IVar7 = NSWorkspace::notificationCenter(IVar7,"notificationCenter");
      NSWorkspace::removeObserver_(IVar7,"removeObserver:",lVar12);
      _swift_unknownObjectRelease(lVar12);
    } while (lVar10 != lVar11);
    _swift_bridgeObjectRelease_n(_Var9.unknown,2);
  }
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x28));
  FUN_100055748(&stack0xfffffffffffffef0);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0xd0));
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0xd8));
  FUN_1001187b0(*(undefined8 *)(unaff_x20 + 0xe0),*(undefined8 *)(unaff_x20 + 0xe8),
                *(undefined8 *)(unaff_x20 + 0xf0),*(undefined8 *)(unaff_x20 + 0xf8),
                *(undefined8 *)(unaff_x20 + 0x100));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x108));
  OVar8 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar8.unknown + -8) + 8))(unaff_x20 + lVar2,OVar8.unknown);
  return unaff_x20;
}

