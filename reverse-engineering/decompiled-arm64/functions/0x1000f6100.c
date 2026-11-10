// rea decompile_all
// name: FUN_1000f6100
// address: 0x1000f6100
// body: available
// range: 0x1000f6100-0x1000f654f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6100(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Set param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  VerticalAlignment VVar6;
  Set SVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  VerticalAlignment VVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 auStack_120 [2];
  long local_110 [2];
  undefined *local_100;
  undefined8 local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  
  puVar4 = &DAT_100766280;
  auStack_120[1] = param_7;
  local_f8 = param_8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = (undefined8 *)((long)auStack_120 + lVar2);
  puVar4 = &DAT_100766288;
  FUN_1000025c4();
  local_100 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  puVar4 = &DAT_100766290;
  local_110[0] = lVar8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  VVar10.unknown = (undefined *)(lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100766298;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = (long)VVar10.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_110[1] = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_00;
  uVar11 = *(undefined8 *)param_6.unknown;
  uStack_a8 = *(undefined8 *)((long)param_6.unknown + 0x10);
  local_b0 = *(undefined8 *)((long)param_6.unknown + 8);
  local_a0 = *(undefined1 *)((long)param_6.unknown + 0x18);
  uVar12 = *(undefined8 *)((long)param_6.unknown + 0x20);
  uStack_c8 = *(undefined8 *)((long)param_6.unknown + 0x30);
  local_d0 = *(undefined8 *)((long)param_6.unknown + 0x28);
  local_c0 = *(undefined1 *)((long)param_6.unknown + 0x38);
  puVar5 = &DAT_10070e7c0;
  _swift_allocObject(&DAT_10070e7c0,0x60,7);
  uVar14 = *(undefined8 *)param_6.unknown;
  uVar15 = *(undefined8 *)((long)param_6.unknown + 0x18);
  uVar16 = *(undefined8 *)((long)param_6.unknown + 0x10);
  *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)((long)param_6.unknown + 8);
  *(undefined8 *)(puVar5 + 0x10) = uVar14;
  *(undefined8 *)(puVar5 + 0x28) = uVar15;
  *(undefined8 *)(puVar5 + 0x20) = uVar16;
  uVar14 = *(undefined8 *)((long)param_6.unknown + 0x20);
  *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)((long)param_6.unknown + 0x28);
  *(undefined8 *)(puVar5 + 0x30) = uVar14;
  uVar14 = *(undefined8 *)((long)param_6.unknown + 0x29);
  *(undefined8 *)(puVar5 + 0x41) = *(undefined8 *)((long)param_6.unknown + 0x31);
  *(undefined8 *)(puVar5 + 0x39) = uVar14;
  *(undefined8 *)(puVar5 + 0x50) = auStack_120[1];
  *(undefined8 *)(puVar5 + 0x58) = param_2;
  local_e8 = 0;
  _swift_retain(uVar11);
  FUN_100043584(&local_b0);
  _swift_retain(uVar12);
  FUN_100043584(&local_d0);
  VVar6.unknown._0_1_ =
       SwiftUI::State::init(&local_e0,&local_e8,PTR___type_metadata_for_Swift_Double_100701798);
  VVar6.unknown._1_7_ = extraout_var;
  VVar6 = SwiftUI::VerticalAlignment::get_center(VVar6);
  *(undefined **)VVar10.unknown = VVar6.unknown;
  *(undefined8 *)((long)VVar10.unknown + 8) = 0;
  *(undefined1 *)((long)VVar10.unknown + 0x10) = 1;
  SVar7.unknown = &DAT_1007662a0;
  FUN_1000025c4();
  FUN_1000f780c((long)VVar10.unknown + (long)*(int *)(SVar7.unknown + 0x2c));
  SVar7 = SwiftUI::Edge::Set::get_horizontal(SVar7);
  uVar15 = 0x403e000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
  uVar11 = uVar16;
  uVar12 = param_4;
  uVar14 = param_5;
  FUN_100009848(VVar10.unknown,lVar9,&DAT_100766290);
  puVar1 = (undefined1 *)(lVar9 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)SVar7.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar15;
  *(undefined8 *)(puVar1 + 0x10) = uVar16;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(VVar10.unknown,&DAT_100766290);
  VVar6 = SwiftUI::VerticalAlignment::get_center(VVar10);
  *puVar13 = VVar6.unknown;
  *(undefined8 *)((long)auStack_120 + lVar2 + 8) = 0x4020000000000000;
  *(undefined1 *)((long)local_110 + lVar2) = 0;
  puVar4 = &DAT_1007662a8;
  FUN_1000025c4();
  FUN_1000f7bac((long)puVar13 + (long)*(int *)(puVar4 + 0x2c),param_6.unknown,local_f8);
  SVar7 = SwiftUI::Edge::Set::get_horizontal(param_6);
  uVar15 = 0x403e000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
  lVar2 = local_110[0];
  FUN_100009848(puVar13,local_110[0],&DAT_100766280);
  puVar1 = (undefined1 *)(lVar2 + *(int *)(local_100 + 0x24));
  *puVar1 = (char)SVar7.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar15;
  *(undefined8 *)(puVar1 + 0x10) = uVar11;
  *(undefined8 *)(puVar1 + 0x18) = uVar12;
  *(undefined8 *)(puVar1 + 0x20) = uVar14;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar13,&DAT_100766280);
  lVar8 = local_110[1];
  FUN_100009848(lVar9,local_110[1],&DAT_100766298);
  lVar3 = local_f0;
  FUN_100009848(lVar2,local_f0,&DAT_100766288);
  *param_1 = FUN_1000faa3c;
  param_1[1] = puVar5;
  param_1[3] = 0x4069000000000000;
  param_1[2] = 0x4080400000000000;
  param_1[4] = local_e0;
  param_1[5] = local_d8;
  puVar4 = &DAT_1007662b0;
  FUN_1000025c4();
  FUN_100009848(lVar8,(long)param_1 + (long)*(int *)(puVar4 + 0x30),&DAT_100766298);
  FUN_100009848(lVar3,(long)param_1 + (long)*(int *)(puVar4 + 0x40),&DAT_100766288);
  _swift_retain_n(local_d8,2);
  _swift_retain_n(puVar5,2);
  FUN_100009a38(lVar2,&DAT_100766288);
  FUN_100009a38(lVar9,&DAT_100766298);
  _swift_release(local_d8);
  _swift_release(puVar5);
  FUN_100009a38(lVar3,&DAT_100766288);
  FUN_100009a38(lVar8,&DAT_100766298);
  _swift_release(local_d8);
  _swift_release(puVar5);
  return;
}

