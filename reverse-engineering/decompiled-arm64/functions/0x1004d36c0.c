// rea decompile_all
// name: FUN_1004d36c0
// address: 0x1004d36c0
// body: available
// range: 0x1004d36c0-0x1004d37d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004d36c0(undefined8 param_1,long param_2,code *param_3)

{
  Date DVar1;
  Calendar CVar2;
  undefined1 *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar4 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar7 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_2 + 0xe8))(lVar5,param_1,param_2);
  (**(code **)(param_2 + 0xd8))(puVar4,param_1,param_2);
  puVar3 = puVar4;
  (*param_3)(puVar4);
  (**(code **)(lVar6 + 8))(puVar4,DVar1.unknown);
  (**(code **)(lVar7 + 8))(lVar5,CVar2.unknown);
  return (uint)puVar3 & 1;
}

