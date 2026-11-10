// rea decompile_all
// name: FUN_10023388c
// address: 0x10023388c
// body: available
// range: 0x10023388c-0x1002339f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10023388c(double param_1)

{
  ID IVar1;
  long lVar2;
  undefined *puVar3;
  ID unaff_x20;
  double dVar4;
  double local_70;
  Binding local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  FUN_10023496c();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"viewDidMoveToWindow");
  IVar1 = _objc_msgSend(unaff_x20,"window");
  if (IVar1 == 0) {
    param_1 = 2.0;
  }
  else {
    _objc_msgSend(IVar1,"backingScaleFactor");
  }
  IVar1 = _objc_msgSend(unaff_x20,"layer");
  _objc_msgSend(IVar1,"setContentsScale:",param_1);
  _objc_msgSend(*(ID *)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::baseLayer),
                "setContentsScale:",param_1);
  _objc_msgSend(*(ID *)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::highlightLayer),
                "setContentsScale:");
  lVar2 = unaff_x20 + _TtC13FluidGradient17FluidGradientView::delegate;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar2 != 0) {
    _objc_msgSend(unaff_x20,"frame");
    _CGRectGetWidth();
    dVar4 = param_1;
    _objc_msgSend(unaff_x20,"frame");
    _CGRectGetHeight();
    local_70 = dVar4;
    if (param_1 <= dVar4) {
      local_70 = param_1;
    }
    local_68.unknown = *(undefined **)(lVar2 + 0x28);
    uStack_60 = *(undefined8 *)(lVar2 + 0x30);
    local_58 = *(undefined8 *)(lVar2 + 0x38);
    puVar3 = &DAT_10076eb68;
    FUN_1001be828(&DAT_10076eb68);
    SwiftUI::Binding::set_wrappedValue(&local_68,&local_70,puVar3);
    _swift_unknownObjectRelease(lVar2);
  }
  return;
}

