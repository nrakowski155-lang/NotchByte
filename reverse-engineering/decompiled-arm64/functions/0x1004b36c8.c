// rea decompile_all
// name: FUN_1004b36c8
// address: 0x1004b36c8
// body: available
// range: 0x1004b36c8-0x1004b37af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b36c8(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  Date DVar3;
  long extraout_x8;
  undefined1 *puVar4;
  
  lVar1 = 0;
  FUN_1004c74cc();
  lVar2 = lVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1004ad154(param_3,puVar4 + *(int *)(lVar2 + 0x14));
  *(undefined8 *)(puVar4 + *(int *)(lVar1 + 0x18)) = 0;
  Foundation::Date::init((double)param_2 / 1000.0);
  FUN_100014e90(param_3,FUN_1004cc158);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar3.unknown + -8) + 0x10))(param_1,puVar4,DVar3.unknown);
  FUN_100014e90(puVar4,FUN_1004c74cc);
  return;
}

