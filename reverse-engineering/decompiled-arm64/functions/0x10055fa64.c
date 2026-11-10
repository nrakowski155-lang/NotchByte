// rea decompile_all
// name: FUN_10055fa64
// address: 0x10055fa64
// body: available
// range: 0x10055fa64-0x10055fbab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055fa64(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = &DAT_1007814a8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)puVar3 - extraout_x12;
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar2 = uVar5;
  FUN_10056166c();
  FUN_10056192c(lVar4,uVar5);
  FUN_10023643c(lVar4,puVar3,&DAT_1007814a8);
  *param_1 = uVar2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  puVar1 = &DAT_1007814b0;
  FUN_1001be828();
  FUN_10023643c(puVar3,(long)param_1 + (long)*(int *)(puVar1 + 0x40),&DAT_1007814a8);
  FUN_100561514(uVar2,param_3,param_4,param_5);
  FUN_10024dacc(lVar4,&DAT_1007814a8);
  FUN_10024dacc(puVar3,&DAT_1007814a8);
  FUN_100561540(uVar2,param_3,param_4,param_5);
  return;
}

