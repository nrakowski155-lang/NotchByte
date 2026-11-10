// rea decompile_all
// name: FUN_10034b2a8
// address: 0x10034b2a8
// body: available
// range: 0x10034b2a8-0x10034b34b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10034b2a8(void)

{
  long lVar1;
  long extraout_x8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [64];
  undefined8 local_58;
  
  lVar1 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  FUN_100009368();
  FUN_10034c088(auStack_98,auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  _swift_unknownObjectRetain(local_58);
  FUN_100268060(auStack_98);
  return local_58;
}

