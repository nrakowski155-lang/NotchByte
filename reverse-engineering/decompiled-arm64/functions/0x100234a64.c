// rea decompile_all
// name: FUN_100234a64
// address: 0x100234a64
// body: available
// range: 0x100234a64-0x100234b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100234a64(double param_1)

{
  long lVar1;
  undefined *puVar2;
  ID unaff_x20;
  double dVar3;
  double local_60;
  Binding local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar1 = unaff_x20 + _TtC13FluidGradient17FluidGradientView::delegate;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar1 != 0) {
    _objc_msgSend(unaff_x20,"frame");
    _CGRectGetWidth();
    dVar3 = param_1;
    _objc_msgSend(unaff_x20,"frame");
    _CGRectGetHeight();
    local_60 = dVar3;
    if (param_1 <= dVar3) {
      local_60 = param_1;
    }
    local_58.unknown = *(undefined **)(lVar1 + 0x28);
    uStack_50 = *(undefined8 *)(lVar1 + 0x30);
    local_48 = *(undefined8 *)(lVar1 + 0x38);
    puVar2 = &DAT_10076eb68;
    FUN_1001be828(&DAT_10076eb68);
    SwiftUI::Binding::set_wrappedValue(&local_58,&local_60,puVar2);
    _swift_unknownObjectRelease(lVar1);
  }
  return;
}

