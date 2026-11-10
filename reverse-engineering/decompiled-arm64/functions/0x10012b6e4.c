// rea decompile_all
// name: FUN_10012b6e4
// address: 0x10012b6e4
// body: available
// range: 0x10012b6e4-0x10012ba1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012b6e4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Set param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  RoundedCornerStyle RVar5;
  RoundedRectangle RVar6;
  undefined *puVar7;
  undefined *puVar8;
  Alignment AVar9;
  undefined *puVar10;
  Set _all;
  undefined7 extraout_var;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  Alignment AVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  Alignment AVar16;
  undefined8 uVar17;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 auStack_a0 [2];
  long alStack_90 [2];
  
  alStack_90[1] = param_1;
  RVar6 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar6.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = (undefined8 *)((long)alStack_90 + lVar2);
  puVar11 = &DAT_1007687a8;
  puVar7 = puVar11;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar12.unknown = (undefined *)((long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_100764480;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar16.unknown =
       (undefined *)((long)AVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100764488;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = (long)AVar16.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007687b0;
  FUN_1000025c4();
  AVar9.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  AVar9 = SwiftUI::Alignment::get_top(AVar9);
  *(undefined **)AVar12.unknown = AVar9.unknown;
  *(undefined8 *)((long)AVar12.unknown + 8) = param_7;
  puVar10 = &DAT_1007687b8;
  FUN_1000025c4();
  FUN_10012ba1c((long)AVar12.unknown + (long)*(int *)(puVar10 + 0x2c));
  _all = SwiftUI::Edge::Set::get_all(param_6);
  uVar17 = 0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(AVar12.unknown,AVar16.unknown,&DAT_1007687a8);
  puVar1 = AVar16.unknown + *(int *)(puVar7 + 0x24);
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar17;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar9 = SwiftUI::Alignment::get_top(AVar12);
  *(undefined **)(lVar14 + -0x10) = AVar9.unknown;
  *(undefined **)(lVar14 + -8) = puVar11;
  *(undefined1 *)(lVar14 + -0x18) = 0;
  *(undefined8 *)(lVar14 + -0x20) = 0x4059000000000000;
  *(undefined1 *)(lVar14 + -0x28) = 1;
  *(undefined8 *)(lVar14 + -0x30) = 0;
  FUN_1000c1c58(lVar15,0,1,0,1,0x7ff0000000000000,0,0,1);
  puVar11 = &DAT_100764480;
  FUN_100009a38();
  AVar9 = SwiftUI::Alignment::get_center(AVar16);
  FUN_100009848(lVar15,lVar14,&DAT_100764488);
  iVar4 = *(int *)(puVar8 + 0x24);
  *(undefined8 *)(lVar14 + iVar4) = AVar9.unknown;
  ((undefined8 *)(lVar14 + iVar4))[1] = puVar11;
  FUN_100009a38(lVar15,&DAT_100764488);
  iVar4 = *(int *)(RVar6.unknown + 0x14);
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
            ((long)puVar13 + (long)iVar4,uVar3,CONCAT71(extraout_var,RVar5.value));
  *(undefined8 *)((long)alStack_90 + lVar2 + 8) = 0x4040000000000000;
  *puVar13 = 0x4040000000000000;
  puVar11 = &DAT_1007687c0;
  FUN_1000025c4();
  lVar15 = alStack_90[1];
  lVar2 = alStack_90[1] + *(int *)(puVar11 + 0x24);
  FUN_100025ff4(puVar13,lVar2);
  puVar11 = &DAT_10075f550;
  FUN_1000025c4();
  *(undefined2 *)(lVar2 + *(int *)(puVar11 + 0x24)) = 0x100;
  FUN_100009848(lVar14,lVar15,&DAT_1007687b0);
  FUN_10000908c(puVar13);
  FUN_100009a38(lVar14,&DAT_1007687b0);
  return;
}

