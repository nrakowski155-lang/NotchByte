// rea decompile_all
// name: FUN_10012fae0
// address: 0x10012fae0
// body: available
// range: 0x10012fae0-0x10013007b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010012fd70 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10012fae0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,undefined *param_7)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  VerticalAlignment VVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  ForEach<undefined,undefined,undefined> FVar15;
  Set _all;
  CGSize CVar16;
  Alignment AVar17;
  Color CVar18;
  Alignment AVar19;
  Alignment AVar20;
  OS_os_log *pOVar21;
  code *pcVar22;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar23;
  GeometryProxy GVar24;
  undefined8 uVar25;
  Color CVar26;
  undefined8 uVar27;
  undefined *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 auStack_170 [2];
  undefined *local_160 [3];
  long local_148 [2];
  long local_138;
  long local_130;
  undefined *local_128;
  undefined *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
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
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined8 local_90 [2];
  
  puVar8 = &DAT_100768900;
  local_160[0] = param_7;
  local_130 = param_1;
  FUN_1000025c4();
  local_138 = *(long *)(puVar8 + -8);
  local_128 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  lVar23 = (long)local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007688e8;
  local_148[1] = lVar23;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  GVar24.unknown = (undefined *)(lVar23 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_1007688d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  CVar26.unknown =
       (undefined *)((long)GVar24.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  VVar9.unknown = &DAT_1007688c8;
  FUN_1000025c4();
  local_160[1] = VVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar9.unknown + -8) + 0x40));
  lVar23 = (long)CVar26.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_148[0] = lVar23;
  VVar9 = SwiftUI::VerticalAlignment::get_center(VVar9);
  *(undefined **)GVar24.unknown = VVar9.unknown;
  *(undefined8 *)((long)GVar24.unknown + 8) = 0x4010000000000000;
  *(undefined1 *)((long)GVar24.unknown + 0x10) = 0;
  puVar10 = &DAT_100768908;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar10 + 0x2c);
  uVar11 = param_6[2];
  local_a8 = param_6[3];
  uStack_a0 = *param_6;
  local_98 = *(undefined1 *)(param_6 + 1);
  uVar25 = param_6[5];
  puVar10 = &DAT_100711900;
  local_118 = uVar11;
  local_90[0] = uVar11;
  _swift_allocObject(&DAT_100711900,0x40,7);
  uVar27 = *param_6;
  uVar30 = param_6[3];
  uVar29 = param_6[2];
  *(undefined8 *)(puVar10 + 0x18) = param_6[1];
  *(undefined8 *)(puVar10 + 0x10) = uVar27;
  *(undefined8 *)(puVar10 + 0x28) = uVar30;
  *(undefined8 *)(puVar10 + 0x20) = uVar29;
  uVar27 = param_6[4];
  *(undefined8 *)(puVar10 + 0x38) = param_6[5];
  *(undefined8 *)(puVar10 + 0x30) = uVar27;
  _swift_bridgeObjectRetain(uVar11);
  FUN_10006a83c(local_90);
  FUN_100003c28(&uStack_a0);
  FUN_10006a83c(&local_a8);
  local_160[2] = (undefined *)uVar25;
  _swift_retain(uVar25);
  puVar28 = &DAT_100768910;
  FUN_1000025c4(&DAT_100768910);
  uVar11 = 0;
  FUN_1000084cc(0);
  puVar12 = &DAT_100768918;
  FUN_100009b40(&DAT_100768918,&DAT_100768910,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar13 = &DAT_100768920;
  FUN_100002a04(&DAT_100768920,FUN_1000084cc,&TargetProtocolConformanceDescriptor_1006112f8);
  puVar14 = &DAT_10075e630;
  FUN_100002a04(&DAT_10075e630,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1d4);
  *(undefined **)(lVar23 + -0x10) = puVar14;
  FVar15 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     ((long)GVar24.unknown + (long)iVar3,puVar14,FUN_1001304b0,puVar10,puVar28,
                      PTR___type_metadata_for_Swift_ObjectIdentifier_100701310,uVar11,puVar12,
                      puVar13);
  _all = SwiftUI::Edge::Set::get_all(FVar15.unknown);
  puVar28 = (undefined *)0x4020000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  puVar10 = &DAT_1007688e8;
  AVar19.unknown = puVar28;
  FUN_100009848(GVar24.unknown,CVar26.unknown,&DAT_1007688e8);
  puVar1 = CVar26.unknown + *(int *)(puVar8 + 0x24);
  *puVar1 = (char)_all.unknown;
  *(undefined **)(puVar1 + 8) = puVar28;
  *(undefined8 *)(puVar1 + 0x10) = uVar29;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  CVar16 = SwiftUI::GeometryProxy::get_size(GVar24);
  AVar17 = SwiftUI::Alignment::get_leading(CVar16.unknown);
  if (NAN((double)AVar19.unknown)) {
    AVar20 = AVar17;
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar21 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar20.unknown);
    os::_os_log(AVar20.unknown,0x100000000,pOVar21,"Contradictory frame constraints specified.",0x2a
                ,2,PTR___swiftEmptyArrayStorage_1007028e8);
  }
  *(undefined **)(lVar23 + -0x10) = AVar17.unknown;
  *(undefined **)(lVar23 + -8) = puVar10;
  *(undefined1 *)(lVar23 + -0x18) = 0;
  *(undefined8 *)(lVar23 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar23 + -0x28) = 1;
  *(undefined8 *)(lVar23 + -0x30) = 0;
  SwiftUI::_FlexFrameLayout::_init(AVar19);
  lVar4 = local_148[0];
  FUN_100009848(CVar26.unknown,local_148[0],&DAT_1007688d8);
  puVar2 = (undefined8 *)(lVar4 + *(int *)(local_160[1] + 0x24));
  puVar2[9] = uStack_d0;
  puVar2[8] = local_d8;
  puVar2[0xb] = uStack_c0;
  puVar2[10] = local_c8;
  puVar2[0xd] = uStack_b0;
  puVar2[0xc] = local_b8;
  puVar2[1] = uStack_110;
  *puVar2 = local_118;
  puVar2[3] = uStack_100;
  puVar2[2] = local_108;
  puVar2[5] = uStack_f0;
  puVar2[4] = local_f8;
  puVar2[7] = uStack_e0;
  puVar2[6] = local_e8;
  FUN_100009a38(CVar26.unknown,&DAT_1007688d8);
  CVar26 = SwiftUI::Color::get_black(CVar26);
  CVar18 = SwiftUI::Color::opacity(0.001,CVar26);
  _swift_release(CVar26.unknown);
  AVar19.unknown = &DAT_100711928;
  local_120 = CVar18.unknown;
  _swift_allocObject(&DAT_100711928,0x40,7);
  uVar11 = *param_6;
  uVar27 = param_6[3];
  uVar25 = param_6[2];
  *(undefined8 *)(AVar19.unknown + 0x18) = param_6[1];
  *(undefined8 *)(AVar19.unknown + 0x10) = uVar11;
  *(undefined8 *)(AVar19.unknown + 0x28) = uVar27;
  *(undefined8 *)(AVar19.unknown + 0x20) = uVar25;
  uVar11 = param_6[4];
  *(undefined8 *)(AVar19.unknown + 0x38) = param_6[5];
  *(undefined8 *)(AVar19.unknown + 0x30) = uVar11;
  FUN_10006a83c(local_90);
  FUN_100003c28(&uStack_a0);
  FUN_10006a83c(&local_a8);
  _swift_retain(local_160[2]);
  lVar5 = local_148[1];
  pcVar22 = FUN_1001304f4;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(CVar18.unknown);
  _swift_release();
  AVar19 = SwiftUI::Alignment::get_center(AVar19);
  puVar8 = &DAT_1007688b0;
  FUN_1000025c4();
  puVar10 = local_128;
  lVar7 = local_130;
  lVar6 = local_138;
  lVar23 = local_130 + *(int *)(puVar8 + 0x24);
  (**(code **)(local_138 + 0x10))(lVar23,lVar5,local_128);
  puVar8 = &DAT_1007688f8;
  FUN_1000025c4();
  puVar2 = (undefined8 *)(lVar23 + *(int *)(puVar8 + 0x24));
  *puVar2 = AVar19.unknown;
  puVar2[1] = pcVar22;
  FUN_100009848(lVar4,lVar7,&DAT_1007688c8);
  (**(code **)(lVar6 + 8))(lVar5,puVar10);
  FUN_100009a38(lVar4,&DAT_1007688c8);
  return;
}

