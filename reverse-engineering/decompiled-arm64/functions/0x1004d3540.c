// rea decompile_all
// name: FUN_1004d3540
// address: 0x1004d3540
// body: available
// range: 0x1004d3540-0x1004d3683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004d3540(undefined8 param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  Calendar CVar2;
  long extraout_x8;
  long extraout_x8_00;
  uint unaff_w20;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [32];
  
  lVar1 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar3 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar5 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = (long)puVar3 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar1,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_100009368(lVar1,puVar3,FUN_1004cc158);
  (**(code **)(lVar5 + 0x20))(lVar4,puVar3,CVar2.unknown);
  (*param_3)();
  (**(code **)(lVar5 + 8))(lVar4,CVar2.unknown);
  return unaff_w20 & 1;
}

