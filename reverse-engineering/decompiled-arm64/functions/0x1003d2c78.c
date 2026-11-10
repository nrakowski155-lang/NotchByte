// rea decompile_all
// name: FUN_1003d2c78
// address: 0x1003d2c78
// body: available
// range: 0x1003d2c78-0x1003d2dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d2d58) */

void FUN_1003d2c78(undefined8 param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [96];
  undefined1 auStack_b8 [104];
  
  lVar2 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar3 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_100265dec(auStack_118,param_2,param_2 + 4,0,param_2[2] << 1 | 1);
  _swift_bridgeObjectRelease();
  if (unaff_x21 == 0) {
    FUN_10043af40();
    uVar4 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    FUN_100266380(auStack_118);
    FUN_100421950(auStack_b8,auStack_118,uVar4,uVar1);
    FUN_100349d24(puVar3,auStack_b8);
    FUN_100266cbc(auStack_118);
    FUN_100014e4c(puVar3,(long)puVar3 - extraout_x12,FUN_10034cc84);
    FUN_100014e4c((long)puVar3 - extraout_x12,param_1,FUN_10034cc84);
  }
  return;
}

