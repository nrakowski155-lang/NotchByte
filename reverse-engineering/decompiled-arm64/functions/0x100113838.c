// rea decompile_all
// name: FUN_100113838
// address: 0x100113838
// body: available
// range: 0x100113838-0x100113b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100113838(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  Alignment AVar3;
  Binding BVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 auStack_180 [2];
  undefined1 auStack_170 [8];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  puVar2 = &DAT_100764430;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar5 = auStack_170 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100764438;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar6 = (long)puVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar6 - extraout_x12;
  AVar3.unknown = (undefined *)param_4;
  FUN_100113b18(puVar5);
  uVar8 = param_4[9];
  AVar3 = SwiftUI::Alignment::get_center(AVar3);
  *(undefined **)(lVar7 + -0x10) = AVar3.unknown;
  *(undefined8 *)(lVar7 + -8) = param_5;
  *(undefined1 *)(lVar7 + -0x18) = 1;
  *(undefined8 *)(lVar7 + -0x20) = 0;
  *(undefined1 *)(lVar7 + -0x28) = 1;
  *(undefined8 *)(lVar7 + -0x30) = 0;
  FUN_1000c1ba8(lVar7,0,1,0,1,uVar8,0,0,1);
  FUN_100009a38(puVar5,&DAT_100764430);
  local_138 = *param_4;
  AVar3.unknown = (undefined *)param_4[1];
  local_120 = param_4[2];
  local_130 = local_138;
  puStack_128 = AVar3.unknown;
  FUN_100043788(param_4);
  BVar4.unknown = &DAT_100760650;
  FUN_1000025c4();
  SwiftUI::Binding::get_projectedValue(BVar4);
  FUN_10001b3f0(&local_138);
  _swift_release();
  SwiftUI::Alignment::get_center(AVar3);
  SwiftUI::_FrameLayout::_init((Alignment)0x4044000000000000);
  FUN_100009848(lVar7,lVar6,&DAT_100764438);
  FUN_100009848(lVar6,param_1,&DAT_100764438);
  puVar2 = &DAT_1007673c8;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar2 + 0x30));
  local_130 = local_d8;
  puStack_128 = (undefined *)uStack_d0;
  local_120 = local_c8;
  uStack_100 = uStack_160;
  uStack_108 = local_168;
  uStack_f0 = uStack_150;
  local_f8 = local_158;
  uStack_e0 = uStack_140;
  local_e8 = local_148;
  puVar1[1] = uStack_d0;
  *puVar1 = local_d8;
  puVar1[3] = param_2;
  puVar1[2] = local_c8;
  puVar1[5] = local_168;
  puVar1[4] = param_3;
  puVar1[7] = local_158;
  puVar1[6] = uStack_160;
  puVar1[9] = local_148;
  puVar1[8] = uStack_150;
  puVar1[10] = uStack_140;
  uStack_118 = param_2;
  local_110 = param_3;
  FUN_100043788(&local_130);
  FUN_100009a38(lVar7,&DAT_100764438);
  uStack_a8 = uStack_160;
  local_b0 = local_168;
  uStack_98 = uStack_150;
  uStack_a0 = local_158;
  uStack_88 = uStack_140;
  local_90 = local_148;
  uStack_c0 = param_2;
  local_b8 = param_3;
  FUN_100043870(&local_d8);
  FUN_100009a38(lVar6,&DAT_100764438);
  return;
}

