// rea decompile_all
// name: FUN_10001bb4c
// address: 0x10001bb4c
// body: available
// range: 0x10001bb4c-0x10001bc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001bb4c(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  long extraout_x8;
  long extraout_x12;
  code *pcVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar2 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = (long)puVar2 - extraout_x12;
  (*param_3)(puVar2);
  thunk_FUN_1000b5580(lVar3,puVar2,param_5,param_6);
  pcVar1 = *(code **)(lVar4 + 8);
  (*pcVar1)(puVar2,param_5);
  FUN_1000b5580(param_1,lVar3,param_5,param_6);
  (*pcVar1)(lVar3,param_5);
  return;
}

