// rea decompile_all
// name: FUN_10002fa7c
// address: 0x10002fa7c
// body: available
// range: 0x10002fa7c-0x10002fdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002fa7c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,CGFloat param_4,
                  CGFloat param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  RoundedCornerStyle RVar6;
  UnevenRoundedRectangle UVar7;
  undefined *puVar8;
  undefined *puVar9;
  CGFloat topLeft;
  undefined7 extraout_var;
  MatchedGeometryProperties MVar11;
  code *topRight;
  _StringGuts _Var12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  undefined8 uVar13;
  Color CVar14;
  undefined *puVar15;
  long lVar16;
  long lVar17;
  double *pdVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  String SVar25;
  String SVar26;
  double adStack_120 [10];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  char *pcVar10;
  
  adStack_120[1] = (double)param_1;
  UVar7 = SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar7.unknown + -8) + 0x40));
  lVar5 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pdVar18 = (double *)((long)adStack_120 + lVar5);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar14.unknown = (undefined *)((long)pdVar18 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)CVar14.unknown - extraout_x12_00;
  puVar8 = &DAT_10075fa20;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  puVar15 = (undefined *)(lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075fa28;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar16 = (long)puVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  dVar24 = 8.0;
  if ((*(byte *)((long)param_2 + 0x12) & 1) == 0) {
    dVar24 = 13.0;
  }
  uStack_c8 = param_2[5];
  local_d0 = param_2[4];
  uStack_b8 = param_2[7];
  uStack_c0 = param_2[6];
  local_b0 = param_2[8];
  uStack_a8 = (undefined7)param_2[9];
  uStack_99 = *(undefined8 *)((long)param_2 + 0x57);
  uStack_a1 = (undefined1)*(undefined8 *)((long)param_2 + 0x4f);
  uStack_a0 = (undefined7)((ulong)*(undefined8 *)((long)param_2 + 0x4f) >> 8);
  FUN_10002fe1c(&local_d0,FUN_10002e95c);
  FUN_1001879c8(adStack_120 + 2);
  topRight = FUN_10002e9c0;
  topLeft.unknown = (undefined *)&local_d0;
  FUN_10002fe1c();
  dVar20 = dVar24;
  if ((*(byte *)((long)param_2 + 0x11) & 1) == 0) {
    dVar20 = 40.0 - adStack_120[8];
  }
  dVar23 = 40.0 - adStack_120[8];
  if ((*(byte *)((long)param_2 + 0x11) & 1 & *(char *)((long)param_2 + 0x13) == '\0') == 0) {
    dVar23 = dVar24;
  }
  if (*(char *)((long)param_2 + 0x13) != '\x02') {
    dVar20 = dVar24;
  }
  dVar21 = dVar24;
  SwiftUI::RectangleCornerRadii::init(topLeft,(CGFloat)topRight,param_4,param_5);
  iVar4 = *(int *)(UVar7.unknown + 0x14);
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  dVar19 = dVar24;
  dVar22 = dVar21;
  RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  pcVar10 = (char *)CONCAT71(extraout_var,RVar6.value);
  (**(code **)(*(long *)(pcVar10 + -8) + 0x68))((long)pdVar18 + (long)iVar4,uVar3);
  *pdVar18 = dVar24;
  *(double *)((long)adStack_120 + lVar5 + 8) = dVar21;
  *(double *)((long)adStack_120 + lVar5 + 0x10) = dVar20;
  *(double *)((long)adStack_120 + lVar5 + 0x18) = dVar23;
  FUN_10002fe70(pdVar18,CVar14.unknown);
  FUN_10002fe70(CVar14.unknown,lVar17);
  CVar14 = SwiftUI::Color::get_black(CVar14);
  _Var12.unknown = puVar15;
  FUN_10000fcd4(lVar17);
  *(undefined **)(puVar15 + *(int *)(puVar8 + 0x34)) = CVar14.unknown;
  *(undefined2 *)(puVar15 + *(int *)(puVar8 + 0x38)) = 0x100;
  FUN_10000fd18(lVar17);
  adStack_120[2] = 0.0;
  adStack_120[3] = -2.6815615859885194e+154;
  Swift::_StringGuts::grow(0x17,_Var12);
  dVar24 = adStack_120[3];
  uVar13 = *param_2;
  uVar2 = param_2[1];
  _swift_bridgeObjectRetain(uVar2);
  _swift_bridgeObjectRelease(dVar24);
  MVar11.unknown = (undefined *)0xd000000000000015;
  SVar25.bridgeObject = (void *)0x80000001005a2af0;
  SVar25.str = (char *)0xd000000000000015;
  SVar26.bridgeObject = param_5.unknown;
  SVar26.str = pcVar10;
  adStack_120[2] = (double)uVar13;
  adStack_120[3] = (double)uVar2;
  Swift::String::append(SVar25,SVar26);
  dVar20 = adStack_120[3];
  dVar24 = adStack_120[2];
  uVar13 = param_2[3];
  MVar11 = SwiftUI::MatchedGeometryProperties::get_frame(MVar11);
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar11.unknown);
  FUN_100009848(puVar15,lVar16,&DAT_10075fa20);
  puVar1 = (undefined8 *)(lVar16 + *(int *)(puVar9 + 0x24));
  *puVar1 = dVar24;
  puVar1[1] = dVar20;
  puVar1[2] = uVar13;
  *(int *)(puVar1 + 3) = (int)MVar11.unknown;
  puVar1[4] = dVar19;
  puVar1[5] = dVar22;
  *(undefined1 *)(puVar1 + 6) = 1;
  FUN_100009a38(puVar15,&DAT_10075fa20);
  FUN_100009a74(lVar16,adStack_120[1],&DAT_10075fa28);
  return;
}

