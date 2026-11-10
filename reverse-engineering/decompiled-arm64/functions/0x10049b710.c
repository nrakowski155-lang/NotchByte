// rea decompile_all
// name: FUN_10049b710
// address: 0x10049b710
// body: available
// range: 0x10049b710-0x10049b7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10049b710(void)

{
  bool bVar1;
  long in_x4;
  undefined8 in_x5;
  long extraout_x8;
  long extraout_x12;
  code *pcVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(in_x4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar3 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)puVar3 - extraout_x12;
  FUN_10049b258(lVar4);
  FUN_10048b754(puVar3);
  bVar1 = Swift::Equatable::___infix(lVar4,puVar3,in_x4,in_x5);
  pcVar2 = *(code **)(lVar5 + 8);
  (*pcVar2)(puVar3,in_x4);
  (*pcVar2)(lVar4,in_x4);
  return bVar1;
}

