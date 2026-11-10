// rea decompile_all
// name: FUN_100088348
// address: 0x100088348
// body: available
// range: 0x100088348-0x1000883a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100088348(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  undefined8 uVar4;
  
  lVar1 = _TtC9NotchNook10WaveNSView::___lazy_storage___shapeLayers;
  lVar2 = *(long *)(unaff_x20 + _TtC9NotchNook10WaveNSView::___lazy_storage___shapeLayers);
  lVar3 = lVar2;
  if (lVar2 == 0) {
    FUN_1000888dc();
    uVar4 = *(undefined8 *)(unaff_x20 + lVar1);
    *(long *)(unaff_x20 + lVar1) = lVar2;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar4);
    lVar3 = 0;
  }
  _swift_bridgeObjectRetain(lVar3);
  return lVar2;
}

