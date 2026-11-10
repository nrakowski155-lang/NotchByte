// rea decompile_all
// name: FUN_10034b734
// address: 0x10034b734
// body: available
// range: 0x10034b734-0x10034b81b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034b734(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long extraout_x8;
  long unaff_x21;
  undefined8 uVar3;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [104];
  
  puVar2 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_3 + -8) + 0x40));
  FUN_10043af40();
  uVar3 = *puVar2;
  uVar1 = *(undefined1 *)(puVar2 + 1);
  FUN_100266380(param_2);
  FUN_100421950(auStack_a8,param_2,uVar3,uVar1);
  if (unaff_x21 == 0) {
    FUN_100349d24(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),auStack_a8);
    FUN_100266cbc(param_2);
    FUN_100014e4c(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,FUN_10034cc84);
  }
  else {
    FUN_100266cbc(param_2);
  }
  return;
}

