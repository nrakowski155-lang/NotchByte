// rea decompile_all
// name: FUN_1004b3d38
// address: 0x1004b3d38
// body: available
// range: 0x1004b3d38-0x1004b3e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b3d38(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long extraout_x8;
  undefined1 *puVar3;
  
  lVar1 = 0;
  FUN_1004c74cc();
  lVar2 = lVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1004ad154(param_3,puVar3 + *(int *)(lVar2 + 0x14));
  *(undefined8 *)(puVar3 + *(int *)(lVar1 + 0x18)) = 0;
  Foundation::Date::init((double)param_2 / 1000.0);
  FUN_100014e90(param_3,FUN_1004cc158);
  (**(code **)(*(long *)(param_4 + -8) + 0x10))(param_1,puVar3,param_4);
  FUN_100014e90(puVar3,FUN_1004c74cc);
  return;
}

