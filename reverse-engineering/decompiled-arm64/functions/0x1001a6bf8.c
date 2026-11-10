// rea decompile_all
// name: FUN_1001a6bf8
// address: 0x1001a6bf8
// body: available
// range: 0x1001a6bf8-0x1001a72db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001a6ed8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001a6bf8(long param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined1 uVar10;
  code *pcVar11;
  RoundedCornerStyle RVar12;
  VerticalAlignment VVar13;
  UnitPoint UVar14;
  Alignment AVar16;
  undefined *puVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar18;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined8 *puVar19;
  undefined8 *unaff_x20;
  undefined *puVar20;
  undefined *puVar21;
  Animation AVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *apuStack_1d0 [3];
  long local_1b8 [3];
  undefined *local_1a0;
  ulong auStack_198 [2];
  undefined *local_188 [5];
  long local_160 [2];
  undefined *local_150;
  long local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  undefined8 local_128;
  undefined1 local_120;
  undefined *local_118;
  undefined1 local_108;
  undefined *local_100;
  ulong uStack_f8;
  undefined *local_f0;
  undefined *local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lVar15;
  
  puVar21 = &DAT_10075f550;
  local_130 = param_1;
  FUN_1000025c4();
  local_188[2] = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  lVar18 = (long)apuStack_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_160[0] = lVar18;
  local_188[1] = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_188[1] + -8) + 0x40));
  puVar19 = (undefined8 *)(lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar21 = &DAT_10076b9f8;
  FUN_1000025c4();
  local_188[3] = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  AVar22.unknown = (undefined *)((long)puVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar21 = &DAT_10076ba00;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  lVar18 = (long)AVar22.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar21 = &DAT_10076ba08;
  local_160[1] = lVar18;
  FUN_1000025c4();
  local_188[4] = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar21 = &DAT_10076ba10;
  local_148 = lVar18;
  FUN_1000025c4();
  local_150 = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  local_138 = lVar18 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar21 = (undefined *)unaff_x20[4];
  VVar13.unknown = puVar21;
  _swift_retain();
  FUN_1001865ac();
  local_140 = puVar21;
  _swift_release(puVar21);
  puVar21 = &DAT_100624a20;
  _swift_getKeyPath(&DAT_100624a20);
  puVar20 = puVar21;
  local_100 = VVar13.unknown;
  FUN_1000a05d8();
  Observation::ObservationRegistrar::_access(&local_100,puVar21,puVar20);
  _swift_release(puVar21);
  puVar20 = *(undefined **)(VVar13.unknown + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(puVar20);
  _swift_release();
  local_188[0] = (undefined *)SwiftUI::VerticalAlignment::get_center(VVar13);
  local_108 = 1;
  UVar14.unknown = puVar20;
  FUN_1001a72dc(&local_100);
  uVar10 = (undefined1)uStack_d0;
  local_1b8[2] = (long)local_e8;
  local_1b8[1] = (long)local_f0;
  auStack_198[0] = uStack_f8;
  local_1a0 = local_100;
  local_1b8[0] = uStack_e0;
  apuStack_1d0[2] = (undefined *)local_d8;
  puVar21 = local_100;
  UVar14 = SwiftUI::UnitPoint::get_top(UVar14);
  local_100 = (undefined *)0x403e000000000000;
  uStack_f8 = uStack_f8 & 0xffffffffffffff00;
  local_128 = 0x403e000000000000;
  local_120 = 1;
  local_118 = puVar21;
  local_f0 = puVar21;
  FUN_1000090c8();
  apuStack_1d0[1] =
       (undefined *)
       SwiftUI::AnyTransition::_modifier(UVar14.unknown,&local_128,&DAT_100706380,UVar14.unknown);
  _swift_bridgeObjectRelease(puVar20);
  uVar3 = local_108;
  local_128 = CONCAT71(local_128._1_7_,(undefined1)uStack_d0);
  puVar21 = (undefined *)unaff_x20[1];
  lVar18 = unaff_x20[2];
  uVar2 = *(undefined1 *)(unaff_x20 + 3);
  FUN_100065498(puVar21,lVar18,uVar2);
  AVar16.unknown = puVar21;
  lVar15 = lVar18;
  FUN_100189b80(puVar21,lVar18,uVar2);
  FUN_1000654b4(puVar21,lVar18,uVar2);
  FUN_100118810();
  if (SUB168(SEXT816((long)AVar16.unknown) * SEXT816(0x32),8) != (long)AVar16.unknown * 0x32 >> 0x3f
     ) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x1001a72d8);
    (*pcVar11)();
  }
  if (SUB168(SEXT816(lVar15) * SEXT816(0x32),8) == lVar15 * 0x32 >> 0x3f) {
    SwiftUI::Alignment::get_leading(AVar16);
    SwiftUI::_FrameLayout::_init((undefined *)(double)((long)AVar16.unknown * 0x32));
    local_100 = local_188[0];
    uStack_f8 = 0;
    local_f0 = (undefined *)CONCAT71(local_f0._1_7_,uVar3);
    uStack_d0 = local_1b8[2];
    local_d8 = local_1b8[1];
    uStack_e0 = auStack_198[0];
    local_e8 = local_1a0;
    local_c8 = local_1b8[0];
    local_c0 = apuStack_1d0[2];
    uStack_b8 = uVar10;
    local_b0 = apuStack_1d0[1];
    iVar4 = *(int *)(local_188[1] + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar12 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    lVar15 = CONCAT71((int7)((ulong)AVar16.unknown >> 8),RVar12.value);
    (**(code **)(*(long *)(lVar15 + -8) + 0x68))((long)puVar19 + (long)iVar4,uVar1,lVar15);
    auVar23 = NEON_fmov(0x403c000000000000,8);
    puVar19[1] = auVar23._8_8_;
    *puVar19 = auVar23._0_8_;
    lVar15 = local_160[0];
    FUN_100025ff4(puVar19,local_160[0]);
    *(undefined2 *)(lVar15 + *(int *)(local_188[2] + 0x24)) = 0x100;
    puVar20 = &DAT_10076ba18;
    FUN_1000025c4();
    puVar17 = &DAT_10075f550;
    FUN_100009848(lVar15,(long)AVar22.unknown + (long)*(int *)(puVar20 + 0x24),&DAT_10075f550);
    *(undefined8 *)((long)AVar22.unknown + 0x68) = uStack_98;
    *(undefined8 *)((long)AVar22.unknown + 0x60) = local_a0;
    *(undefined8 *)((long)AVar22.unknown + 0x78) = uStack_88;
    *(undefined8 *)((long)AVar22.unknown + 0x70) = uStack_90;
    *(undefined8 *)((long)AVar22.unknown + 0x80) = local_80;
    uVar24 = local_c8;
    uVar5 = uStack_d0;
    uVar9 = uStack_e0;
    *(undefined8 *)((long)AVar22.unknown + 0x28) = local_d8;
    *(ulong *)((long)AVar22.unknown + 0x20) = uVar9;
    *(undefined8 *)((long)AVar22.unknown + 0x38) = uVar24;
    *(undefined8 *)((long)AVar22.unknown + 0x30) = uVar5;
    puVar20 = local_b0;
    uVar5 = local_c0;
    *(ulong *)((long)AVar22.unknown + 0x48) = CONCAT71(uStack_b7,uStack_b8);
    *(undefined8 *)((long)AVar22.unknown + 0x40) = uVar5;
    *(undefined8 *)((long)AVar22.unknown + 0x58) = uStack_a8;
    *(undefined **)((long)AVar22.unknown + 0x50) = puVar20;
    puVar8 = local_e8;
    puVar7 = local_f0;
    puVar20 = local_100;
    *(ulong *)((long)AVar22.unknown + 8) = uStack_f8;
    *(undefined **)AVar22.unknown = puVar20;
    *(undefined **)((long)AVar22.unknown + 0x18) = puVar8;
    *(undefined **)((long)AVar22.unknown + 0x10) = puVar7;
    FUN_1001a780c(&local_100);
    FUN_100009a38(lVar15);
    FUN_10000908c(puVar19);
    AVar16.unknown = (undefined *)&local_100;
    FUN_1001a789c();
    AVar16 = SwiftUI::Alignment::get_center(AVar16);
    iVar4 = *(int *)(local_188[3] + 0x24);
    FUN_1001a74a4((long)AVar22.unknown + (long)iVar4);
    puVar20 = &DAT_1007634e8;
    FUN_1000025c4();
    puVar19 = (undefined8 *)((long)AVar22.unknown + (long)iVar4 + (long)*(int *)(puVar20 + 0x24));
    *puVar19 = AVar16.unknown;
    puVar19[1] = puVar17;
    lVar15 = local_160[1];
    FUN_100009848(AVar22.unknown,local_160[1],&DAT_10076b9f8);
    FUN_100009a38(AVar22.unknown,&DAT_10076b9f8);
    AVar22 = SwiftUI::Animation::easeOut(0.2,AVar22);
    lVar6 = local_148;
    uVar3 = *(undefined1 *)unaff_x20;
    FUN_100009848(lVar15,local_148,&DAT_10076ba00);
    iVar4 = *(int *)(local_188[4] + 0x24);
    *(undefined8 *)(lVar6 + iVar4) = AVar22.unknown;
    *(undefined1 *)((undefined8 *)(lVar6 + iVar4) + 1) = uVar3;
    FUN_100009a38(lVar15,&DAT_10076ba00);
    puVar20 = &DAT_1007165d0;
    _swift_allocObject(&DAT_1007165d0,0x39,7);
    lVar15 = local_138;
    uVar5 = *unaff_x20;
    uVar25 = unaff_x20[3];
    uVar24 = unaff_x20[2];
    *(undefined8 *)(puVar20 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar20 + 0x10) = uVar5;
    *(undefined8 *)(puVar20 + 0x28) = uVar25;
    *(undefined8 *)(puVar20 + 0x20) = uVar24;
    uVar5 = *(undefined8 *)((long)unaff_x20 + 0x19);
    *(undefined8 *)(puVar20 + 0x31) = *(undefined8 *)((long)unaff_x20 + 0x21);
    *(undefined8 *)(puVar20 + 0x29) = uVar5;
    FUN_100009848(lVar6,local_138,&DAT_10076ba08);
    puVar7 = local_140;
    puVar19 = (undefined8 *)(lVar15 + *(int *)(local_150 + 0x24));
    *puVar19 = FUN_1001a7934;
    puVar19[1] = puVar20;
    puVar19[2] = 0;
    puVar19[3] = 0;
    _swift_retain(local_140);
    FUN_100065498(puVar21,lVar18,uVar2);
    FUN_100009a38(lVar6,&DAT_10076ba08);
    puVar20 = &DAT_1007165f8;
    _swift_allocObject(&DAT_1007165f8,0x39,7);
    lVar6 = local_130;
    uVar5 = *unaff_x20;
    uVar25 = unaff_x20[3];
    uVar24 = unaff_x20[2];
    *(undefined8 *)(puVar20 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar20 + 0x10) = uVar5;
    *(undefined8 *)(puVar20 + 0x28) = uVar25;
    *(undefined8 *)(puVar20 + 0x20) = uVar24;
    uVar5 = *(undefined8 *)((long)unaff_x20 + 0x19);
    *(undefined8 *)(puVar20 + 0x31) = *(undefined8 *)((long)unaff_x20 + 0x21);
    *(undefined8 *)(puVar20 + 0x29) = uVar5;
    FUN_100009848(lVar15,local_130,&DAT_10076ba10);
    puVar17 = &DAT_10076ba20;
    FUN_1000025c4();
    puVar19 = (undefined8 *)(lVar6 + *(int *)(puVar17 + 0x24));
    *puVar19 = 0;
    puVar19[1] = 0;
    puVar19[2] = FUN_1001a796c;
    puVar19[3] = puVar20;
    _swift_retain(puVar7);
    FUN_100065498(puVar21,lVar18,uVar2);
    FUN_100009a38(lVar15,&DAT_10076ba10);
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1001a72dc);
  (*pcVar11)();
}

