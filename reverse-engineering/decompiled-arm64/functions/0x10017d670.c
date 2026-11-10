// rea decompile_all
// name: FUN_10017d670
// address: 0x10017d670
// body: available
// range: 0x10017d670-0x10017d8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10017d670(undefined8 param_1,char param_2)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined *puVar6;
  long unaff_x20;
  undefined1 auStack_c0 [16];
  
  puVar6 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  puVar4 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff98,puVar6,puVar4);
  _swift_release(puVar6);
  lVar5 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff98,0,0);
  puVar6 = *(undefined **)(unaff_x20 + lVar5);
  if ((ulong)puVar6 >> 0x3e == 0) {
    lVar5 = *(long *)(((ulong)puVar6 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar6 & 0xffffffffffffff8);
    if ((long)puVar6 < 0) {
      _Var1.unknown = puVar6;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar5 == 1) {
    if (param_2 == '\x04') {
      puVar6 = &DAT_100623038;
      _swift_getKeyPath(&DAT_100623038);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff78,puVar6,FUN_10000a130,auStack_c0,
                 PTR___type_metadata_for____1007028d0 + 8,puVar4);
      _swift_release(puVar6);
      param_1 = 0;
    }
    else if (param_2 == '\x03') {
      puVar6 = &DAT_100623038;
      _swift_getKeyPath(&DAT_100623038);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff78,puVar6,puVar4);
      _swift_release(puVar6);
      _swift_beginAccess(unaff_x20 + 0x10,&stack0xffffffffffffff78,0,0);
      lVar5 = *(long *)(unaff_x20 + 0x10);
      param_1 = 0;
      if (lVar5 != 0) {
        uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
        uVar3 = *(undefined8 *)(unaff_x20 + 0x20);
        _swift_retain(lVar5);
        _swift_bridgeObjectRetain(uVar3);
        FUN_1000de788(uVar2,uVar3);
        puVar6 = &DAT_100623038;
        _swift_getKeyPath(&DAT_100623038);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        Observation::ObservationRegistrar::_withMutation
                  (&stack0xffffffffffffff70,puVar6,FUN_10000a130,auStack_c0,
                   PTR___type_metadata_for____1007028d0 + 8,puVar4);
        _swift_bridgeObjectRelease(uVar3);
        _swift_release(lVar5);
        _swift_release(puVar6);
        param_1 = 0;
      }
    }
  }
  return param_1;
}

