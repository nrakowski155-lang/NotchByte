// rea decompile_all
// name: FUN_10002f124
// address: 0x10002f124
// body: available
// range: 0x10002f124-0x10002f483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002f124(undefined8 param_1,undefined8 *param_2,undefined8 param_3,CGFloat param_4,
                  CGFloat param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  RoundedCornerStyle RVar6;
  UnevenRoundedRectangle UVar7;
  undefined *puVar8;
  undefined *puVar9;
  CGFloat topLeft;
  undefined7 extraout_var;
  Color CVar11;
  MatchedGeometryProperties MVar12;
  code *topRight;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  Color CVar13;
  undefined8 uVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  String SVar26;
  String SVar27;
  double adStack_140 [10];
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
  char *pcVar10;
  
  adStack_140[1] = (double)param_1;
  UVar7 = SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar7.unknown + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pdVar15 = (double *)((long)adStack_140 + lVar4);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar13.unknown = (undefined *)((long)pdVar15 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)CVar13.unknown - extraout_x12_00;
  puVar8 = &DAT_10075fa20;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar16 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10075fa28;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar17 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  dVar24 = 8.0;
  if ((*(byte *)((long)param_2 + 0x12) & 1) == 0) {
    dVar24 = 13.0;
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
  FUN_1001879c8(adStack_140 + 4);
  topRight = FUN_10002e9c0;
  topLeft.unknown = (undefined *)&local_e0;
  FUN_10002fe1c();
  bVar5 = (*(byte *)((long)param_2 + 0x11) & 1) == 0;
  dVar20 = dVar24;
  if (bVar5) {
    dVar20 = 40.0 - local_f0;
  }
  dVar25 = 1.0;
  if (bVar5) {
    dVar25 = 0.75;
  }
  dVar23 = 40.0 - local_f0;
  if ((*(byte *)((long)param_2 + 0x11) & 1 & *(char *)((long)param_2 + 0x13) == '\0') == 0) {
    dVar23 = dVar24;
  }
  if (*(char *)((long)param_2 + 0x13) != '\x02') {
    dVar20 = dVar24;
  }
  dVar21 = dVar24;
  SwiftUI::RectangleCornerRadii::init(topLeft,(CGFloat)topRight,param_4,param_5);
  iVar3 = *(int *)(UVar7.unknown + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  dVar22 = dVar21;
  RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  pcVar10 = (char *)CONCAT71(extraout_var,RVar6.value);
  (**(code **)(*(long *)(pcVar10 + -8) + 0x68))((long)pdVar15 + (long)iVar3,uVar2);
  *pdVar15 = dVar24;
  *(double *)((long)adStack_140 + lVar4 + 8) = dVar21;
  *(double *)((long)adStack_140 + lVar4 + 0x10) = dVar20;
  *(double *)((long)adStack_140 + lVar4 + 0x18) = dVar23;
  FUN_10002fe70(pdVar15,CVar13.unknown);
  FUN_10002fe70(CVar13.unknown,lVar18);
  CVar13 = SwiftUI::Color::get_black(CVar13);
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    dVar25 = 1.0;
  }
  CVar11 = SwiftUI::Color::opacity(dVar25,CVar13);
  _swift_release(CVar13.unknown);
  FUN_10000fcd4(lVar18,lVar16);
  *(undefined **)(lVar16 + *(int *)(puVar8 + 0x34)) = CVar11.unknown;
  *(undefined2 *)(lVar16 + *(int *)(puVar8 + 0x38)) = 0x100;
  FUN_10000fd18(lVar18);
  adStack_140[3] = (double)param_2[1];
  uVar19 = *param_2;
  adStack_140[2] = (double)uVar19;
  adStack_140[4] = (double)uVar19;
  adStack_140[5] = adStack_140[3];
  FUN_10000988c(adStack_140 + 4);
  MVar12.unknown = (undefined *)0x616d2d65746f6e2d;
  SVar26.bridgeObject = (void *)0xea00000000006b73;
  SVar26.str = (char *)0x616d2d65746f6e2d;
  SVar27.bridgeObject = param_5.unknown;
  SVar27.str = pcVar10;
  Swift::String::append(SVar26,SVar27);
  dVar20 = adStack_140[3];
  dVar24 = adStack_140[2];
  uVar14 = param_2[3];
  MVar12 = SwiftUI::MatchedGeometryProperties::get_frame(MVar12);
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar12.unknown);
  FUN_100009848(lVar16,lVar17,&DAT_10075fa20);
  puVar1 = (undefined8 *)(lVar17 + *(int *)(puVar9 + 0x24));
  *puVar1 = dVar24;
  puVar1[1] = dVar20;
  puVar1[2] = uVar14;
  *(int *)(puVar1 + 3) = (int)MVar12.unknown;
  puVar1[4] = uVar19;
  puVar1[5] = dVar22;
  *(undefined1 *)(puVar1 + 6) = 1;
  FUN_100009a38(lVar16,&DAT_10075fa20);
  FUN_100009a74(lVar17,adStack_140[1],&DAT_10075fa28);
  return;
}

