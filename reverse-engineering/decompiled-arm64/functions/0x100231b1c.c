// rea decompile_all
// name: FUN_100231b1c
// address: 0x100231b1c
// body: available
// range: 0x100231b1c-0x100231c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100231b1c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  State SVar5;
  undefined *puVar6;
  long extraout_x8;
  undefined8 *unaff_x20;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  
  puVar6 = &DAT_10076e9b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar7 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  uVar8 = unaff_x20[2];
  uStack_e8 = unaff_x20[5];
  local_f0 = unaff_x20[4];
  _swift_bridgeObjectRetain(uVar1);
  _swift_bridgeObjectRetain(uVar2);
  SVar5.unfulfilled = 0xc0;
  FUN_1001be828();
  SwiftUI::State::get_projectedValue(SVar5);
  uVar4 = uStack_a8;
  uVar3 = local_b0;
  uStack_a8 = unaff_x20[5];
  local_b0 = unaff_x20[4];
  SwiftUI::State::get_wrappedValue(SVar5);
  _pow(local_f0,unaff_x20[3]);
  local_d8 = uVar3;
  local_d0 = uVar4;
  uStack_c8 = (undefined1)local_a0;
  uStack_c7 = (undefined7)((ulong)local_a0 >> 8);
  uStack_c0 = (undefined1)local_f0;
  uStack_bf = (undefined7)((ulong)local_f0 >> 8);
  local_b8 = 0;
  local_f0 = uVar1;
  uStack_e8 = uVar2;
  local_e0 = uVar8;
  FUN_1001be828(&DAT_10076e9c8);
  FUN_100231c94();
  (extension_SwiftUI)::SwiftUI::View::accessibility(true);
  uStack_a8 = uStack_e8;
  local_b0 = local_f0;
  uStack_98 = local_d8;
  local_a0 = local_e0;
  uStack_88 = uStack_c8;
  local_90 = local_d0;
  uStack_7f = CONCAT17(local_b8,uStack_bf);
  uStack_87 = uStack_c7;
  uStack_80 = uStack_c0;
  FUN_100231d44(&local_b0);
  FUN_100231d90(lVar7,param_1);
  puVar6 = &DAT_10076e9e0;
  FUN_1001be828();
  *(undefined2 *)(param_1 + *(int *)(puVar6 + 0x24)) = 0;
  FUN_100231dd8(lVar7);
  return;
}

