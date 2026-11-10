// rea decompile_all
// name: FUN_1000954d8
// address: 0x1000954d8
// body: available
// range: 0x1000954d8-0x1000958a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000954d8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  State SVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  TabView<undefined,undefined> TVar9;
  Set _all;
  _TaskModifier _Var10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  Alignment AVar12;
  long lVar13;
  long lVar14;
  TaskPriority TVar15;
  undefined8 uVar16;
  long local_100 [2];
  undefined *local_f0;
  long local_e8 [2];
  long local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  long lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
  local_100[0] = param_7;
  local_100[1] = param_6;
  local_d8 = param_1;
  local_d0 = (undefined *)Swift::TaskPriority::typeMetadataAccessor();
  local_e8[1] = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8[1] + 0x40));
  lVar14 = (long)local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100762f70;
  local_e8[0] = lVar14;
  FUN_1000025c4();
  lVar11 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  AVar12.unknown = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100762f78;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = (long)AVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100762f80;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  TVar15.unknown = (undefined *)(lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100762f88;
  FUN_1000025c4();
  local_f0 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = (long)TVar15.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  SVar4.unfulfilled = 0x40;
  local_c8 = param_6;
  lStack_c0 = param_7;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar4);
  FUN_1000025c4(&DAT_100762f90);
  FUN_100009b40(&DAT_100762f98,&DAT_100762f90,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  TVar9 = SwiftUI::TabView::_init();
  _all = SwiftUI::Edge::Set::get_all(TVar9.unknown);
  uVar16 = 0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  (**(code **)(lVar11 + 0x10))(lVar14,AVar12.unknown,puVar5);
  puVar1 = (undefined1 *)(lVar14 + *(int *)(puVar6 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar16;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  (**(code **)(lVar11 + 8))(AVar12.unknown,puVar5);
  SwiftUI::Alignment::get_topLeading(AVar12);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  FUN_100009848(lVar14,TVar15.unknown,&DAT_100762f78);
  puVar2 = (undefined8 *)(TVar15.unknown + *(int *)(puVar7 + 0x24));
  puVar2[1] = uStack_b0;
  *puVar2 = local_b8;
  puVar2[3] = uStack_a0;
  puVar2[2] = local_a8;
  puVar2[5] = uStack_90;
  puVar2[4] = local_98;
  FUN_100009a38(lVar14,&DAT_100762f78);
  puVar5 = &DAT_10070a3b8;
  _swift_allocObject(&DAT_10070a3b8,0x20,7);
  lVar14 = local_100[0];
  *(long *)(puVar5 + 0x10) = local_100[1];
  *(long *)(puVar5 + 0x18) = local_100[0];
  FUN_100009848(TVar15.unknown,lVar13,&DAT_100762f80);
  puVar2 = (undefined8 *)(lVar13 + *(int *)(local_f0 + 0x24));
  *puVar2 = FUN_100096540;
  puVar2[1] = puVar5;
  puVar2[2] = 0;
  puVar2[3] = 0;
  _swift_retain(lVar14);
  FUN_100009a38(TVar15.unknown,&DAT_100762f80);
  lVar14 = local_e8[0];
  Swift::TaskPriority::get_userInitiated(TVar15);
  puVar5 = &DAT_100762fa8;
  FUN_1000025c4();
  lVar3 = local_d8;
  puVar2 = (undefined8 *)(local_d8 + *(int *)(puVar5 + 0x24));
  _Var10 = SwiftUI::_TaskModifier::typeMetadataAccessor();
  puVar5 = local_d0;
  lVar11 = local_e8[1];
  (**(code **)(local_e8[1] + 0x10))
            ((long)puVar2 + (long)*(int *)(_Var10.unknown + 0x14),lVar14,local_d0);
  *puVar2 = &DAT_100762fa0;
  puVar2[1] = 0;
  FUN_100009848(lVar13,lVar3,&DAT_100762f88);
  (**(code **)(lVar11 + 8))(lVar14,puVar5);
  FUN_100009a38(lVar13,&DAT_100762f88);
  return;
}

