// rea decompile_all
// name: FUN_1004b8fb8
// address: 0x1004b8fb8
// body: available
// range: 0x1004b8fb8-0x1004b90cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b8fb8(Date param_1,undefined8 param_2,undefined8 param_3,Calendar param_4)

{
  long lVar1;
  Calendar CVar2;
  Set<Component> SVar3;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  
  lVar1 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar6 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = puVar4 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  FUN_1004c74cc();
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar1 + 0x14),puVar4,FUN_1004cc158);
  SVar3.unknown = puVar5;
  (**(code **)(lVar6 + 0x20))(puVar5,puVar4,CVar2.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar3,param_1,unaff_x20,param_4);
  _swift_bridgeObjectRelease(SVar3.unknown);
  (**(code **)(lVar6 + 8))(puVar5,CVar2.unknown);
  return;
}

