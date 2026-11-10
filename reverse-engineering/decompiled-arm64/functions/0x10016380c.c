// rea decompile_all
// name: FUN_10016380c
// address: 0x10016380c
// body: available
// range: 0x10016380c-0x10016394f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016380c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Binding dynamicMember;
  long extraout_x8;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar1 = &DAT_10076a1d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  uVar2 = 0;
  FUN_10014eb74(0);
  uVar3 = uVar2;
  FUN_10014395c();
  FUN_10049b4ac(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_2,param_3,param_4,
                param_5 & 1,uVar2,uVar3);
  dynamicMember.unknown = &DAT_1006227e8;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  FUN_100009a38(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_10076a1d0);
  *param_1 = CONCAT44(uStack_74,local_78);
  param_1[1] = uStack_70;
  param_1[2] = local_68;
  param_1[4] = 0x4030000000000000;
  param_1[3] = 0x4014000000000000;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined4 *)((long)param_1 + 0x39) = local_78;
  *(uint *)((long)param_1 + 0x3c) = CONCAT31((undefined3)uStack_74,local_78._3_1_);
  param_1[9] = 0x4069000000000000;
  param_1[8] = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 10) = 2;
  return;
}

