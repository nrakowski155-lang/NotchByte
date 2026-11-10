// rea decompile_all
// name: FUN_1004d3434
// address: 0x1004d3434
// body: available
// range: 0x1004d3434-0x1004d351b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004d3434(undefined8 param_1)

{
  long lVar1;
  Calendar CVar2;
  long extraout_x8;
  undefined1 auStack_50 [32];
  
  lVar1 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(lVar1,auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),FUN_1004cc158);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar2.unknown + -8) + 0x20))
            (param_1,auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar2.unknown);
  return;
}

