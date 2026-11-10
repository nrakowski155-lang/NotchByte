// rea decompile_all
// name: FUN_1000db08c
// address: 0x1000db08c
// body: available
// range: 0x1000db08c-0x1000db84f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000db4dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000db08c(undefined8 *param_1,Text param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,undefined8 param_7,uint param_8,Set param_9
                  )

{
  _CocoaArrayWrapper _Var1;
  undefined1 uVar2;
  undefined1 uVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  Set SVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined **ppuVar13;
  Text TVar14;
  Alignment AVar15;
  Color CVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar22;
  long extraout_x12;
  HorizontalAlignment HVar23;
  undefined *puVar24;
  undefined8 uVar25;
  __int64 _Var26;
  long lVar27;
  undefined *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  String stringLiteral;
  String stringLiteral_00;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [8];
  undefined8 uStack_2a0;
  undefined1 auStack_298 [8];
  undefined8 auStack_290 [4];
  long lStack_270;
  undefined8 uStack_268;
  long local_260;
  undefined *local_258;
  uint local_250;
  undefined4 local_24c;
  undefined *local_248 [3];
  long local_230 [2];
  undefined *local_220 [15];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined *local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined *local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  uint7 uStack_137;
  undefined1 uStack_130;
  undefined *local_128;
  undefined *puStack_120;
  undefined1 local_118;
  undefined *local_110;
  undefined1 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_9e;
  undefined1 uStack_9b;
  undefined3 uStack_9a;
  undefined4 local_97;
  undefined1 uStack_94;
  undefined3 uStack_93;
  
  puVar17 = &DAT_100765130;
  local_220[0] = (undefined *)param_1;
  FUN_1000025c4();
  local_248[2] = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar27 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar29 = (undefined8 *)((long)&local_260 + lVar27);
  puVar17 = &DAT_100765138;
  FUN_1000025c4();
  local_258 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  puVar30 = (undefined8 *)((long)puVar29 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar17 = &DAT_100765140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar22 = (long)puVar30 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_230[1] = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12;
  puVar17 = (undefined *)0xee003a656372756f;
  stringLiteral.bridgeObject = (void *)0xee003a656372756f;
  stringLiteral.str = (char *)0x7320726f7272694d;
  local_230[0] = lVar22;
  LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar22 + -8) = 0x100;
  *(undefined8 *)(lVar22 + -0x10) = 0;
  param_8 = param_8 & 1;
  TVar5 = SwiftUI::Text::_init(LVar4);
  SwiftUI::Font::Weight::get_medium((Weight)TVar5.unknown);
  uVar18 = 0;
  TVar14 = TVar5;
  CVar16.unknown = puVar17;
  local_248[1] = (undefined *)SwiftUI::Text::_fontWeight(param_2);
  local_248[0] = (undefined *)uVar18;
  local_220[1] = CVar16.unknown;
  FUN_10000e010(TVar5.unknown,puVar17,param_8 & 1);
  _swift_bridgeObjectRelease();
  SVar6 = SwiftUI::Edge::Set::get_leading(param_9);
  local_24c = SUB84(SVar6.unknown,0);
  uVar18 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar6.unknown);
  local_250 = (uint)TVar14.unknown & 1;
  local_128 = (undefined *)CONCAT71(local_128._1_7_,(char)local_250);
  local_178 = (undefined *)((ulong)local_178 & 0xffffffffffffff00);
  puVar28 = (undefined *)param_6[2];
  puVar7 = puVar28;
  _swift_retain();
  FUN_100187fb0();
  _swift_release(puVar28);
  puVar17 = &DAT_10061a8d8;
  _swift_getKeyPath(&DAT_10061a8d8);
  puVar8 = &DAT_100761158;
  local_128 = puVar7;
  FUN_100002a04(&DAT_100761158,FUN_100138cbc,&TargetProtocolConformanceDescriptor_10061ff40);
  puVar21 = puVar8;
  Observation::ObservationRegistrar::_access(&local_128,puVar17);
  uVar20 = (uint)puVar21;
  _swift_release(puVar17);
                    /* WARNING: Load size is inaccurate */
  HVar23.unknown = puVar7[0x10];
  _swift_bridgeObjectRetain(HVar23.unknown);
  _swift_release(puVar7);
  if ((ulong)HVar23.unknown >> 0x3e == 0) {
    _Var26 = *(long *)(((ulong)HVar23.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = HVar23.unknown & 0xffffffffffffff8;
    if ((long)HVar23.unknown < 0) {
      _Var1.unknown = HVar23.unknown;
    }
    _Var26 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease();
  if (_Var26 == 0) {
    uVar19 = 0x80000001005a5750;
    stringLiteral_00.bridgeObject = (void *)0x80000001005a5750;
    stringLiteral_00.str = (char *)0xd00000000000001a;
    LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
    *(undefined2 *)(lVar22 + -8) = 0x100;
    *(undefined8 *)(lVar22 + -0x10) = 0;
    uVar20 = uVar20 & 1;
    TVar14 = SwiftUI::Text::_init(LVar4);
    uVar25 = uVar19;
    AVar15 = SwiftUI::Alignment::get_center(TVar14.unknown);
    *(undefined **)(lVar22 + -8) = CVar16.unknown;
    *(char *)(lVar22 + -0x10) = (char)(uVar20 & 1);
    *(undefined **)(lVar22 + -0x20) = TVar14.unknown;
    *(undefined8 *)(lVar22 + -0x18) = uVar19;
    *(undefined **)(lVar22 + -0x30) = AVar15.unknown;
    *(undefined8 *)(lVar22 + -0x28) = uVar25;
    *(undefined1 *)(lVar22 + -0x38) = 1;
    *(undefined8 *)(lVar22 + -0x40) = 0;
    *(undefined1 *)(lVar22 + -0x48) = 1;
    *(undefined8 *)(lVar22 + -0x50) = 0;
    FUN_1000c00f4(local_220 + 3,0x4069000000000000,0,0,1,0x7ff0000000000000,0,0,1);
    FUN_10000e010(TVar14.unknown,uVar19,uVar20 & 1);
    _swift_bridgeObjectRelease();
    SVar6.unknown = (undefined *)SwiftUI::Color::get_gray(CVar16);
    CVar16 = SwiftUI::Color::opacity(0.2,(Color)SVar6.unknown);
    _swift_release();
    SVar6 = SwiftUI::Edge::Set::get_all(SVar6);
    puVar30[0xd] = uStack_1a0;
    puVar30[0xc] = local_1a8;
    puVar30[0xf] = uStack_190;
    puVar30[0xe] = local_198;
    puVar30[0x11] = uStack_180;
    puVar30[0x10] = local_188;
    puVar30[5] = local_220[8];
    puVar30[4] = local_220[7];
    puVar30[7] = local_220[10];
    puVar30[6] = local_220[9];
    puVar30[9] = local_220[0xc];
    puVar30[8] = local_220[0xb];
    puVar30[0xb] = local_220[0xe];
    puVar30[10] = local_220[0xd];
    puVar30[1] = local_220[4];
    *puVar30 = local_220[3];
    puVar30[3] = local_220[6];
    puVar30[2] = local_220[5];
    puVar30[0x12] = CVar16.unknown;
    *(char *)(puVar30 + 0x13) = (char)SVar6.unknown;
    _swift_storeEnumTagMultiPayload(puVar30,local_258,0);
    FUN_1000025c4(&DAT_1007651c0);
    FUN_1000dc444();
    FUN_100009b40(&DAT_1007651d0,&DAT_100765130,
                  PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
    lVar27 = local_230[0];
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar30);
  }
  else {
    HVar23 = SwiftUI::HorizontalAlignment::get_leading(HVar23);
    *puVar29 = HVar23.unknown;
    *(undefined8 *)((long)&local_258 + lVar27) = 0x4010000000000000;
    *(undefined1 *)((long)&local_250 + lVar27) = 0;
    puVar17 = &DAT_100765148;
    FUN_1000025c4();
    local_260 = (long)*(int *)(puVar17 + 0x2c);
    puVar7 = puVar28;
    _swift_retain();
    FUN_100187fb0();
    _swift_release(puVar28);
    puVar17 = &DAT_10061a8d8;
    _swift_getKeyPath(&DAT_10061a8d8);
    local_128 = puVar7;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook13CameraManager::__observationRegistrar,&local_128,puVar17,puVar8);
    _swift_release(puVar17);
    puVar24 = *(undefined **)(puVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar24);
    _swift_release(puVar7);
    puVar17 = &DAT_10061a908;
    local_178 = puVar24;
    _swift_getKeyPath(&DAT_10061a908);
    uStack_a8 = param_6[1];
    local_b0 = *param_6;
    uVar25 = param_6[4];
    uStack_c8 = param_6[6];
    local_d0 = param_6[5];
    local_c0 = *(undefined1 *)(param_6 + 7);
    puVar7 = &DAT_10070d150;
    _swift_allocObject(&DAT_10070d150,0x49,7);
    uVar19 = *param_6;
    uVar32 = param_6[3];
    uVar31 = param_6[2];
    *(undefined8 *)(puVar7 + 0x18) = param_6[1];
    *(undefined8 *)(puVar7 + 0x10) = uVar19;
    *(undefined8 *)(puVar7 + 0x28) = uVar32;
    *(undefined8 *)(puVar7 + 0x20) = uVar31;
    uVar19 = param_6[4];
    *(undefined8 *)(puVar7 + 0x38) = param_6[5];
    *(undefined8 *)(puVar7 + 0x30) = uVar19;
    uVar19 = *(undefined8 *)((long)param_6 + 0x29);
    *(undefined8 *)(puVar7 + 0x41) = *(undefined8 *)((long)param_6 + 0x31);
    *(undefined8 *)(puVar7 + 0x39) = uVar19;
    _swift_retain(puVar28);
    FUN_100057608(&local_b0);
    _swift_retain(uVar25);
    FUN_100043584(&local_d0);
    puVar28 = &DAT_100765150;
    FUN_1000025c4(&DAT_100765150);
    puVar24 = &DAT_100765158;
    FUN_1000025c4(&DAT_100765158);
    puVar9 = &DAT_100765160;
    FUN_100009b40(&DAT_100765160,&DAT_100765150,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar10 = &DAT_100765168;
    FUN_100002a04(&DAT_100765168,FUN_10001eca8,
                  PTR_ObjectiveC____C__NSObject_>Swift__Hashable_100702df8);
    puVar11 = &DAT_100765170;
    FUN_100003dcc();
    puVar12 = puVar11;
    FUN_1000dc28c();
    ppuVar13 = &local_128;
    local_128 = puVar11;
    puStack_120 = puVar12;
    _swift_getOpaqueTypeConformance2
              (ppuVar13,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
               ,1);
    *(undefined ***)(lVar22 + -0x10) = ppuVar13;
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              ((long)puVar29 + local_260,ppuVar13,puVar17,FUN_1000dc284,puVar7,puVar28,puVar24,
               puVar9,puVar10);
    FUN_100009848(puVar29,puVar30,&DAT_100765130);
    _swift_storeEnumTagMultiPayload(puVar30,local_258,1);
    FUN_1000025c4(&DAT_1007651c0);
    FUN_1000dc444();
    FUN_100009b40(&DAT_1007651d0,&DAT_100765130,
                  PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
    lVar27 = local_230[0];
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar30);
    FUN_100009a38(puVar29,&DAT_100765130);
  }
  lVar22 = local_230[1];
  FUN_100009848(lVar27,local_230[1],&DAT_100765140);
  puVar24 = local_220[0];
  puVar28 = local_248[1];
  puVar7 = local_248[0];
  local_178 = local_248[1];
  uStack_170 = local_248[0];
  uVar2 = (undefined1)local_250;
  local_168._1_3_ = (undefined3)local_97;
  local_168 = CONCAT31(local_168._1_3_,uVar2);
  uStack_164 = CONCAT31(uStack_93,uStack_94);
  local_160 = local_220[1];
  uVar3 = (undefined1)local_24c;
  local_158._1_3_ = (undefined3)local_9e;
  local_158 = CONCAT31(local_158._1_3_,uVar3);
  uStack_154 = CONCAT31(uStack_9a,uStack_9b);
  local_140 = (undefined1)param_4;
  uStack_13f = (undefined7)((ulong)param_4 >> 8);
  uStack_138 = (undefined1)param_5;
  uStack_137 = (uint7)((ulong)param_5 >> 8);
  uStack_130 = 0;
  *(ulong *)((long)local_220[0] + 0x41) = (ulong)uStack_137;
  *(ulong *)((long)local_220[0] + 0x39) = CONCAT17(uStack_138,uStack_13f);
  *(undefined8 *)((long)local_220[0] + 0x28) = uVar18;
  *(ulong *)((long)local_220[0] + 0x20) = CONCAT44(uStack_154,local_158);
  *(undefined8 *)((long)local_220[0] + 0x38) = param_4;
  *(undefined8 *)((long)local_220[0] + 0x30) = param_3;
  *(undefined **)((long)local_220[0] + 8) = local_248[0];
  *(undefined **)local_220[0] = local_248[1];
  *(undefined **)((long)local_220[0] + 0x18) = local_220[1];
  *(ulong *)((long)local_220[0] + 0x10) = CONCAT44(uStack_164,local_168);
  puVar17 = &DAT_1007651d8;
  uStack_150 = uVar18;
  uStack_148 = param_3;
  FUN_1000025c4();
  FUN_100009848(lVar22,(long)puVar24 + (long)*(int *)(puVar17 + 0x30),&DAT_100765140);
  FUN_10002e2b8(&local_178);
  FUN_100009a38(lVar27,&DAT_100765140);
  FUN_100009a38(lVar22,&DAT_100765140);
  local_128 = puVar28;
  puStack_120 = puVar7;
  local_110 = local_220[1];
  local_e0 = 0;
  local_118 = uVar2;
  local_108 = uVar3;
  local_100 = uVar18;
  uStack_f8 = param_3;
  local_f0 = param_4;
  uStack_e8 = param_5;
  FUN_1000202dc(&local_128);
  return;
}

