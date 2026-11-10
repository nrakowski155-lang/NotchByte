// rea decompile_all
// name: FUN_1000e9d6c
// address: 0x1000e9d6c
// body: available
// range: 0x1000e9d6c-0x1000e9e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ImageRenderer * FUN_1000e9d6c(code *param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  ID self;
  ImageRenderer *pIVar2;
  ImageRenderer *this;
  long extraout_x8;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_3 + -8) + 0x40));
  this = (ImageRenderer *)(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  self = NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
  if (self != 0) {
    NSScreen::backingScaleFactor(self,"backingScaleFactor");
  }
  pIVar2 = SwiftUI::ImageRenderer::typeMetadataAccessor();
  (*param_1)(this);
  SwiftUI::ImageRenderer::___allocating_init(pIVar2);
  pIVar2 = this;
  SwiftUI::ImageRenderer::set_scale(this,(CGFloat)this);
  SwiftUI::ImageRenderer::_get_nsImage(pIVar2,this);
  if (this == (ImageRenderer *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000e9e74);
    (*pcVar1)();
  }
  _swift_release(pIVar2);
  return this;
}

