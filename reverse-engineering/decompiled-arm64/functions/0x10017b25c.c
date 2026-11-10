// rea decompile_all
// name: FUN_10017b25c
// address: 0x10017b25c
// body: available
// range: 0x10017b25c-0x10017b49b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017b25c(void)

{
  _CocoaArrayWrapper _Var1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long unaff_x20;
  undefined1 auStack_70 [16];
  
  puVar5 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  puVar2 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar5,puVar2);
  _swift_release(puVar5);
  lVar4 = _TtC9NotchNook4Tray::_files;
  puVar5 = *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_files);
  if ((ulong)puVar5 >> 0x3e == 0) {
    lVar3 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    lVar3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar3 != 0) {
    puVar5 = &DAT_100622f48;
    _swift_getKeyPath(&DAT_100622f48);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar5,puVar2);
    _swift_release(puVar5);
    if ((*(byte *)(unaff_x20 + _TtC9NotchNook4Tray::_isMonitoring) & 1) == 0) {
      FUN_10017bdec();
      FUN_10017c17c();
      FUN_10017c380();
      FUN_10017cbdc();
      puVar5 = &DAT_100622f48;
      _swift_getKeyPath(&DAT_100622f48);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffffb8,puVar5,FUN_10018404c,auStack_70,
                 PTR___type_metadata_for____1007028d0 + 8,puVar2);
      _swift_release(puVar5);
      return;
    }
  }
  puVar5 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar5,puVar2);
  _swift_release(puVar5);
  puVar5 = *(undefined **)(unaff_x20 + lVar4);
  if ((ulong)puVar5 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 == 0) {
    puVar5 = &DAT_100622f48;
    _swift_getKeyPath(&DAT_100622f48);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar5,puVar2);
    _swift_release(puVar5);
    if (*(char *)(unaff_x20 + _TtC9NotchNook4Tray::_isMonitoring) == '\x01') {
      FUN_10017d104();
    }
  }
  return;
}

