// rea decompile_all
// name: FUN_10056d4b0
// address: 0x10056d4b0
// body: available
// range: 0x10056d4b0-0x10056dae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010056d96c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10056d4b0(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  SegmentedPickerStyle SVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  Wrapper WVar9;
  Wrapper dynamicMember;
  SegmentedPickerStyle SVar10;
  Alignment AVar11;
  undefined **ppuVar12;
  ObservedObject<undefined> OVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long extraout_x8;
  long lVar17;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  ObservedObject OVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined8 auStack_1d0 [2];
  undefined1 auStack_1c0 [8];
  long local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  code *local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  long local_188;
  long local_180;
  long local_178;
  undefined *local_170;
  undefined8 local_168;
  undefined1 *local_160;
  long local_158;
  long local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined *local_130;
  long local_128;
  undefined *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined *local_108;
  undefined8 local_100;
  long local_f8;
  undefined1 *local_f0;
  undefined8 *puStack_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  
  local_180 = *(long *)(param_2 + 0x18);
  local_158 = *(long *)(local_180 + -8);
  local_188 = param_2;
  local_168 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_158 + 0x40));
  local_160 = auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)(auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_150 = lVar17;
  SVar5 = SwiftUI::SegmentedPickerStyle::typeMetadataAccessor();
  lVar20 = *(long *)(SVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar17 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007816d8;
  FUN_1001be828();
  local_1a8 = *(long *)(puVar6 + -8);
  local_1a0 = (code *)puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1a8 + 0x40));
  lVar23 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100781910;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar22 = lVar23 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100781808;
  FUN_1001be828();
  local_170 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar18 = lVar22 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_178 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_00;
  OVar19.unknown = *(undefined **)(unaff_x20 + 0x30);
  local_1b0 = *(undefined8 *)(unaff_x20 + 0x38);
  uVar7 = 0;
  local_1b8 = lVar18;
  FUN_100579388();
  puVar8 = &DAT_10077fe18;
  local_190 = uVar7;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  local_198 = puVar8;
  WVar9 = SwiftUI::ObservedObject::_get_projectedValue(OVar19);
  dynamicMember.unknown = &DAT_10067f6a0;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar9.unknown);
  uVar1 = (undefined1)local_a0;
  puVar4 = puStack_a8;
  AVar11.unknown = local_b0;
  puVar6 = &DAT_100780590;
  FUN_1001be828();
  _swift_initStaticObject();
  puStack_a8 = local_b0;
  local_a0 = puVar4;
  local_98 = CONCAT71(local_98._1_7_,uVar1);
  local_b0 = puVar6;
  SVar10 = SwiftUI::SegmentedPickerStyle::init();
  FUN_100566054();
  (extension_SwiftUI)::SwiftUI::View::_pickerStyle
            (lVar23,lVar17,&DAT_100742040,SVar5.unknown,SVar10.unknown,
             PTR___protocol_witness_table_for_SwiftUI_SegmentedPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_1006fff78
            );
  (**(code **)(lVar20 + 8))(lVar17);
  _swift_release(puVar4);
  _swift_release();
  AVar11 = SwiftUI::Alignment::get_center(AVar11);
  *(undefined **)(lVar18 + -0x10) = AVar11.unknown;
  *(undefined **)(lVar18 + -8) = SVar5.unknown;
  *(undefined1 *)(lVar18 + -0x18) = 1;
  *(undefined8 *)(lVar18 + -0x20) = 0;
  *(undefined1 *)(lVar18 + -0x28) = 1;
  *(undefined8 *)(lVar18 + -0x30) = 0;
  FUN_100586514(lVar22,0,1,0,1,0x4069000000000000,0,0,1);
  (**(code **)(local_1a8 + 8))(lVar23,local_1a0);
  lVar17 = local_188;
  lVar20 = local_188;
  FUN_10056dee0(local_188);
  FUN_10056e66c(lVar18,(uint)lVar20 & 1);
  FUN_10024dacc(lVar22,&DAT_100781910);
  puVar3 = local_160;
  (**(code **)(unaff_x20 + 0x10))(local_160);
  lVar20 = local_180;
  local_1a8 = *(undefined8 *)(lVar17 + 0x30);
  thunk_FUN_1000b5580(local_150,puVar3,local_180);
  local_1a0 = *(code **)(local_158 + 8);
  (*local_1a0)(puVar3,lVar20);
  puVar8 = (undefined8 *)(unaff_x20 + *(int *)(lVar17 + 0x58));
  uVar7 = *puVar8;
  uVar15 = puVar8[1];
  uVar21 = puVar8[2];
  uVar1 = *(undefined1 *)(puVar8 + 3);
  _swift_retain(local_1b0);
  FUN_10056ed60(uVar7,uVar15,uVar21,uVar1);
  uVar14 = uVar15;
  uVar16 = uVar21;
  FUN_10055522c(uVar7,uVar15,uVar21,uVar1);
  FUN_1005560c4(uVar7,uVar15,uVar21,uVar1);
  _swift_bridgeObjectRelease(uVar14);
  puVar8 = (undefined8 *)(unaff_x20 + *(int *)(lVar17 + 0x5c));
  uStack_d8 = puVar8[1];
  local_e0 = (undefined *)*puVar8;
  uStack_c8 = puVar8[3];
  uVar7 = puVar8[2];
  local_c0 = *(undefined1 *)(puVar8 + 4);
  ppuVar12 = &local_b0;
  uStack_d0 = uVar7;
  local_b0 = local_e0;
  puStack_a8 = (undefined *)uStack_d8;
  local_a0 = uVar7;
  local_98 = uStack_c8;
  local_90 = local_c0;
  FUN_10000fdac(ppuVar12,FUN_10056e8e0);
  FUN_10055543c();
  FUN_10000fdac(&local_e0,FUN_100556128);
  _swift_release(ppuVar12);
  uVar15 = local_190;
  OVar13 = SwiftUI::ObservedObject::init(&local_e0,local_190,local_198);
  lVar18 = local_178;
  lVar17 = local_1b8;
  FUN_10023643c(local_1b8,local_178,&DAT_100781808);
  lVar22 = local_150;
  puVar3 = local_160;
  local_f8 = lVar18;
  (**(code **)(local_158 + 0x10))(local_160,local_150,lVar20);
  puStack_e8 = &local_118;
  local_f0 = puVar3;
  local_118 = uVar16;
  local_110 = uVar7;
  local_108 = OVar13.unknown;
  local_100 = uVar15;
  _swift_bridgeObjectRetain(uVar16);
  uVar7 = uVar15;
  _swift_retain();
  local_130 = local_170;
  local_128 = lVar20;
  local_120 = &DAT_100741bd8;
  FUN_10056fb3c();
  local_140 = local_1a8;
  local_148 = uVar7;
  FUN_10056fcd0();
  local_138 = uVar7;
  FUN_1000b5598(local_168,&local_f8,3,&local_130,&local_148);
  _swift_release(uVar15);
  _swift_bridgeObjectRelease(uVar16);
  pcVar2 = local_1a0;
  (*local_1a0)(lVar22,lVar20);
  FUN_10024dacc(lVar17,&DAT_100781808);
  uVar7 = local_118;
  _swift_release(local_100);
  _swift_bridgeObjectRelease(uVar7);
  (*pcVar2)(puVar3,lVar20);
  FUN_10024dacc(lVar18,&DAT_100781808);
  return;
}

