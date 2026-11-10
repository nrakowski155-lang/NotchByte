// rea decompile_all
// name: FUN_10002ed74
// address: 0x10002ed74
// body: available
// range: 0x10002ed74-0x10002f123 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002ed74(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                  CGFloat param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  RoundedCornerStyle RVar5;
  undefined *puVar6;
  Alignment AVar7;
  undefined *puVar8;
  CGFloat bottomRight;
  Alignment AVar9;
  CGFloat topLeft;
  undefined7 extraout_var;
  double dVar10;
  code *topRight;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar11;
  undefined *puVar12;
  double *pdVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_130;
  undefined *local_128 [2];
  double local_118;
  undefined1 auStack_110 [48];
  double local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  
  local_130 = param_2;
  local_118 = (double)param_1;
  local_128[1] = (undefined *)SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_128[1] + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pdVar13 = (double *)((long)&local_130 + lVar4);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)pdVar13 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar14 - extraout_x12_00;
  puVar6 = &DAT_10075f9d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar12 = (undefined *)(lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  AVar7.unknown = &DAT_10075f9e0;
  FUN_1000025c4();
  local_128[0] = AVar7.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(AVar7.unknown + -8) + 0x40));
  lVar15 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  puVar8 = &DAT_10075f9e8;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(puVar12 + *(int *)(puVar8 + 0x24));
  puVar8 = &DAT_10075f9f0;
  FUN_1000025c4();
  FUN_10002f124((long)puVar1 + (long)*(int *)(puVar8 + 0x24));
  *puVar1 = AVar7.unknown;
  puVar1[1] = param_3;
  bottomRight.unknown = &DAT_10075f9f8;
  FUN_1000025c4();
  AVar7.unknown = puVar12;
  dVar18 = local_130;
  (**(code **)(*(long *)(bottomRight.unknown + -8) + 0x10))();
  AVar9 = SwiftUI::Alignment::get_center(AVar7);
  puVar8 = &DAT_10075fa00;
  dVar10 = dVar18;
  FUN_1000025c4();
  puVar8 = puVar12 + *(int *)(puVar8 + 0x24);
  FUN_10002f484(puVar8);
  AVar7.unknown = &DAT_10075fa08;
  FUN_1000025c4();
  iVar3 = *(int *)(AVar7.unknown + 0x24);
  *(undefined **)(puVar8 + iVar3) = AVar9.unknown;
  *(double *)((long)(puVar8 + iVar3) + 8) = dVar18;
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  puVar8 = puVar12 + *(int *)(puVar6 + 0x24);
  FUN_10002fa7c(puVar8);
  puVar6 = &DAT_10075fa10;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar6 + 0x24);
  *(undefined **)(puVar8 + iVar3) = AVar7.unknown;
  *(double *)((long)(puVar8 + iVar3) + 8) = dVar10;
  dVar18 = 8.0;
  if ((*(byte *)(unaff_x20 + 0x12) & 1) == 0) {
    dVar18 = 13.0;
  }
  uStack_b8 = *(undefined8 *)(unaff_x20 + 0x38);
  local_c0 = *(undefined8 *)(unaff_x20 + 0x30);
  uStack_b0 = *(undefined8 *)(unaff_x20 + 0x40);
  uStack_a8 = (undefined7)*(undefined8 *)(unaff_x20 + 0x48);
  uStack_99 = *(undefined8 *)(unaff_x20 + 0x57);
  local_a1 = (undefined1)*(undefined8 *)(unaff_x20 + 0x4f);
  uStack_a0 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0x4f) >> 8);
  uStack_c8 = *(undefined8 *)(unaff_x20 + 0x28);
  local_d0 = *(undefined8 *)(unaff_x20 + 0x20);
  FUN_10002fe1c(&local_d0,FUN_10002e95c);
  FUN_1001879c8(auStack_110);
  topRight = FUN_10002e9c0;
  topLeft.unknown = (undefined *)&local_d0;
  FUN_10002fe1c();
  dVar10 = dVar18;
  if ((*(byte *)(unaff_x20 + 0x11) & 1) == 0) {
    dVar10 = 40.0 - local_e0;
  }
  dVar17 = 40.0 - local_e0;
  if ((*(byte *)(unaff_x20 + 0x11) & 1 & *(char *)(unaff_x20 + 0x13) == '\0') == 0) {
    dVar17 = dVar18;
  }
  if (*(char *)(unaff_x20 + 0x13) != '\x02') {
    dVar10 = dVar18;
  }
  dVar16 = dVar18;
  SwiftUI::RectangleCornerRadii::init(topLeft,(CGFloat)topRight,bottomRight,param_5);
  iVar3 = *(int *)(local_128[1] + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
            ((long)pdVar13 + (long)iVar3,uVar2,CONCAT71(extraout_var,RVar5.value));
  *pdVar13 = dVar18;
  *(double *)((long)local_128 + lVar4) = dVar16;
  *(double *)((long)local_128 + lVar4 + 8) = dVar10;
  *(double *)(auStack_110 + lVar4 + -8) = dVar17;
  FUN_10002fe70(pdVar13,lVar14);
  FUN_10002fe70(lVar14,lVar11);
  iVar3 = *(int *)(local_128[0] + 0x24);
  FUN_10000fcd4(lVar11,lVar15 + iVar3);
  puVar6 = &DAT_10075fa18;
  FUN_1000025c4();
  *(undefined1 *)(lVar15 + iVar3 + (long)*(int *)(puVar6 + 0x24)) = 0;
  FUN_100009848(puVar12,lVar15,&DAT_10075f9d8);
  FUN_10000fd18(lVar11);
  FUN_100009a38(puVar12,&DAT_10075f9d8);
  FUN_100009a74(lVar15,local_118,&DAT_10075f9e0);
  return;
}

