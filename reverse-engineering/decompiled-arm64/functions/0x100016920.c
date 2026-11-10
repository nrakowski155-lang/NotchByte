// rea decompile_all
// name: FUN_100016920
// address: 0x100016920
// body: available
// range: 0x100016920-0x100016f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100016920(undefined8 param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  _CocoaArrayWrapper _Var6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  VerticalAlignment VVar13;
  Animation AVar14;
  Animation AVar15;
  Alignment AVar16;
  Query QVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar18;
  long extraout_x12;
  long lVar19;
  undefined *puVar20;
  char *unaff_x20;
  Set SVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined *local_160;
  long local_158 [4];
  long local_138;
  undefined *local_130;
  long local_128;
  undefined *local_120;
  long local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined *local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined *local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined6 local_96;
  undefined2 uStack_90;
  undefined8 uStack_8e;
  
  lVar9 = 0;
  local_100 = param_1;
  FUN_100015bbc();
  local_138 = *(long *)(lVar9 + -8);
  local_158[1] = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)&local_160 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar20 = &DAT_10075edb0;
  local_110 = extraout_x12;
  local_108 = lVar9;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar20 + -8) + 0x40));
  SVar21.unknown = (undefined *)(lVar9 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar20 = &DAT_10075edb8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar20 + -8) + 0x40));
  lVar19 = (long)SVar21.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_10075edc0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar23 = lVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_10075edc8;
  FUN_1000025c4();
  local_f8 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar9 = lVar23 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_10075edd0;
  local_f0 = lVar9;
  FUN_1000025c4();
  local_118 = *(long *)(puVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  lVar9 = lVar9 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10075edd8;
  local_158[0] = lVar9;
  FUN_1000025c4();
  local_120 = puVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  VVar13.unknown = &DAT_10075ede0;
  local_128 = lVar9;
  FUN_1000025c4();
  local_158[3] = *(long *)(VVar13.unknown + -8);
  local_130 = VVar13.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_158[3] + 0x40));
  local_158[2] = lVar9 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  VVar13 = SwiftUI::VerticalAlignment::get_top(VVar13);
  *(undefined **)SVar21.unknown = VVar13.unknown;
  *(undefined8 *)((long)SVar21.unknown + 8) = 0x4018000000000000;
  *(undefined1 *)((long)SVar21.unknown + 0x10) = 0;
  puVar12 = &DAT_10075ede8;
  FUN_1000025c4();
  AVar14.unknown = unaff_x20;
  FUN_100016f6c((long)SVar21.unknown + (long)*(int *)(puVar12 + 0x2c));
  AVar15 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar14);
  AVar14 = AVar15;
  FUN_10001666c();
  FUN_100009848(SVar21.unknown,lVar19,&DAT_10075edb0);
  iVar7 = *(int *)(puVar20 + 0x24);
  *(undefined8 *)(lVar19 + iVar7) = AVar15.unknown;
  ((undefined8 *)(lVar19 + iVar7))[1] = AVar14.unknown;
  FUN_100009a38(SVar21.unknown,&DAT_10075edb0);
  uVar4 = 0;
  if (*unaff_x20 != '\0') {
    uVar4 = *(undefined8 *)(unaff_x20 + 8);
  }
  uVar5 = 0;
  if (*unaff_x20 != '\x02') {
    uVar5 = *(undefined8 *)(unaff_x20 + 8);
  }
  SVar21 = SwiftUI::Edge::Set::get_all(SVar21);
  FUN_100009848(lVar19,lVar23,&DAT_10075edb8);
  puVar1 = (undefined1 *)(lVar23 + *(int *)(puVar10 + 0x24));
  *puVar1 = (char)SVar21.unknown;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x10) = uVar4;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x20) = uVar5;
  puVar1[0x28] = 0;
  FUN_100009a38(lVar19,&DAT_10075edb8);
  uStack_a8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_b0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_a0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_98 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_8e = *(undefined8 *)(unaff_x20 + 0x32);
  local_96 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_90 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_b0,FUN_1000152c8);
  FUN_1001874d0(&local_e0);
  FUN_100018308(&local_b0,FUN_1000153a4);
  lVar19 = lStack_d8;
  lVar9 = local_e0;
  AVar16.unknown = local_c0;
  _swift_bridgeObjectRelease();
  lVar18 = lVar9 * 0x32;
  if (SUB168(SEXT816(lVar9) * SEXT816(0x32),8) == lVar18 >> 0x3f) {
    if (SUB168(SEXT816(lVar19) * SEXT816(0x32),8) == lVar19 * 0x32 >> 0x3f) {
      SwiftUI::Alignment::get_leading(AVar16);
      SwiftUI::_FrameLayout::_init((undefined *)(double)lVar18);
      lVar9 = local_f0;
      FUN_100009848(lVar23,local_f0,&DAT_10075edc0);
      plVar2 = (long *)(lVar9 + *(int *)(local_f8 + 0x24));
      plVar2[1] = lStack_d8;
      *plVar2 = local_e0;
      plVar2[3] = lStack_c8;
      plVar2[2] = lStack_d0;
      plVar2[5] = lStack_b8;
      plVar2[4] = (long)local_c0;
      FUN_100009a38(lVar23,&DAT_10075edc0);
      QVar17.unknown = &DAT_10075ecd0;
      FUN_1000025c4();
      _SwiftData_SwiftUI::Query::get_wrappedValue(QVar17);
      local_160 = puVar11;
      if ((ulong)local_e8 >> 0x3e == 0) {
        puVar20 = *(undefined **)(((ulong)local_e8 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var6.unknown = (undefined *)((ulong)local_e8 & 0xffffffffffffff8);
        if ((long)local_e8 < 0) {
          _Var6.unknown = local_e8;
        }
        puVar20 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var6);
      }
      _swift_bridgeObjectRelease(local_e8);
      lVar19 = local_108;
      local_e8 = puVar20;
      FUN_100018344();
      uVar24 = (ulong)*(byte *)(local_138 + 0x50);
      uVar22 = uVar24 + 0x10 & (uVar24 ^ 0xffffffffffffffff);
      puVar20 = &DAT_100704828;
      _swift_allocObject(&DAT_100704828,uVar22 + local_110,uVar24 | 7);
      FUN_100014e4c(lVar19,puVar20 + uVar22,FUN_100015bbc);
      puVar10 = &DAT_10075edf0;
      FUN_100009990(&DAT_10075edf0,&DAT_10075edc8,FUN_1000183d8,
                    PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                   );
      lVar23 = local_f0;
      lVar9 = local_158[0];
      (extension_SwiftUI)::SwiftUI::View::_onChange
                (local_158[0],&local_e8,1,FUN_10001838c,puVar20,local_f8,
                 PTR___type_metadata_for_Swift_Int_100701880,puVar10,
                 PTR___protocol_witness_table_for_Swift_Int___Swift_Equatable_in_Swift_100701898);
      _swift_release(puVar20);
      FUN_100009a38(lVar23,&DAT_10075edc8);
      FUN_100018344();
      puVar20 = &DAT_100704850;
      _swift_allocObject(&DAT_100704850,uVar22 + local_110,uVar24 | 7);
      FUN_100014e4c(lVar19,puVar20 + uVar22,FUN_100015bbc);
      lVar23 = local_118;
      lVar19 = local_128;
      puVar10 = local_160;
      (**(code **)(local_118 + 0x10))(local_128,lVar9,local_160);
      puVar3 = (undefined8 *)(lVar19 + *(int *)(local_120 + 0x24));
      *puVar3 = FUN_10001849c;
      puVar3[1] = puVar20;
      puVar3[2] = 0;
      puVar3[3] = 0;
      (**(code **)(lVar23 + 8))(lVar9,puVar10);
      FUN_1000184c8();
      lVar9 = local_158[2];
      (extension_SwiftUI)::SwiftUI::View::_onExitCommand();
      FUN_100009a38(lVar19,&DAT_10075edd8);
      (**(code **)(local_158[3] + 0x20))(local_100,lVar9,local_130);
      return;
    }
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100016f48);
    (*pcVar8)();
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x100016f44);
  (*pcVar8)();
}

