// rea decompile_all
// name: FUN_1001a56d4
// address: 0x1001a56d4
// body: available
// range: 0x1001a56d4-0x1001a579f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1001a56d4(undefined8 param_1)

{
  undefined8 *puVar1;
  ID IVar2;
  long unaff_x20;
  
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragChanged);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragEnded);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::initialScrollEvent) = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::cumulativeTranslation);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothedScrollDelta);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothingFactor) =
       0x3fd3333333333333;
  FUN_1001a5848();
  IVar2 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffc0,"initWithCoder:",param_1);
  return IVar2;
}

