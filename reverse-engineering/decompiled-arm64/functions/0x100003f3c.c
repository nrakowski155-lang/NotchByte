// rea decompile_all
// name: FUN_100003f3c
// address: 0x100003f3c
// body: available
// range: 0x100003f3c-0x10000410f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100003f3c(void)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *unaff_x20;
  undefined *puVar5;
  long lVar6;
  __int64 _Var7;
  long local_80 [3];
  long local_68 [3];
  
  lVar6 = unaff_x20[10];
  lVar3 = lVar6;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar6);
  puVar5 = &DAT_100611370;
  _swift_getKeyPath(&DAT_100611370);
  puVar4 = &DAT_10075e4e0;
  local_68[0] = lVar3;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_68,puVar5,puVar4);
  _swift_release(puVar5);
  lVar2 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(lVar3 + _TtC9NotchNook4Tray::_selectedFiles,local_68,0,0);
  puVar5 = *(undefined **)(lVar3 + lVar2);
  _swift_bridgeObjectRetain(puVar5);
  _swift_release(lVar3);
  if ((ulong)puVar5 >> 0x3e == 0) {
    _Var7 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    _Var7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(puVar5);
  if (_Var7 == 0) {
    puVar5 = &DAT_100765bf0;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar5 + 0x18) = 3;
    *(undefined8 *)(puVar5 + 0x10) = 1;
    *(undefined8 *)(puVar5 + 0x20) = *unaff_x20;
    _swift_retain();
  }
  else {
    lVar3 = lVar6;
    _swift_retain();
    FUN_1001865ac();
    _swift_release(lVar6);
    puVar5 = &DAT_100611370;
    _swift_getKeyPath(&DAT_100611370);
    local_80[0] = lVar3;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook4Tray::__observationRegistrar,local_80,puVar5,puVar4);
    _swift_release(puVar5);
    lVar2 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(lVar3 + _TtC9NotchNook4Tray::_selectedFiles,local_80,0,0);
    puVar5 = *(undefined **)(lVar3 + lVar2);
    _swift_bridgeObjectRetain(puVar5);
    _swift_release(lVar3);
  }
  return puVar5;
}

