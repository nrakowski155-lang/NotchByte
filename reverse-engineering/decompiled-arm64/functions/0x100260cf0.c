// rea decompile_all
// name: FUN_100260cf0
// address: 0x100260cf0
// body: available
// range: 0x100260cf0-0x100260e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined **
FUN_100260cf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  long extraout_x8;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined *local_c0 [3];
  undefined *local_a8;
  undefined **ppuStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined8 uStack_77;
  
  local_f8 = param_12;
  uStack_f0 = param_11;
  lVar6 = *(long *)(param_9 + -8);
  local_e8 = param_5;
  uStack_e0 = param_8;
  local_d8 = param_3;
  local_d0 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  uVar5 = *(undefined8 *)("RS256" + (long)(char)param_2 * 8);
  puVar1 = (undefined1 *)0x0;
  FUN_10025fcc8();
  FUN_100285f94();
  FUN_10026973c(&local_98,param_1,param_2,uVar5,&DAT_e500000000000000,*puVar1,param_7,param_10);
  local_a8 = &DAT_10071efd0;
  ppuStack_a0 = &PTR_PTR_10071f008;
  puVar2 = &DAT_10071eb70;
  _swift_allocObject(&DAT_10071eb70,0x39,7);
  *(undefined8 *)(puVar2 + 0x18) = uStack_90;
  *(undefined8 *)(puVar2 + 0x10) = local_98;
  *(ulong *)(puVar2 + 0x28) = CONCAT71(uStack_7f,uStack_80);
  *(undefined8 *)(puVar2 + 0x20) = local_88;
  *(undefined8 *)(puVar2 + 0x31) = uStack_77;
  *(ulong *)(puVar2 + 0x29) = CONCAT17(uStack_78,uStack_7f);
  local_c0[0] = puVar2;
  (**(code **)(lVar6 + 0x10))
            (auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_6,param_9);
  ppuVar3 = local_c0;
  FUN_100260500(ppuVar3,local_e8,auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),uStack_e0,
                param_9,uStack_f0,local_f8);
  ppuVar4 = ppuVar3;
  FUN_10025aa78();
  _swift_retain();
  _swift_release(ppuVar3);
  return ppuVar4;
}

