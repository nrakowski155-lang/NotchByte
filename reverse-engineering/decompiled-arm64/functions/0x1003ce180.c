// rea decompile_all
// name: FUN_1003ce180
// address: 0x1003ce180
// body: available
// range: 0x1003ce180-0x1003ce28f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003ce238) */

void FUN_1003ce180(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar4;
  undefined1 auStack_50 [16];
  
  lVar1 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774870;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar1 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = param_2;
  FUN_100266380();
  FUN_10043af40();
  FUN_100343048(puVar4,param_2,*puVar3,*(undefined1 *)(puVar3 + 1));
  FUN_10023d79c(puVar4,lVar1);
  _swift_storeEnumTagMultiPayload(lVar1,puVar2,0);
  FUN_1003709e8(lVar1,param_1);
  return;
}

