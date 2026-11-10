// rea decompile_all
// name: FUN_1000d03a8
// address: 0x1000d03a8
// body: available
// range: 0x1000d03a8-0x1000d089b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000d0740 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000d03a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  HorizontalAlignment HVar8;
  UnitPoint UVar9;
  AnyTransition AVar10;
  TaskPriority TVar11;
  _TaskModifier _Var12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar13;
  undefined8 *unaff_x20;
  Alignment AVar14;
  Set SVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined *local_150 [3];
  long local_138 [2];
  long local_128;
  undefined *local_120;
  undefined8 local_118;
  long local_110;
  undefined1 local_108;
  undefined8 local_100;
  undefined8 local_f0;
  ulong uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  local_118 = param_1;
  local_120 = (undefined *)Swift::TaskPriority::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  lVar13 = (long)local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007649d0;
  local_138[1] = lVar13;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  SVar15.unknown = (undefined *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_1007649d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  AVar14.unknown =
       (undefined *)((long)SVar15.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007649e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar13 = (long)AVar14.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007649e8;
  FUN_1000025c4();
  local_150[0] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar17 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007649f0;
  FUN_1000025c4();
  local_150[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar16 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  HVar8.unknown = &DAT_1007649f8;
  FUN_1000025c4();
  local_150[2] = HVar8.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar8.unknown + -8) + 0x40));
  local_138[0] = lVar16 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  HVar8 = SwiftUI::HorizontalAlignment::get_center(HVar8);
  *(undefined **)SVar15.unknown = HVar8.unknown;
  *(undefined8 *)((long)SVar15.unknown + 8) = 0x4024000000000000;
  *(undefined1 *)((long)SVar15.unknown + 0x10) = 0;
  puVar7 = &DAT_100764a00;
  FUN_1000025c4();
  FUN_1000d089c((long)SVar15.unknown + (long)*(int *)(puVar7 + 0x2c));
  puVar7 = &DAT_10061a0d8;
  _swift_getKeyPath();
  FUN_100009848(SVar15.unknown,AVar14.unknown,&DAT_1007649d0);
  iVar3 = *(int *)(puVar5 + 0x24);
  *(undefined **)(AVar14.unknown + iVar3) = puVar7;
  *(undefined1 *)((long)(AVar14.unknown + iVar3) + 8) = 1;
  FUN_100009a38(SVar15.unknown,&DAT_1007649d0);
  SVar15 = SwiftUI::Edge::Set::get_all(SVar15);
  uVar18 = 0x4030000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar15.unknown);
  FUN_100009848(AVar14.unknown,lVar13,&DAT_1007649d8);
  puVar1 = (undefined1 *)(lVar13 + *(int *)(puVar6 + 0x24));
  *puVar1 = (char)SVar15.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar18;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(AVar14.unknown,&DAT_1007649d8);
  SwiftUI::Alignment::get_top(AVar14);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  FUN_100009848(lVar13,lVar17,&DAT_1007649e0);
  puVar2 = (undefined8 *)(lVar17 + *(int *)(local_150[0] + 0x24));
  puVar2[1] = uStack_c8;
  *puVar2 = local_d0;
  puVar2[3] = uStack_b8;
  puVar2[2] = uStack_c0;
  puVar2[5] = uStack_a8;
  puVar2[4] = local_b0;
  FUN_100009a38(lVar13,&DAT_1007649e0);
  uStack_98 = unaff_x20[4];
  local_a0 = unaff_x20[3];
  uStack_e8 = unaff_x20[4];
  uVar18 = unaff_x20[3];
  AVar10.unknown = &DAT_100761e40;
  local_f0 = uVar18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar10.unknown);
  if (local_110 == 3) {
    UVar9 = SwiftUI::UnitPoint::get_top(AVar10.unknown);
    local_f0 = 0x403e000000000000;
    uStack_e8 = uStack_e8 & 0xffffffffffffff00;
    local_110 = 0x403e000000000000;
    local_108 = 1;
    local_100 = uVar18;
    local_e0 = uVar18;
    FUN_1000090c8();
    AVar10 = SwiftUI::AnyTransition::_modifier
                       (UVar9.unknown,&local_110,&DAT_100706380,UVar9.unknown);
  }
  else {
    AVar10 = SwiftUI::AnyTransition::get_identity(AVar10);
  }
  FUN_100009848(lVar17,lVar16,&DAT_1007649e8);
  *(undefined **)(lVar16 + *(int *)(local_150[1] + 0x24)) = AVar10.unknown;
  FUN_100009a38(lVar17,&DAT_1007649e8);
  local_f0 = *unaff_x20;
  uVar18 = unaff_x20[1];
  puVar5 = &DAT_10070c9b8;
  _swift_allocObject(&DAT_10070c9b8,0x38,7);
  uVar19 = *unaff_x20;
  uVar21 = unaff_x20[3];
  uVar20 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar19;
  *(undefined8 *)(puVar5 + 0x28) = uVar21;
  *(undefined8 *)(puVar5 + 0x20) = uVar20;
  *(undefined8 *)(puVar5 + 0x30) = unaff_x20[4];
  FUN_100003c28(&local_f0);
  _swift_retain(uVar18);
  TVar11.unknown = (undefined *)&local_a0;
  FUN_100057608();
  lVar17 = local_138[1];
  Swift::TaskPriority::get_userInitiated(TVar11);
  lVar13 = local_138[0];
  puVar2 = (undefined8 *)(local_138[0] + *(int *)(local_150[2] + 0x24));
  _Var12 = SwiftUI::_TaskModifier::typeMetadataAccessor();
  puVar6 = local_120;
  lVar4 = local_128;
  (**(code **)(local_128 + 0x10))
            ((long)puVar2 + (long)*(int *)(_Var12.unknown + 0x14),lVar17,local_120);
  *puVar2 = &DAT_100764a10;
  puVar2[1] = puVar5;
  FUN_100009848(lVar16,lVar13,&DAT_1007649f0);
  (**(code **)(lVar4 + 8))(lVar17,puVar6);
  FUN_100009a38(lVar16,&DAT_1007649f0);
  FUN_1000d2010(lVar13,local_118);
  return;
}

