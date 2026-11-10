// rea decompile_all
// name: FUN_100183c9c
// address: 0x100183c9c
// body: available
// range: 0x100183c9c-0x100183f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


NSURL * FUN_100183c9c(URL param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  NSURL *pNVar7;
  long extraout_x8;
  long unaff_x20;
  _ArrayBuffer _Var8;
  long lVar9;
  undefined8 uVar10;
  long local_a0;
  undefined *local_98;
  
  local_98 = (undefined *)Foundation::URL::typeMetadataAccessor();
  local_a0 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar9 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100622ea8;
  puVar4 = puVar6;
  _swift_getKeyPath(&DAT_100622ea8);
  puVar5 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar4,puVar5);
  _swift_release(puVar4);
  lVar1 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff88,0,0);
  uVar10 = *(undefined8 *)(unaff_x20 + lVar1);
  puVar4 = puVar6;
  _swift_getKeyPath(&DAT_100622ea8);
  _swift_bridgeObjectRetain(uVar10);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar4,puVar5);
  _swift_bridgeObjectRelease(uVar10);
  _swift_release(puVar4);
  _swift_getKeyPath(&DAT_100622ea8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar6,puVar5);
  _swift_release(puVar6);
  _Var8.unknown = *(undefined **)(unaff_x20 + lVar1);
  if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
    if ((long)param_1.unknown < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100183f0c);
      (*pcVar3)();
    }
    if (*(undefined **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10) <= param_1.unknown) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100183f10);
      (*pcVar3)();
    }
                    /* WARNING: Load size is inaccurate */
    param_1.unknown = _Var8.unknown[(long)param_1.unknown * 8 + 0x20];
    _swift_retain(param_1.unknown);
  }
  else {
    _swift_bridgeObjectRetain(_Var8.unknown);
    Swift::_ArrayBuffer::__getElementSlowPath((__int64)param_1.unknown,_Var8);
    _swift_bridgeObjectRelease(_Var8.unknown);
  }
  puVar6 = &DAT_100622ed0;
  _swift_getKeyPath(&DAT_100622ed0);
  puVar4 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar6,puVar4);
  _swift_release(puVar6);
  lVar1 = _TtC9NotchNook8TrayFile::_url;
  _swift_beginAccess(param_1.unknown + _TtC9NotchNook8TrayFile::_url,&stack0xffffffffffffff70,0,0);
  puVar6 = local_98;
  lVar2 = local_a0;
  (**(code **)(local_a0 + 0x10))(lVar9,param_1.unknown + lVar1,local_98);
  _swift_release();
  pNVar7 = Foundation::URL::_bridgeToObjectiveC(param_1);
  (**(code **)(lVar2 + 8))(lVar9,puVar6);
  return pNVar7;
}

