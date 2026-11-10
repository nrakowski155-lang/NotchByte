// rea decompile_all
// name: FUN_1000a43d4
// address: 0x1000a43d4
// body: available
// range: 0x1000a43d4-0x1000a478b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000a468c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000a43d4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  ColorResource CVar2;
  undefined *puVar3;
  undefined *puVar4;
  HorizontalAlignment HVar5;
  undefined *puVar6;
  Alignment AVar7;
  ColorResource CVar8;
  Color CVar9;
  AnyTransition AVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar11;
  long extraout_x12;
  UnitPoint UVar12;
  undefined *unaff_x20;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ColorResource CVar17;
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 auStack_e0 [2];
  long local_d0 [2];
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  FUN_1000a4310();
  local_d0[1] = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar1 = (long)local_d0 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_d0[0] = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[0] + 0x40));
  CVar17.unknown = (undefined *)(lVar1 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_1007637c0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar13 = (undefined8 *)(CVar17.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_1007637c8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  UVar12.unknown = (undefined *)((long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_1007637d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar16 = (long)UVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007637d8;
  FUN_1000025c4();
  HVar5.unknown = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  HVar5 = SwiftUI::HorizontalAlignment::get_center(HVar5);
  *puVar13 = HVar5.unknown;
  puVar13[1] = 0;
  *(undefined1 *)(puVar13 + 2) = 1;
  puVar6 = &DAT_1007637e0;
  FUN_1000025c4();
  AVar7.unknown = unaff_x20;
  FUN_1000a478c((long)puVar13 + (long)*(int *)(puVar6 + 0x2c));
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  *(undefined **)(lVar15 + -0x10) = AVar7.unknown;
  *(undefined8 *)(lVar15 + -8) = param_5;
  *(undefined1 *)(lVar15 + -0x18) = 1;
  *(undefined8 *)(lVar15 + -0x20) = 0;
  *(undefined1 *)(lVar15 + -0x28) = 1;
  *(undefined8 *)(lVar15 + -0x30) = 0;
  FUN_1000c0ea4(UVar12.unknown,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar13,&DAT_1007637c0);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar8 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(local_d0[0] + 0x10))(CVar17.unknown,CVar8.unknown,CVar2.unknown);
  CVar9 = SwiftUI::Color::init(CVar17);
  FUN_100009848(UVar12.unknown,lVar16,&DAT_1007637c8);
  *(undefined **)(lVar16 + *(int *)(puVar3 + 0x24)) = CVar9.unknown;
  FUN_100009a38(UVar12.unknown,&DAT_1007637c8);
  UVar12 = SwiftUI::UnitPoint::get_topTrailing(UVar12);
  local_80 = 0x403e000000000000;
  local_78 = 0;
  local_a0 = 0x403e000000000000;
  local_98 = 1;
  local_90 = param_2;
  uStack_88 = param_3;
  local_70 = param_2;
  uStack_68 = param_3;
  FUN_1000090c8();
  AVar10 = SwiftUI::AnyTransition::_modifier(UVar12.unknown,&local_a0,&DAT_100706380,UVar12.unknown)
  ;
  FUN_100009848(lVar16,lVar15,&DAT_1007637d0);
  *(undefined **)(lVar15 + *(int *)(puVar4 + 0x24)) = AVar10.unknown;
  FUN_100009a38(lVar16,&DAT_1007637d0);
  FUN_1000a5b70(unaff_x20,lVar1);
  uVar11 = (ulong)*(byte *)(local_d0[1] + 0x50);
  uVar14 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  puVar3 = &DAT_10070aff0;
  _swift_allocObject(&DAT_10070aff0,uVar14 + extraout_x12,uVar11 | 7);
  FUN_1000a5bb8(lVar1,puVar3 + uVar14);
  FUN_100009848(lVar15,param_1,&DAT_1007637d8);
  puVar4 = &DAT_1007637e8;
  FUN_1000025c4();
  puVar13 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x24));
  *puVar13 = FUN_1000a5bfc;
  puVar13[1] = puVar3;
  puVar13[2] = 0;
  puVar13[3] = 0;
  FUN_100009a38(lVar15,&DAT_1007637d8);
  return;
}

