// rea decompile_all
// name: FUN_10024142c
// address: 0x10024142c
// body: available
// range: 0x10024142c-0x100241597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_10024142c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6,undefined8 param_7,long param_8,undefined8 param_9,
             undefined8 param_10,undefined8 param_11)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined **ppuStack_68;
  
  local_c0 = param_10;
  uStack_b8 = param_11;
  lVar6 = *(long *)(param_8 + -8);
  lVar5 = param_6;
  local_b0 = param_4;
  uStack_a8 = param_7;
  local_a0 = param_2;
  local_98 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar4 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar7 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = lVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10025fcc8(0);
  (**(code **)(lVar7 + 0x10))(lVar5,param_1,param_6);
  uVar1 = 0;
  FUN_100240934(0,param_6,param_9);
  ppuStack_68 = &PTR_PTR_10071cd40;
  puVar2 = auStack_88;
  local_70 = uVar1;
  FUN_10003c408(puVar2);
  FUN_100240940(puVar2,lVar5,param_6,param_9);
  (**(code **)(lVar6 + 0x10))(lVar4,param_5,param_8);
  puVar3 = auStack_88;
  FUN_100260500(puVar3,local_b0,lVar4,uStack_a8,param_8,local_c0,uStack_b8);
  puVar2 = puVar3;
  FUN_10025aa78();
  _swift_retain();
  _swift_release(puVar3);
  return puVar2;
}

