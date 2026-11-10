// rea decompile_all
// name: FUN_100039628
// address: 0x100039628
// body: available
// range: 0x100039628-0x100039797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100039628(long param_1)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  code *pcVar3;
  ID IVar4;
  ID self;
  _ArrayBuffer _Var5;
  ID IVar6;
  ID IVar7;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_78,0,0);
  param_1 = param_1 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  lVar2 = _TtC9NotchNook23AudioSpectrographNSView::barLayers;
  if (param_1 != 0) {
    _swift_beginAccess(param_1 + _TtC9NotchNook23AudioSpectrographNSView::barLayers,auStack_90,0,0);
    _Var5.unknown = *(undefined **)(param_1 + lVar2);
    if ((ulong)_Var5.unknown >> 0x3e == 0) {
      IVar6 = *(ID *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
      lVar2 = _TtC9NotchNook23AudioSpectrographNSView::color;
    }
    else {
      _Var1.unknown = _Var5.unknown & 0xffffffffffffff8;
      if ((long)_Var5.unknown < 0) {
        _Var1.unknown = _Var5.unknown;
      }
      IVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      lVar2 = _TtC9NotchNook23AudioSpectrographNSView::color;
    }
    _TtC9NotchNook23AudioSpectrographNSView::color = lVar2;
    if (IVar6 != 0) {
      if ((long)IVar6 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100039798);
        (*pcVar3)();
      }
      _swift_bridgeObjectRetain_n(_Var5.unknown,2);
      IVar7 = 0;
      do {
        if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
          self = *(ID *)(_Var5.unknown + IVar7 * 8 + 0x20);
        }
        else {
          self = IVar7;
          Swift::_ArrayBuffer::__getElementSlowPath(IVar7,_Var5);
        }
        IVar7 = IVar7 + 1;
        IVar4 = _objc_msgSend(*(ID *)(param_1 + lVar2),"CGColor");
        _objc_msgSend(self,"setFillColor:",IVar4);
      } while (IVar6 != IVar7);
      _swift_bridgeObjectRelease_n(_Var5.unknown,2);
    }
  }
  return;
}

