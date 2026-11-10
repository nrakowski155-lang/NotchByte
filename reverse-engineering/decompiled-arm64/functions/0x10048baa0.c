// rea decompile_all
// name: FUN_10048baa0
// address: 0x10048baa0
// body: available
// range: 0x10048baa0-0x10048bb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10048baa0(undefined8 param_1)

{
  bool bVar1;
  long extraout_x8;
  long extraout_x12;
  long *unaff_x20;
  code *pcVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)(*unaff_x20 + 0x70);
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar4 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)puVar4 - extraout_x12;
  FUN_10049d5a4(lVar5);
  (*(code *)unaff_x20[5])(puVar4);
  bVar1 = Swift::Equatable::___infix(lVar5,puVar4,lVar3,param_1);
  pcVar2 = *(code **)(lVar6 + 8);
  (*pcVar2)(puVar4,lVar3);
  (*pcVar2)(lVar5,lVar3);
  return bVar1;
}

