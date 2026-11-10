// rea decompile_all
// name: FUN_100244bf0
// address: 0x100244bf0
// body: available
// range: 0x100244bf0-0x100244d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined **
FUN_100244bf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  long extraout_x8;
  long lVar4;
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d0 [3];
  undefined *local_b8;
  undefined **ppuStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar4 = *(long *)(param_8 + -8);
  local_f8 = param_4;
  uStack_f0 = param_7;
  local_e8 = param_2;
  local_e0 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  FUN_10025fcc8(0);
  FUN_100244a28(&local_a8,param_1,param_6,param_9);
  local_b8 = &DAT_10071d518;
  ppuStack_b0 = &PTR_PTR_10071d538;
  puVar1 = &DAT_10071d570;
  _swift_allocObject(&DAT_10071d570,0x50,7);
  *(undefined8 *)(puVar1 + 0x18) = uStack_a0;
  *(undefined8 *)(puVar1 + 0x10) = local_a8;
  *(undefined8 *)(puVar1 + 0x28) = uStack_90;
  *(undefined8 *)(puVar1 + 0x20) = local_98;
  *(undefined8 *)(puVar1 + 0x38) = uStack_80;
  *(undefined8 *)(puVar1 + 0x30) = local_88;
  *(undefined8 *)(puVar1 + 0x48) = uStack_70;
  *(undefined8 *)(puVar1 + 0x40) = local_78;
  local_d0[0] = puVar1;
  (**(code **)(lVar4 + 0x10))
            (auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_5,param_8);
  ppuVar2 = local_d0;
  FUN_100260500(ppuVar2,local_f8,auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),uStack_f0,
                param_8,param_10,param_11);
  ppuVar3 = ppuVar2;
  FUN_10025aa78();
  _swift_retain();
  _swift_release(ppuVar2);
  return ppuVar3;
}

