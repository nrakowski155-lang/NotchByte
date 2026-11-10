// rea decompile_all
// name: FUN_1004d3890
// address: 0x1004d3890
// body: available
// range: 0x1004d3890-0x1004d396f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004d3890(undefined8 param_1,long param_2,code *param_3)

{
  Date DVar1;
  long lVar2;
  long extraout_x8;
  long extraout_x12;
  code *pcVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar4 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)puVar4 - extraout_x12;
  (**(code **)(param_2 + 0xd8))(lVar5,param_1,param_2);
  Foundation::Date::init();
  lVar2 = lVar5;
  (*param_3)(lVar5,puVar4);
  pcVar3 = *(code **)(lVar6 + 8);
  (*pcVar3)(puVar4,DVar1.unknown);
  (*pcVar3)(lVar5,DVar1.unknown);
  return (uint)lVar2 & 1;
}

