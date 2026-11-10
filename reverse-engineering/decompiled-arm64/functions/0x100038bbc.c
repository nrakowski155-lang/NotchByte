// rea decompile_all
// name: FUN_100038bbc
// address: 0x100038bbc
// body: available
// range: 0x100038bbc-0x100038cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100038cd4 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100038bbc(double param_1,long param_2,undefined8 param_3,byte param_4,Color param_5)

{
  long lVar1;
  bool bVar2;
  NSColor *this;
  NSColor *pNVar3;
  
  if (*(byte *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::isPlaying) != (param_4 & 1)) {
    *(byte *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::isPlaying) = param_4 & 1;
    FUN_100038ddc();
  }
  if (*(double *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::volume) != param_1) {
    *(double *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::volume) = param_1;
    FUN_100039448(thunk_FUN_10003c0b4,&DAT_100705b30);
  }
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  _swift_retain();
  pNVar3 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_5);
  lVar1 = _TtC9NotchNook23AudioSpectrographNSView::color;
  bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix
                    (*(NSObject **)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::color),
                     (NSObject *)pNVar3);
  if (!bVar2) {
    *(NSColor **)(param_2 + lVar1) = pNVar3;
    FUN_100039448(FUN_10003c054,&DAT_100705b08);
  }
  return 0;
}

