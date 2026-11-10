// rea decompile_all
// name: FUN_1003dd380
// address: 0x1003dd380
// body: available
// range: 0x1003dd380-0x1003dd463 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dd380(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long extraout_x8;
  long extraout_x12;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined **ppuStack_58;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  uVar3 = 0;
  FUN_1003dd288(0,uVar1,uVar2);
  ppuStack_58 = &PTR_PTR_1007364a8;
  puVar4 = auStack_78;
  local_60 = uVar3;
  FUN_10003c408(puVar4);
  FUN_1003dd464(puVar4,param_2,uVar1,uVar2);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(extraout_x8 + 0x10))(auStack_80 + -extraout_x12,puVar4,uVar3);
  FUN_1003d7a74(param_1,auStack_80 + -extraout_x12,uVar3,&PTR_PTR_1007364a8);
  FUN_100009f08(auStack_78);
  return;
}

