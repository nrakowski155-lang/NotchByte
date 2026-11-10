// rea decompile_all
// name: FUN_1000ab7c4
// address: 0x1000ab7c4
// body: available
// range: 0x1000ab7c4-0x1000ac7df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000ac284 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000ab7c4(long param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined4 param_6,uint param_7,long param_8)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  ImageResource IVar6;
  ColorResource CVar7;
  ulong uVar8;
  bool bVar9;
  ResizingMode RVar10;
  Design DVar11;
  RoundedCornerStyle RVar12;
  State SVar13;
  Capsule CVar14;
  undefined *puVar15;
  Weight WVar16;
  Font FVar17;
  Font FVar18;
  Color CVar19;
  UnitPoint UVar20;
  AnyTransition AVar21;
  Image IVar22;
  EdgeInsets capInsets;
  _FrameLayout _Var23;
  UnitPoint UVar24;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar25;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  undefined *puVar26;
  long extraout_x8_13;
  long lVar27;
  long extraout_x8_14;
  long extraout_x8_15;
  long lVar28;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar29;
  Image IVar30;
  Width WVar31;
  Set SVar32;
  Set SVar33;
  ulong uVar34;
  Width WVar35;
  code *pcVar36;
  Alignment AVar37;
  Color CVar38;
  CGFloat size;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 in_d3;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [8];
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [8];
  undefined8 auStack_2b0 [2];
  ImageResource aIStack_2a0 [2];
  long local_290 [2];
  undefined *local_280;
  EdgeInsets local_278;
  long local_270;
  undefined *local_268;
  long local_260;
  undefined *local_258;
  undefined *local_250;
  long local_248;
  undefined *local_240;
  ColorResource local_238;
  undefined *local_230;
  undefined *local_228;
  undefined *local_220;
  long local_218;
  undefined *local_210;
  long local_208;
  undefined *local_200;
  long local_1f8;
  undefined *local_1f0;
  undefined *local_1e8;
  long local_1e0;
  undefined *local_1d8;
  undefined *local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  long local_190;
  long local_188;
  undefined1 local_180;
  undefined *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined *puStack_130;
  undefined8 local_128;
  undefined *local_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  local_1a0 = CONCAT44(local_1a0._4_4_,param_6);
  local_250 = param_2;
  local_248 = param_3;
  local_1b0 = param_1;
  local_1a8 = param_8;
  local_198 = param_4;
  RVar10 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  local_268 = (undefined *)CONCAT71((int7)((ulong)param_2 >> 8),RVar10.value);
  local_270 = *(long *)(local_268 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_270 + 0x40));
  puVar25 = (undefined *)((long)aIStack_2a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_278.unknown = puVar25;
  local_280 = (undefined *)DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  local_290[1] = *(long *)(local_280 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_290[1] + 0x40));
  lVar28 = (long)puVar25 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_290[0] = lVar28;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar25 = (undefined *)(lVar28 - extraout_x12);
  aIStack_2a0[1].unknown = puVar25;
  CVar14 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar14.unknown + -8) + 0x40));
  lVar28 = (long)puVar25 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_1b8 = lVar28;
  local_220 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_218 = *(long *)(local_220 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_218 + 0x40));
  puVar25 = (undefined *)(lVar28 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_238.unknown = puVar25;
  local_258 = (undefined *)SwiftUI::Font::Width::typeMetadataAccessor();
  local_260 = *(long *)(local_258 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_260 + 0x40));
  WVar35.unknown = puVar25 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  WVar31.unknown = WVar35.unknown + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_100763ae8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar29 = (long)WVar31.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar25 = &DAT_100763af0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  SVar32.unknown = (undefined *)(lVar29 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  puVar15 = &DAT_100763af8;
  FUN_1000025c4();
  local_240 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  SVar33.unknown = SVar32.unknown + -(extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b00;
  FUN_1000025c4();
  local_230 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  CVar38.unknown = SVar33.unknown + -(extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b08;
  FUN_1000025c4();
  local_228 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  AVar37.unknown = CVar38.unknown + -(extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b10;
  FUN_1000025c4();
  local_210 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar28 = (long)AVar37.unknown - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b18;
  local_208 = lVar28;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar28 = lVar28 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b20;
  local_1f8 = lVar28;
  FUN_1000025c4();
  local_200 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  puVar26 = (undefined *)(lVar28 - (extraout_x8_12 + 0xfU & 0xfffffffffffffff0));
  puVar15 = &DAT_100763b28;
  local_1e8 = puVar26;
  FUN_1000025c4();
  local_1f0 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar27 = (long)puVar26 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b30;
  local_1c0 = lVar27;
  FUN_1000025c4();
  local_1d0 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar27 = lVar27 - (extraout_x8_14 + 0xfU & 0xfffffffffffffff0);
  puVar15 = &DAT_100763b38;
  local_1c8 = lVar27;
  FUN_1000025c4();
  local_1d8 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar27 = lVar27 - (extraout_x8_15 + 0xfU & 0xfffffffffffffff0);
  local_190 = lVar27;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar27 = lVar27 - extraout_x12_00;
  local_1e0 = lVar27;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar28 = local_248;
  lVar27 = lVar27 - extraout_x12_01;
  WVar16.unknown = local_250;
  local_248 = param_5;
  local_188 = lVar27;
  FUN_1000ac7e0(lVar29,local_250,lVar28,local_198,param_5,local_1a0 & 0xffffffff);
  size.unknown = (undefined *)0x402a000000000000;
  SwiftUI::Font::Weight::get_medium(WVar16);
  DVar11 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar28 = CONCAT71((int7)((ulong)WVar16.unknown >> 8),DVar11.value);
  (**(code **)(*(long *)(lVar28 + -8) + 0x38))(WVar31.unknown,1,1,lVar28);
  FVar17 = SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(WVar31.unknown,&DAT_10075e588);
  local_198 = CONCAT44(local_198._4_4_,param_7);
  if ((param_7 & 1) == 0) {
    SwiftUI::Font::Width::get_standard(WVar31);
  }
  else {
    SwiftUI::Font::Width::get_condensed(WVar31);
  }
  FVar18 = SwiftUI::Font::width(WVar35,FVar17);
  _swift_release(FVar17.unknown);
  (**(code **)(local_260 + 8))(WVar35.unknown,local_258);
  puVar15 = &DAT_1006182d0;
  _swift_getKeyPath();
  FUN_100009848(lVar29,SVar32.unknown,&DAT_100763ae8);
  iVar5 = *(int *)(puVar25 + 0x24);
  *(undefined **)(SVar32.unknown + iVar5) = puVar15;
  *(undefined **)((long)(SVar32.unknown + iVar5) + 8) = FVar18.unknown;
  FUN_100009a38(lVar29,&DAT_100763ae8);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  puVar25 = local_220;
  puVar15 = local_220;
  FUN_100009074(local_220,&DAT_100782d58);
  CVar7.unknown = local_238.unknown;
  pcVar36 = *(code **)(local_218 + 0x10);
  (*pcVar36)(local_238.unknown,puVar15,puVar25);
  CVar19 = SwiftUI::Color::init(CVar7);
  FUN_100009848(SVar32.unknown,SVar33.unknown,&DAT_100763af0);
  *(undefined **)(SVar33.unknown + *(int *)(local_240 + 0x24)) = CVar19.unknown;
  FUN_100009a38(SVar32.unknown,&DAT_100763af0);
  SVar32 = SwiftUI::Edge::Set::get_horizontal(SVar32);
  uVar34 = local_198;
  bVar9 = (local_198 & 1) == 0;
  uVar40 = 0;
  uVar39 = 0x4018000000000000;
  if (bVar9) {
    uVar39 = 0;
  }
  uVar42 = 0x4008000000000000;
  uVar45 = 0x4008000000000000;
  if (bVar9) {
    uVar45 = 0;
  }
  SwiftUI::EdgeInsets::init((CGFloat)SVar32.unknown);
  uVar41 = uVar40;
  uVar43 = uVar42;
  uVar44 = in_d3;
  FUN_100009848(SVar33.unknown,CVar38.unknown,&DAT_100763af8);
  puVar1 = CVar38.unknown + *(int *)(local_230 + 0x24);
  *puVar1 = (char)SVar32.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar39;
  *(undefined8 *)(puVar1 + 0x10) = uVar40;
  *(undefined8 *)(puVar1 + 0x18) = uVar42;
  *(undefined8 *)(puVar1 + 0x20) = in_d3;
  puVar1[0x28] = 0;
  FUN_100009a38(SVar33.unknown,&DAT_100763af8);
  SVar32 = SwiftUI::Edge::Set::get_vertical(SVar33);
  SwiftUI::EdgeInsets::init((CGFloat)SVar32.unknown);
  FUN_100009848(CVar38.unknown,AVar37.unknown,&DAT_100763b00);
  puVar1 = AVar37.unknown + *(int *)(local_228 + 0x24);
  *puVar1 = (char)SVar32.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar45;
  *(undefined8 *)(puVar1 + 0x10) = uVar41;
  *(undefined8 *)(puVar1 + 0x18) = uVar43;
  *(undefined8 *)(puVar1 + 0x20) = uVar44;
  puVar1[0x28] = 0;
  FUN_100009a38(CVar38.unknown,&DAT_100763b00);
  if ((uVar34 & 1) == 0) {
    uVar39 = 0x3ff0000000000000;
    CVar38 = SwiftUI::Color::get_clear(CVar38);
  }
  else {
    (*pcVar36)(CVar7.unknown,puVar15,puVar25);
    CVar19 = SwiftUI::Color::init(CVar7);
    CVar38 = SwiftUI::Color::opacity(0.25,CVar19);
    _swift_release(CVar19.unknown);
    uVar39 = 0x3fe0000000000000;
  }
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar12 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar29 = local_1b8;
  lVar28 = CONCAT71((int7)((ulong)CVar38.unknown >> 8),RVar12.value);
  (**(code **)(*(long *)(lVar28 + -8) + 0x68))(local_1b8,uVar3,lVar28);
  lVar28 = local_208;
  puVar2 = (undefined8 *)(local_208 + *(int *)(local_210 + 0x24));
  puVar25 = &DAT_100763b40;
  FUN_1000025c4();
  puVar15 = PTR_typeMetadataAccessor_100700bf0;
  FUN_100009368(lVar29,(long)puVar2 + (long)*(int *)(puVar25 + 0x34),
                PTR_typeMetadataAccessor_100700bf0);
  *puVar2 = CVar38.unknown;
  *(undefined2 *)((long)puVar2 + (long)*(int *)(puVar25 + 0x38)) = 0x100;
  puVar25 = &DAT_100763b08;
  FUN_100009848(AVar37.unknown,lVar28,&DAT_100763b08);
  FUN_100014e90(lVar29,puVar15);
  FUN_100009a38();
  AVar37 = SwiftUI::Alignment::get_center(AVar37);
  *(undefined **)(lVar27 + -0x10) = AVar37.unknown;
  *(undefined **)(lVar27 + -8) = puVar25;
  *(undefined1 *)(lVar27 + -0x18) = 1;
  *(undefined8 *)(lVar27 + -0x20) = 0;
  *(undefined1 *)(lVar27 + -0x28) = 1;
  *(undefined8 *)(lVar27 + -0x30) = 0;
  lVar27 = local_1f8;
  FUN_1000c0f54(local_1f8,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar28,&DAT_100763b10);
  lVar28 = 0;
  FUN_1000aa4ac();
  puVar1 = (undefined1 *)(local_1a8 + *(int *)(lVar28 + 0x1c));
  uVar4 = *puVar1;
  uVar34 = *(ulong *)(puVar1 + 8);
  local_118 = uVar34;
  local_120._0_1_ = uVar4;
  FUN_1000025c4();
  SVar13.unfulfilled = (Array<undefined>)lVar28;
  SwiftUI::State::get_wrappedValue(SVar13);
  UVar20.unknown = local_1e8;
  uVar40 = 0x3ff4000000000000;
  uVar45 = 0x3ff4000000000000;
  if ((char)local_178 == '\0') {
    uVar45 = 0;
  }
  FUN_100009848(lVar27,local_1e8,&DAT_100763b18);
  iVar5 = *(int *)(local_200 + 0x24);
  *(undefined8 *)(UVar20.unknown + iVar5) = uVar45;
  *(undefined1 *)((long)(UVar20.unknown + iVar5) + 8) = 0;
  FUN_100009a38(lVar27,&DAT_100763b18);
  local_120 = (undefined *)CONCAT71(local_120._1_7_,uVar4);
  local_118 = uVar34;
  SwiftUI::State::get_wrappedValue(SVar13);
  lVar28 = local_1c0;
  local_168 = 0x3fd3333333333333;
  uVar45 = local_168;
  if ((char)local_178 == '\0') {
    uVar45 = uVar39;
  }
  FUN_100009848(UVar20.unknown,local_1c0,&DAT_100763b20);
  *(undefined8 *)(lVar28 + *(int *)(local_1f0 + 0x24)) = uVar45;
  FUN_100009a38(UVar20.unknown,&DAT_100763b20);
  UVar20 = SwiftUI::UnitPoint::get_center(UVar20);
  local_120 = (undefined *)0x4038000000000000;
  local_118 = local_118 & 0xffffffffffffff00;
  local_110 = local_168;
  uStack_108 = uVar40;
  UVar20 = SwiftUI::UnitPoint::get_center(UVar20);
  local_178 = (undefined *)0x4038000000000000;
  uStack_170 = CONCAT71(uStack_170._1_7_,1);
  uStack_160 = uVar40;
  FUN_1000090c8();
  AVar21 = SwiftUI::AnyTransition::_modifier
                     (UVar20.unknown,&local_178,&DAT_100706380,UVar20.unknown);
  lVar27 = local_1c8;
  FUN_100009848(lVar28,local_1c8,&DAT_100763b28);
  *(undefined **)(lVar27 + *(int *)(local_1d0 + 0x24)) = AVar21.unknown;
  FUN_100009a38(lVar28,&DAT_100763b28);
  lVar28 = local_1e0;
  FUN_100009848(lVar27,local_1e0,&DAT_100763b30);
  *(byte *)(lVar28 + *(int *)(local_1d8 + 0x34)) = (byte)local_198 & 1;
  FUN_100009a38(lVar27,&DAT_100763b30);
  FUN_1000ad824(lVar28,local_188);
  local_120 = (undefined *)CONCAT71(local_120._1_7_,uVar4);
  local_118 = uVar34;
  SwiftUI::State::get_wrappedValue(SVar13);
  IVar30.unknown = (undefined *)0x0;
  if ((char)local_178 == '\x01') {
    local_1a8 = 0;
    puStack_d8 = (undefined *)0x0;
    uVar39 = 0;
    local_198 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    local_e0 = 0;
    if (local_248 != 0) {
      if (((uint)local_1a0 & 0xff) < 2) {
        if ((local_1a0 & 0xff) == 0) {
          if (DAT_100759dc0 != -1) {
            _swift_once(&DAT_100759dc0,FUN_1001bb4d0);
          }
          puVar25 = &DAT_100782ef0;
        }
        else {
          if (DAT_100759de8 != -1) {
            _swift_once(&DAT_100759de8,FUN_1001bb7cc);
          }
          puVar25 = &DAT_100782f68;
        }
      }
      else if (((uint)local_1a0 & 0xff) == 2) {
        if (DAT_100759dd0 != -1) {
          _swift_once(&DAT_100759dd0,FUN_1001bb604);
        }
        puVar25 = &DAT_100782f20;
      }
      else {
        if (DAT_100759dd8 != -1) {
          _swift_once(&DAT_100759dd8,FUN_1001bb698);
        }
        puVar25 = &DAT_100782f38;
      }
      puVar15 = local_280;
      puVar26 = local_280;
      FUN_100009074(local_280,puVar25);
      lVar27 = local_290[1];
      lVar28 = local_290[0];
      (**(code **)(local_290[1] + 0x10))(local_290[0],puVar26,puVar15);
      IVar6.unknown = aIStack_2a0[1].unknown;
      (**(code **)(lVar27 + 0x20))(aIStack_2a0[1].unknown,lVar28,puVar15);
      IVar22 = SwiftUI::Image::init(IVar6);
      puVar25 = local_268;
      lVar28 = local_270;
      capInsets.unknown = local_278.unknown;
      IVar30.unknown = local_268;
      (**(code **)(local_270 + 0x68))
                (local_278.unknown,
                 *(undefined4 *)
                  PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
                );
      uVar39 = 0;
      uVar40 = 0;
      IVar30 = SwiftUI::Image::resizable(capInsets,(ResizingMode)(__int8)IVar22.unknown,IVar30);
      _swift_release(IVar22.unknown);
      (**(code **)(lVar28 + 8))(capInsets.unknown,puVar25);
      SwiftUI::Alignment::get_center((Alignment)capInsets.unknown);
      _Var23 = SwiftUI::_FrameLayout::_init((Alignment)0x0);
      local_180 = 1;
      local_1a8 = local_c8;
      local_198 = 1;
      UVar24 = SwiftUI::UnitPoint::get_center(_Var23.unknown);
      local_120 = (undefined *)0x4038000000000000;
      local_118 = local_118 & 0xffffffffffffff00;
      local_110 = uVar39;
      uStack_108 = uVar40;
      SwiftUI::UnitPoint::get_center(UVar24);
      local_178 = (undefined *)0x4038000000000000;
      uStack_170 = CONCAT71(uStack_170._1_7_,1);
      local_168 = uVar39;
      uStack_160 = uVar40;
      puStack_d8 = (undefined *)
                   SwiftUI::AnyTransition::_modifier
                             (UVar24.unknown,&local_178,&DAT_100706380,UVar20.unknown);
      uVar39 = 0x3feccccccccccccd;
      uStack_e8 = local_a8;
      local_f0 = uStack_b0;
      local_100 = uStack_c0;
      uStack_f8 = local_b8;
      local_e0 = uStack_a0;
    }
  }
  else {
    local_1a8 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    local_f0 = 0;
    uStack_e8 = 0;
    local_e0 = 0;
    puStack_d8 = (undefined *)0x0;
    uVar39 = 0;
    local_198 = 0;
  }
  lVar29 = local_190;
  local_1a0 = uVar39;
  FUN_100009848(local_188,local_190,&DAT_100763b38);
  lVar27 = local_1a8;
  lVar28 = local_1b0;
  FUN_100009848(lVar29,local_1b0,&DAT_100763b38);
  puVar25 = &DAT_100763b48;
  FUN_1000025c4();
  uVar8 = local_198;
  uVar34 = local_1a0;
  puVar2 = (undefined8 *)(lVar28 + *(int *)(puVar25 + 0x30));
  uStack_170 = 0;
  local_168 = local_198;
  uStack_160 = lVar27;
  local_128 = local_1a0;
  puVar2[10] = local_1a0;
  puVar2[1] = 0;
  *puVar2 = IVar30.unknown;
  puVar2[3] = lVar27;
  puVar2[2] = local_198;
  puVar2[5] = uStack_f8;
  puVar2[4] = local_100;
  puVar2[7] = uStack_e8;
  puVar2[6] = local_f0;
  puVar2[9] = puStack_d8;
  puVar2[8] = local_e0;
  local_178 = IVar30.unknown;
  local_158 = local_100;
  uStack_150 = uStack_f8;
  local_148 = local_f0;
  uStack_140 = uStack_e8;
  local_138 = local_e0;
  puStack_130 = puStack_d8;
  FUN_1000ad898(&local_178,FUN_1000ad86c);
  FUN_100009a38(local_188,&DAT_100763b38);
  local_118 = 0;
  local_110 = uVar8;
  uStack_108 = lVar27;
  local_d0 = uVar34;
  local_120 = IVar30.unknown;
  FUN_1000ad898(&local_120,FUN_1000ad8ec);
  FUN_100009a38(local_190,&DAT_100763b38);
  return;
}

