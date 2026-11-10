// rea decompile_all
// name: FUN_10002f484
// address: 0x10002f484
// body: available
// range: 0x10002f484-0x10002fa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002f484(undefined8 param_1,undefined8 *param_2,undefined8 param_3,CGFloat param_4,
                  CGFloat param_5,ShadowStyle param_6)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  ColorResource CVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  RGBColorSpace RVar8;
  RoundedCornerStyle RVar9;
  undefined7 extraout_var;
  undefined *puVar10;
  UnevenRoundedRectangle UVar11;
  CGFloat CVar12;
  undefined7 extraout_var_00;
  Color CVar13;
  Color CVar14;
  MatchedGeometryProperties MVar15;
  code *topRight;
  CGFloat radius;
  char *pcVar16;
  long extraout_x8;
  long extraout_x8_00;
  long lVar17;
  long extraout_x8_01;
  undefined *puVar18;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x12;
  long extraout_x12_00;
  undefined8 uVar19;
  long lVar20;
  double *pdVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  String SVar30;
  String SVar31;
  ColorResource local_1a0;
  double local_198;
  undefined *local_190 [4];
  long local_170;
  long local_168;
  long local_160;
  undefined *local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  double local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined8 uStack_a9;
  
  local_138 = param_1;
  RVar8 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  local_158 = (undefined *)CONCAT71(extraout_var,RVar8.value);
  local_168 = *(long *)(local_158 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_168 + 0x40));
  lVar17 = (long)&local_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_160 = lVar17;
  local_140 = (undefined *)SwiftUI::ShadowStyle::typeMetadataAccessor();
  local_148 = *(long *)(local_140 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_148 + 0x40));
  lVar17 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_150 = lVar17;
  local_190[0] = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_198 = *(double *)(local_190[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_198 + 0x40));
  puVar18 = (undefined *)(lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar10 = &DAT_10075fa30;
  local_1a0.unknown = puVar18;
  FUN_1000025c4();
  local_190[2] = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  puVar23 = (undefined8 *)(puVar18 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  UVar11 = SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar11.unknown + -8) + 0x40));
  pdVar21 = (double *)((long)puVar23 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = (long)pdVar21 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar20 - extraout_x12_00;
  puVar10 = &DAT_10075fa38;
  FUN_1000025c4();
  local_190[1] = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar22 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_10075fa40;
  FUN_1000025c4();
  local_190[3] = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  local_170 = lVar22 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  dVar29 = 8.0;
  if ((*(byte *)((long)param_2 + 0x12) & 1) == 0) {
    dVar29 = 13.0;
  }
  uStack_d8 = param_2[5];
  local_e0 = param_2[4];
  uStack_c8 = param_2[7];
  uStack_d0 = param_2[6];
  local_c0 = param_2[8];
  uStack_b8 = (undefined7)param_2[9];
  uStack_a9 = *(undefined8 *)((long)param_2 + 0x57);
  uStack_b1 = (undefined1)*(undefined8 *)((long)param_2 + 0x4f);
  uStack_b0 = (undefined7)((ulong)*(undefined8 *)((long)param_2 + 0x4f) >> 8);
  FUN_10002fe1c(&local_e0,FUN_10002e95c);
  FUN_1001879c8(&local_120);
  topRight = FUN_10002e9c0;
  CVar12.unknown = (undefined *)&local_e0;
  FUN_10002fe1c();
  bVar2 = *(byte *)((long)param_2 + 0x11);
  dVar25 = dVar29;
  if ((bVar2 & 1) == 0) {
    dVar25 = 40.0 - local_f0;
  }
  dVar28 = 40.0 - local_f0;
  if ((bVar2 & 1 & *(char *)((long)param_2 + 0x13) == '\0') == 0) {
    dVar28 = dVar29;
  }
  if (*(char *)((long)param_2 + 0x13) != '\x02') {
    dVar25 = dVar29;
  }
  dVar26 = dVar29;
  SwiftUI::RectangleCornerRadii::init(CVar12,(CGFloat)topRight,param_4,param_5);
  iVar3 = *(int *)(UVar11.unknown + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar9 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar9.value) + -8) + 0x68))
            ((long)pdVar21 + (long)iVar3,uVar1,CONCAT71(extraout_var_00,RVar9.value));
  *pdVar21 = dVar29;
  pdVar21[1] = dVar26;
  pdVar21[2] = dVar25;
  pdVar21[3] = dVar28;
  FUN_10002fe70(pdVar21,lVar20);
  FUN_10002fe70(lVar20,lVar17);
  if (DAT_100759d40 != -1) {
    _swift_once(&DAT_100759d40,FUN_1001baae8);
  }
  puVar10 = local_190[0];
  puVar18 = local_190[0];
  FUN_100009074(local_190[0],&DAT_100782d70);
  CVar4.unknown = local_1a0.unknown;
  (**(code **)((long)local_198 + 0x10))(local_1a0.unknown,puVar18,puVar10);
  CVar13 = SwiftUI::Color::init(CVar4);
  dVar29 = 1.0;
  if ((bVar2 & 1) == 0) {
    dVar29 = 0.75;
  }
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    dVar29 = 1.0;
  }
  CVar14 = SwiftUI::Color::opacity(dVar29,CVar13);
  _swift_release(CVar13.unknown);
  lVar20 = local_160;
  radius.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGBLinear_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700850
  ;
  CVar12.unknown = local_158;
  (**(code **)(local_168 + 0x68))(0,0x4030000000000000,local_160);
  CVar13 = SwiftUI::Color::init((RGBColorSpace)(__int8)lVar20,0.0,0.33);
  lVar20 = local_150;
  uVar27 = 0;
  SwiftUI::ShadowStyle::drop(CVar13,radius,CVar12,param_5,param_6);
  _swift_release(CVar13.unknown);
  puVar10 = local_140;
  lVar5 = local_148;
  (**(code **)(local_148 + 0x10))
            ((long)puVar23 + (long)*(int *)(local_190[2] + 0x24),lVar20,local_140);
  *puVar23 = CVar14.unknown;
  (**(code **)(lVar5 + 8))(lVar20,puVar10);
  FUN_10000fcd4(lVar17,lVar22);
  puVar10 = local_190[1];
  pcVar16 = &DAT_10075fa30;
  FUN_100009848(puVar23,lVar22 + *(int *)(local_190[1] + 0x34));
  *(undefined2 *)(lVar22 + *(int *)(puVar10 + 0x38)) = 0x100;
  FUN_100009a38(puVar23,&DAT_10075fa30);
  FUN_10000fd18(lVar17);
  uStack_128 = param_2[1];
  uVar24 = *param_2;
  local_130 = uVar24;
  local_120 = uVar24;
  uStack_118 = uStack_128;
  FUN_10000988c(&local_120);
  MVar15.unknown = (undefined *)0x67622d65746f6e2d;
  SVar30.bridgeObject = (void *)0xe800000000000000;
  SVar30.str = (char *)0x67622d65746f6e2d;
  SVar31.bridgeObject = param_5.unknown;
  SVar31.str = pcVar16;
  Swift::String::append(SVar30,SVar31);
  uVar7 = uStack_128;
  uVar6 = local_130;
  uVar19 = param_2[3];
  MVar15 = SwiftUI::MatchedGeometryProperties::get_frame(MVar15);
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar15.unknown);
  lVar17 = local_170;
  FUN_100009848(lVar22,local_170,&DAT_10075fa38);
  puVar23 = (undefined8 *)(lVar17 + *(int *)(local_190[3] + 0x24));
  *puVar23 = uVar6;
  puVar23[1] = uVar7;
  puVar23[2] = uVar19;
  *(int *)(puVar23 + 3) = (int)MVar15.unknown;
  puVar23[4] = uVar24;
  puVar23[5] = uVar27;
  *(undefined1 *)(puVar23 + 6) = 1;
  FUN_100009a38(lVar22,&DAT_10075fa38);
  FUN_100009a74(lVar17,local_138,&DAT_10075fa40);
  return;
}

