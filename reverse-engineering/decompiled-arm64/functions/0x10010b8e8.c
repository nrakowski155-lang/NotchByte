// rea decompile_all
// name: FUN_10010b8e8
// address: 0x10010b8e8
// body: available
// range: 0x10010b8e8-0x10010be4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010b8e8(long param_1,undefined8 param_2,double param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  Date DVar9;
  long lVar10;
  long lVar11;
  Animation AVar12;
  Alignment AVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  long extraout_x8_01;
  long lVar15;
  long extraout_x8_02;
  long lVar16;
  long extraout_x8_03;
  long lVar17;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined1 *unaff_x20;
  long *plVar18;
  code *pcVar19;
  undefined8 *puVar20;
  VerticalAlignment VVar21;
  long lVar22;
  double dVar23;
  double dVar24;
  undefined8 *apuStack_120 [2];
  long local_110 [2];
  undefined *apuStack_100 [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  puVar7 = &DAT_100766cc0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar20 = (undefined8 *)((long)apuStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_100766cc8;
  apuStack_120[1] = puVar20;
  FUN_1000025c4();
  apuStack_100[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar14 = (long)puVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100766cd0;
  FUN_1000025c4();
  apuStack_100[3] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100766cd8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar16 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100766ce0;
  FUN_1000025c4();
  apuStack_100[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar17 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  apuStack_100[0] = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_110[1] = *(long *)(apuStack_100[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[1] + 0x40));
  lVar22 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  DVar9 = Foundation::Date::typeMetadataAccessor();
  local_110[0] = *(long *)(DVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[0] + 0x40));
  VVar21.unknown = (undefined *)(lVar22 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  lVar10 = 0;
  FUN_100143f24();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  puVar20 = (undefined8 *)(VVar21.unknown + -(extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  uVar2 = *(undefined8 *)(unaff_x20 + 8);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar4 = unaff_x20[0x18];
  FUN_100065498(uVar2,uVar3,uVar4);
  FUN_100187dd0(uVar2,uVar3,uVar4);
  dVar23 = param_3;
  FUN_1000654b4(uVar2,uVar3,uVar4);
  if (DAT_100759cd8 != -1) {
    _swift_once(&DAT_100759cd8,FUN_100168aa8);
  }
  dVar24 = DAT_100782cd8;
  if (DAT_100782cd8 / 3.0 + DAT_100782cd8 / 3.0 < param_3) {
    FUN_100065498(uVar2,uVar3,uVar4);
    FUN_100187dd0(uVar2,uVar3,uVar4);
    FUN_1000654b4(uVar2,uVar3,uVar4);
    dVar24 = dVar23;
  }
  lVar11 = 0;
  FUN_10010b6b0();
  lVar6 = local_110[0];
  plVar18 = *(long **)(unaff_x20 + *(int *)(lVar11 + 0x30));
  lVar11 = *(long *)(*plVar18 + 0x58);
  pcVar19 = *(code **)(local_110[0] + 0x10);
  (*pcVar19)((long)puVar20 + (long)*(int *)(lVar10 + 0x14),(long)plVar18 + lVar11,DVar9.unknown);
  (*pcVar19)(VVar21.unknown,(long)plVar18 + lVar11,DVar9.unknown);
  FUN_1004e86a0(lVar22,1);
  FUN_1004b2298((long)puVar20 + (long)*(int *)(lVar10 + 0x18),VVar21.unknown,lVar22);
  (**(code **)(local_110[1] + 8))(lVar22,apuStack_100[0]);
  (**(code **)(lVar6 + 8))(VVar21.unknown,DVar9.unknown);
  *puVar20 = 0x6576652d6b636f6d;
  puVar20[1] = 0xea0000000000746e;
  puVar1 = (undefined8 *)((long)puVar20 + (long)*(int *)(lVar10 + 0x1c));
  *puVar1 = 0;
  puVar1[1] = 0xe000000000000000;
  puVar1 = (undefined8 *)((long)puVar20 + (long)*(int *)(lVar10 + 0x20));
  *puVar1 = 0;
  puVar1[1] = 0;
  VVar21 = SwiftUI::VerticalAlignment::get_center(VVar21);
  AVar13.unknown = (undefined *)apuStack_120[1];
  *apuStack_120[1] = VVar21.unknown;
  *(undefined8 *)((long)AVar13.unknown + 8) = 0;
  *(undefined1 *)((long)AVar13.unknown + 0x10) = 0;
  puVar8 = &DAT_100766ce8;
  FUN_1000025c4();
  AVar12.unknown = unaff_x20;
  FUN_10010be50((long)AVar13.unknown + (long)*(int *)(puVar8 + 0x2c),dVar24,unaff_x20,puVar20);
  AVar12 = SwiftUI::Animation::spring(0.5,0.75,0.0,AVar12);
  uVar4 = *unaff_x20;
  FUN_100009848(AVar13.unknown,lVar14,&DAT_100766cc0);
  iVar5 = *(int *)(apuStack_100[1] + 0x24);
  *(undefined8 *)(lVar14 + iVar5) = AVar12.unknown;
  *(undefined1 *)((undefined8 *)(lVar14 + iVar5) + 1) = uVar4;
  FUN_100009a38(AVar13.unknown,&DAT_100766cc0);
  SwiftUI::Alignment::get_center(AVar13);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  FUN_100009848(lVar14,lVar15,&DAT_100766cc8);
  puVar1 = (undefined8 *)(lVar15 + *(int *)(apuStack_100[3] + 0x24));
  puVar1[1] = uStack_a0;
  *puVar1 = local_a8;
  puVar1[3] = uStack_90;
  puVar1[2] = local_98;
  puVar1[5] = uStack_80;
  puVar1[4] = local_88;
  FUN_100009a38(lVar14,&DAT_100766cc8);
  FUN_100009848(lVar15,lVar16,&DAT_100766cd0);
  *(undefined2 *)(lVar16 + *(int *)(puVar7 + 0x24)) = 0x100;
  FUN_100009a38(lVar15,&DAT_100766cd0);
  FUN_100009848(lVar16,lVar17,&DAT_100766cd8);
  *(undefined8 *)(lVar17 + *(int *)(apuStack_100[2] + 0x24)) = 0x3ff0000000000000;
  FUN_100009a38(lVar16,&DAT_100766cd8);
  FUN_100009848(lVar17,param_1,&DAT_100766ce0);
  puVar7 = &DAT_100766cf0;
  FUN_1000025c4();
  *(undefined1 *)(param_1 + *(int *)(puVar7 + 0x24)) = 0;
  FUN_100009a38(lVar17,&DAT_100766ce0);
  FUN_100014e90(puVar20,FUN_100143f24);
  return;
}

