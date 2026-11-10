// rea decompile_all
// name: FUN_10017feb8
// address: 0x10017feb8
// body: available
// range: 0x10017feb8-0x100180253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017feb8(long param_1)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  long unaff_x20;
  _ArrayBuffer _Var10;
  ulong uVar11;
  ulong uVar12;
  
  puVar9 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  puVar4 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar9,puVar4);
  _swift_release(puVar9);
  lVar2 = _TtC9NotchNook4Tray::_files;
  puVar9 = *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_files);
  if ((ulong)puVar9 >> 0x3e == 0) {
    lVar5 = *(long *)(((ulong)puVar9 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar9 & 0xffffffffffffff8);
    if ((long)puVar9 < 0) {
      _Var1.unknown = puVar9;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar5 == 0) {
    return;
  }
  puVar9 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar9,puVar4);
  _swift_release(puVar9);
  lVar5 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff88,0,0);
  puVar9 = *(undefined **)(unaff_x20 + lVar5);
  if ((ulong)puVar9 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)puVar9 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar9 & 0xffffffffffffff8);
    if ((long)puVar9 < 0) {
      _Var1.unknown = puVar9;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar6 == 0) {
    uVar11 = 0;
  }
  else {
    puVar9 = &DAT_100622f20;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar9,puVar4);
    _swift_release(puVar9);
    uVar11 = *(ulong *)(unaff_x20 + lVar2);
    puVar9 = &DAT_100622ea8;
    _swift_getKeyPath(&DAT_100622ea8);
    _swift_bridgeObjectRetain(uVar11);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar9,puVar4);
    _swift_release(puVar9);
    _Var10.unknown = *(undefined **)(unaff_x20 + lVar5);
    if ((ulong)_Var10.unknown >> 0x3e == 0) {
      lVar5 = *(long *)(((ulong)_Var10.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var10.unknown & 0xffffffffffffff8;
      if ((long)_Var10.unknown < 0) {
        _Var1.unknown = _Var10.unknown;
      }
      lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100180224);
      (*pcVar3)();
    }
    uVar12 = lVar5 - 1;
    if (SBORROW8(lVar5,1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100180228);
      (*pcVar3)();
    }
    if (((ulong)_Var10.unknown & 0xc000000000000001) == 0) {
      if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100180250);
        (*pcVar3)();
      }
      if (*(ulong *)(((ulong)_Var10.unknown & 0xffffffffffffff8) + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100180254);
        (*pcVar3)();
      }
      uVar12 = *(ulong *)(_Var10.unknown + uVar12 * 8 + 0x20);
      _swift_retain(uVar12);
    }
    else {
      _swift_bridgeObjectRetain(_Var10.unknown);
      Swift::_ArrayBuffer::__getElementSlowPath(uVar12,_Var10);
      _swift_bridgeObjectRelease(_Var10.unknown);
    }
    uVar7 = uVar12;
    uVar8 = uVar11;
    FUN_100178d50();
    _swift_bridgeObjectRelease(uVar11);
    _swift_release(uVar12);
    uVar11 = 0;
    if ((uVar8 & 1) == 0) {
      uVar11 = uVar7;
    }
  }
  puVar9 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar9,puVar4);
  _swift_release(puVar9);
  puVar9 = *(undefined **)(unaff_x20 + lVar2);
  if ((ulong)puVar9 >> 0x3e == 0) {
    lVar5 = *(long *)(((ulong)puVar9 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar9 & 0xffffffffffffff8);
    if ((long)puVar9 < 0) {
      _Var1.unknown = puVar9;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (SBORROW8(lVar5,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001801e0);
    (*pcVar3)();
  }
  if (SCARRY8(uVar11,param_1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001801e4);
    (*pcVar3)();
  }
  uVar12 = uVar11 + param_1;
  if ((long)(lVar5 - 1U) <= (long)(uVar11 + param_1)) {
    uVar12 = lVar5 - 1U;
  }
  uVar12 = uVar12 & ((long)uVar12 >> 0x3f ^ 0xffffffffffffffffU);
  puVar9 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar9,puVar4);
  _swift_release(puVar9);
  _Var10.unknown = *(undefined **)(unaff_x20 + lVar2);
  if (((ulong)_Var10.unknown & 0xc000000000000001) == 0) {
    if (*(ulong *)(((ulong)_Var10.unknown & 0xffffffffffffff8) + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10018020c);
      (*pcVar3)();
    }
    uVar12 = *(ulong *)(_Var10.unknown + uVar12 * 8 + 0x20);
    _swift_retain(uVar12);
  }
  else {
    _swift_bridgeObjectRetain(_Var10.unknown);
    Swift::_ArrayBuffer::__getElementSlowPath(uVar12,_Var10);
    _swift_bridgeObjectRelease(_Var10.unknown);
  }
  FUN_10017f044(uVar12);
  _swift_release(uVar12);
  return;
}

