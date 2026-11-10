// rea decompile_all
// name: FUN_100232324
// address: 0x100232324
// body: available
// range: 0x100232324-0x100232497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100232494 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100232324(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long unaff_x20;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(unaff_x20 + 0x10);
  _swift_bridgeObjectRetain(uVar2);
  uVar1 = param_1;
  FUN_100232808(param_1,uVar2);
  _swift_bridgeObjectRelease(uVar2);
  if ((uVar1 & 1) != 0) {
    uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
    _swift_bridgeObjectRetain(uVar2);
    uVar1 = param_2;
    FUN_100232808(param_2,uVar2);
    _swift_bridgeObjectRelease(uVar2);
    if ((uVar1 & 1) != 0) {
      return uVar2;
    }
  }
  uVar2 = *(undefined8 *)(unaff_x20 + 0x10);
  *(ulong *)(unaff_x20 + 0x10) = param_1;
  _swift_bridgeObjectRetain(param_1);
  _swift_bridgeObjectRelease(uVar2);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
  *(ulong *)(unaff_x20 + 0x18) = param_2;
  _swift_bridgeObjectRetain(param_2);
  _swift_bridgeObjectRelease(uVar2);
  FUN_100234528(param_1,*(undefined8 *)
                         (*(long *)(unaff_x20 + 0x40) +
                         _TtC13FluidGradient17FluidGradientView::baseLayer));
  FUN_100234528(param_2,*(undefined8 *)
                         (*(long *)(unaff_x20 + 0x40) +
                         _TtC13FluidGradient17FluidGradientView::highlightLayer));
  FUN_100233310(*(undefined8 *)(unaff_x20 + 0x20),*(undefined8 *)(unaff_x20 + 0x40));
  return 0;
}

