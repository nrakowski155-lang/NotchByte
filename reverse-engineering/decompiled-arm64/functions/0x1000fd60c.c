// rea decompile_all
// name: FUN_1000fd60c
// address: 0x1000fd60c
// body: available
// range: 0x1000fd60c-0x1000fd8df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000fd60c(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  ID IVar5;
  ID self;
  ID IVar6;
  undefined *puVar7;
  ID unaff_x20;
  _ArrayBuffer _Var8;
  ID IVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 auStack_b8 [24];
  
  lVar2 = _TtC9NotchNook21VibratingCircleNSView::layers;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::layers,auStack_b8,0,0);
  puVar7 = *(undefined **)(unaff_x20 + lVar2);
  if ((ulong)puVar7 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)puVar7 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar7 & 0xffffffffffffff8);
    if ((long)puVar7 < 0) {
      _Var1.unknown = puVar7;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 != 0) {
    CATransaction::begin((ID)&_OBJC_CLASS___CATransaction,"begin");
    CATransaction::setDisableActions_((ID)&_OBJC_CLASS___CATransaction,"setDisableActions:",1);
    _objc_msgSend(unaff_x20,"bounds");
    _CGRectGetWidth();
    dVar10 = param_1;
    _objc_msgSend(unaff_x20,"bounds");
    _CGRectGetHeight();
    if (param_1 <= dVar10) {
      dVar10 = param_1;
    }
    uVar14 = 0x4024000000000000;
    _objc_msgSend(unaff_x20,"bounds");
    _CGRectInset();
    dVar11 = dVar10;
    _CGRectGetMidX();
    dVar12 = dVar10;
    _CGRectGetMidY(dVar10,uVar14,param_3,param_4);
    dVar13 = dVar10;
    _CGRectGetWidth(dVar10,uVar14,param_3,param_4);
    _CGRectGetHeight(dVar10,uVar14,param_3,param_4);
    if (dVar13 <= dVar10) {
      dVar10 = dVar13;
    }
    _Var8.unknown = *(undefined **)(unaff_x20 + lVar2);
    if ((ulong)_Var8.unknown >> 0x3e == 0) {
      IVar9 = *(ID *)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var8.unknown & 0xffffffffffffff8;
      if ((long)_Var8.unknown < 0) {
        _Var1.unknown = _Var8.unknown;
      }
      IVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (IVar9 != 0) {
      if ((long)IVar9 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1000fd8e0);
        (*pcVar3)();
      }
      _swift_bridgeObjectRetain(_Var8.unknown);
      IVar5 = 0;
      do {
        if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
          self = *(ID *)(_Var8.unknown + IVar5 * 8 + 0x20);
        }
        else {
          self = IVar5;
          Swift::_ArrayBuffer::__getElementSlowPath(IVar5,_Var8);
        }
        IVar6 = _objc_msgSend(self,"superlayer");
        if (IVar6 == 0) {
          IVar6 = _objc_msgSend(unaff_x20,"layer");
          _objc_msgSend(IVar6,"addSublayer:",self);
        }
        IVar6 = IVar5 + 1;
        FUN_1000fd8e0(dVar11,dVar12,dVar10 * 0.5,IVar5);
        _objc_msgSend(self,"setPath:",IVar5);
        IVar5 = IVar6;
      } while (IVar9 != IVar6);
      _swift_bridgeObjectRelease(_Var8.unknown);
    }
    CATransaction::commit((ID)&_OBJC_CLASS___CATransaction,"commit");
  }
  return;
}

