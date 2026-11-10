// rea decompile_all
// name: FUN_1000880a0
// address: 0x1000880a0
// body: available
// range: 0x1000880a0-0x10008814f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000880a0(undefined8 param_1,long param_2,undefined8 param_3,Color param_4,
                  undefined1 param_5)

{
  NSColor *this;
  NSColor *pNVar1;
  
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  _swift_retain();
  pNVar1 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_4);
  *(NSColor **)(param_2 + _TtC9NotchNook10WaveNSView::color) = pNVar1;
  FUN_100088ff4(0);
  *(undefined8 *)(param_2 + _TtC9NotchNook10WaveNSView::volume) = param_1;
  *(undefined1 *)(param_2 + _TtC9NotchNook10WaveNSView::isPlaying) = param_5;
  FUN_10008822c(0);
  return;
}

