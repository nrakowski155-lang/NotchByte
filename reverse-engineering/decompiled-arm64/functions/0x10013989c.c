// rea decompile_all
// name: FUN_10013989c
// address: 0x10013989c
// body: available
// range: 0x10013989c-0x100139cef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10013989c(long param_1,ulong param_2)

{
  ID *pIVar1;
  _CocoaArrayWrapper _Var2;
  ID self;
  ID self_00;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  ID IVar6;
  _ArrayBuffer _Var7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  long unaff_x20;
  ulong uVar12;
  __int64 _Var13;
  long lVar14;
  
  puVar4 = &DAT_10061ff60;
  _swift_getKeyPath(&DAT_10061ff60);
  puVar5 = puVar4;
  FUN_100139d18();
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar4,puVar5);
  _swift_release(puVar4);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff88,0,0);
  uVar12 = *(ulong *)(unaff_x20 + 0x20);
  if (*(long *)(uVar12 + 0x10) != 0) {
    _swift_bridgeObjectRetain(uVar12);
    lVar14 = param_1;
    uVar11 = param_2;
    FUN_10000e920();
    if ((uVar11 & 1) != 0) {
      pIVar1 = (ID *)(*(long *)(uVar12 + 0x38) + lVar14 * 0x10);
      self = *pIVar1;
      self_00 = pIVar1[1];
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(uVar12);
      IVar6 = _objc_msgSend(self,"isRunning");
      if ((IVar6 & 1) != 0) {
        _objc_msgSend(self,"beginConfiguration");
        _Var7.unknown = (undefined *)_objc_msgSend(self,"inputs");
        FUN_10000f128(0,&DAT_100768dc0,&PTR__OBJC_CLASS___AVCaptureInput_100746ae0);
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        if ((ulong)_Var7.unknown >> 0x3e == 0) {
          _Var13 = *(long *)(((ulong)_Var7.unknown & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var2.unknown = _Var7.unknown & 0xffffffffffffff8;
          if ((long)_Var7.unknown < 0) {
            _Var2.unknown = _Var7.unknown;
          }
          _Var13 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (_Var13 != 0) {
          if (_Var13 < 1) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100139cec);
            (*pcVar3)();
          }
          _swift_bridgeObjectRetain(_Var7.unknown);
          lVar14 = 0;
          do {
            if (((ulong)_Var7.unknown & 0xc000000000000001) == 0) {
              lVar8 = *(long *)(_Var7.unknown + lVar14 * 8 + 0x20);
            }
            else {
              lVar8 = lVar14;
              Swift::_ArrayBuffer::__getElementSlowPath(lVar14,_Var7);
            }
            lVar14 = lVar14 + 1;
            _objc_msgSend(self,"removeInput:",lVar8);
          } while (_Var13 != lVar14);
          _swift_bridgeObjectRelease(_Var7.unknown);
        }
        _swift_bridgeObjectRelease(_Var7.unknown);
        _Var7.unknown = (undefined *)_objc_msgSend(self,"outputs");
        FUN_10000f128(0,&DAT_100768dc8,&PTR__OBJC_CLASS___AVCaptureOutput_100746ae8);
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        if ((ulong)_Var7.unknown >> 0x3e == 0) {
          lVar14 = *(long *)(((ulong)_Var7.unknown & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var2.unknown = _Var7.unknown & 0xffffffffffffff8;
          if ((long)_Var7.unknown < 0) {
            _Var2.unknown = _Var7.unknown;
          }
          lVar14 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (lVar14 != 0) {
          if (lVar14 < 1) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100139cf0);
            (*pcVar3)();
          }
          _swift_bridgeObjectRetain(_Var7.unknown);
          lVar8 = 0;
          do {
            if (((ulong)_Var7.unknown & 0xc000000000000001) == 0) {
              lVar9 = *(long *)(_Var7.unknown + lVar8 * 8 + 0x20);
            }
            else {
              lVar9 = lVar8;
              Swift::_ArrayBuffer::__getElementSlowPath(lVar8,_Var7);
            }
            lVar8 = lVar8 + 1;
            _objc_msgSend(self,"removeOutput:",lVar9);
          } while (lVar14 != lVar8);
          _swift_bridgeObjectRelease(_Var7.unknown);
        }
        _swift_bridgeObjectRelease(_Var7.unknown);
        _objc_msgSend(self,"commitConfiguration");
        _objc_msgSend(self,"stopRunning");
      }
      _objc_msgSend(self_00,"setSampleBufferDelegate:queue:",0,0);
      puVar4 = &DAT_10061ff60;
      puVar10 = puVar4;
      _swift_getKeyPath(&DAT_10061ff60);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar10,puVar5);
      _swift_release(puVar10);
      puVar10 = puVar4;
      _swift_getKeyPath(&DAT_10061ff60);
      Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff70,puVar10,puVar5);
      _swift_release(puVar10);
      _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff70,0x21,0);
      FUN_10013a010(param_1,param_2);
      _swift_endAccess(&stack0xffffffffffffff70);
      FUN_10013a0e4(param_1,param_2);
      _swift_getKeyPath(&DAT_10061ff60);
      Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff70,puVar4,puVar5);
      _swift_release(puVar4);
      return;
    }
    _swift_bridgeObjectRelease(param_2);
    param_2 = uVar12;
  }
  _swift_bridgeObjectRelease(param_2);
  return;
}

