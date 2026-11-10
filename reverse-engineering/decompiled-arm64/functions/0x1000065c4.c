// rea decompile_all
// name: FUN_1000065c4
// address: 0x1000065c4
// body: available
// range: 0x1000065c4-0x1000068a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000065c4(long param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  URL UVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  _ArrayBuffer _Var7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long local_b0;
  ulong local_a8;
  undefined1 auStack_a0 [24];
  ulong local_88;
  undefined *local_80;
  long local_78 [3];
  
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar11 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(param_1 + 0x50);
  lVar4 = lVar10;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar10);
  puVar5 = &DAT_100611370;
  _swift_getKeyPath(&DAT_100611370);
  puVar6 = &DAT_10075e4e0;
  local_78[0] = lVar4;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_78,puVar5,puVar6);
  _swift_release(puVar5);
  lVar10 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(lVar4 + _TtC9NotchNook4Tray::_selectedFiles,local_78,0,0);
  _Var7.unknown = *(undefined **)(lVar4 + lVar10);
  if ((ulong)_Var7.unknown >> 0x3e == 0) {
    uVar14 = *(ulong *)(((ulong)_Var7.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var7.unknown & 0xffffffffffffff8;
    if ((long)_Var7.unknown < 0) {
      _Var1.unknown = _Var7.unknown;
    }
    uVar14 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (uVar14 != 0) {
    local_80 = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRetain();
    FUN_1001b44ac(0,uVar14 & ((long)uVar14 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1000068a8);
      (*pcVar2)();
    }
    uVar12 = 0;
    local_a8 = (ulong)_Var7.unknown & 0xc000000000000001;
    puVar5 = local_80;
    local_b0 = lVar4;
    do {
      if (local_a8 == 0) {
        uVar15 = *(ulong *)(_Var7.unknown + uVar12 * 8 + 0x20);
        _swift_retain(uVar15);
      }
      else {
        uVar15 = uVar12;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar12,_Var7);
      }
      puVar8 = &DAT_100611348;
      _swift_getKeyPath(&DAT_100611348);
      puVar9 = &DAT_10075e310;
      local_88 = uVar15;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      Observation::ObservationRegistrar::_access(&local_88,puVar8,puVar9);
      _swift_release(puVar8);
      lVar10 = _TtC9NotchNook8TrayFile::_url;
      _swift_beginAccess(uVar15 + _TtC9NotchNook8TrayFile::_url,auStack_a0,0,0);
      (**(code **)(lVar13 + 0x10))(lVar11,uVar15 + lVar10,UVar3.unknown);
      _swift_release(uVar15);
      uVar15 = *(ulong *)(puVar5 + 0x10);
      local_80 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar15) {
        FUN_1001b44ac(1 < *(ulong *)(puVar5 + 0x18),uVar15 + 1,1);
      }
      puVar5 = local_80;
      uVar12 = uVar12 + 1;
      *(ulong *)(local_80 + 0x10) = uVar15 + 1;
      (**(code **)(lVar13 + 0x20))
                (local_80 +
                 *(long *)(lVar13 + 0x48) * uVar15 +
                 ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff)),lVar11,UVar3.unknown);
    } while (uVar14 != uVar12);
    _swift_bridgeObjectRelease(_Var7.unknown);
    lVar4 = local_b0;
  }
  FUN_10003c138(puVar5);
  _swift_release(lVar4);
  _swift_bridgeObjectRelease(puVar5);
  return;
}

