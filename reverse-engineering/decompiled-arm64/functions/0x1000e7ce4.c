// rea decompile_all
// name: FUN_1000e7ce4
// address: 0x1000e7ce4
// body: available
// range: 0x1000e7ce4-0x1000e7ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e7ce4(long param_1,Alignment param_2,uint param_3)

{
  int iVar1;
  Design DVar2;
  ColorResource CVar3;
  undefined *puVar4;
  VerticalAlignment VVar5;
  undefined *puVar6;
  Alignment AVar7;
  undefined7 extraout_var;
  Font FVar8;
  ColorResource CVar9;
  Color CVar10;
  ulong uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined8 *puVar12;
  ColorResource CVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  ulong auStack_80 [2];
  long alStack_70 [2];
  
  alStack_70[1] = param_1;
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar16 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  CVar13.unknown = (undefined *)((long)alStack_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = (long)CVar13.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007644f0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007644f8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar17 = (long)puVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100765a60;
  FUN_1000025c4();
  VVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
  *puVar12 = VVar5.unknown;
  puVar12[1] = 0x4000000000000000;
  *(undefined1 *)(puVar12 + 2) = 0;
  puVar6 = &DAT_100765a68;
  FUN_1000025c4();
  uVar11 = (ulong)(param_3 & 1);
  FUN_1000e7ff8((long)puVar12 + (long)*(int *)(puVar6 + 0x2c));
  AVar7 = SwiftUI::Alignment::get_center(param_2);
  *(undefined **)(lVar14 + -0x10) = AVar7.unknown;
  *(ulong *)(lVar14 + -8) = uVar11;
  *(undefined1 *)(lVar14 + -0x18) = 1;
  *(undefined8 *)(lVar14 + -0x20) = 0;
  *(undefined1 *)(lVar14 + -0x28) = 1;
  *(undefined8 *)(lVar14 + -0x30) = 0;
  FUN_1000c1450(lVar17,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar12,&DAT_1007644f0);
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar2.value) + -8) + 0x38))
            (lVar15,1,1,CONCAT71(extraout_var,DVar2.value));
  FVar8 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar15,&DAT_10075e588);
  puVar6 = &DAT_10061bf98;
  _swift_getKeyPath();
  FUN_100009848(lVar17,lVar14,&DAT_1007644f8);
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(lVar14 + iVar1) = puVar6;
  ((undefined8 *)(lVar14 + iVar1))[1] = FVar8.unknown;
  FUN_100009a38(lVar17,&DAT_1007644f8);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar9 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(lVar16 + 0x10))(CVar13.unknown,CVar9.unknown,CVar3.unknown);
  CVar10 = SwiftUI::Color::init(CVar13);
  lVar15 = alStack_70[1];
  FUN_100009848(lVar14,alStack_70[1],&DAT_100765a60);
  puVar4 = &DAT_100765a70;
  FUN_1000025c4();
  *(undefined **)(lVar15 + *(int *)(puVar4 + 0x24)) = CVar10.unknown;
  FUN_100009a38(lVar14,&DAT_100765a60);
  return;
}

