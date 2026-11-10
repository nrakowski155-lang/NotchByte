// rea decompile_all
// name: FUN_1004d4114
// address: 0x1004d4114
// body: available
// range: 0x1004d4114-0x1004d4223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1004d4114(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  long extraout_x8;
  undefined1 *puVar5;
  undefined1 auStack_50 [32];
  
  puVar1 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar5 = auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar2 = 0;
  FUN_1004cc158();
  lVar3 = lVar2;
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(lVar3,puVar5,FUN_1004cc158);
  (**(code **)(*(long *)(lVar2 + -8) + 0x38))(puVar5,0,1,lVar2);
  puVar4 = puVar5;
  FUN_1004ed14c(puVar5,0,0);
  FUN_10024dacc(puVar5,&DAT_10077a888);
  return puVar4;
}

