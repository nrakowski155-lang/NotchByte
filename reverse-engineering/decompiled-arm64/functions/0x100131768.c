// rea decompile_all
// name: FUN_100131768
// address: 0x100131768
// body: available
// range: 0x100131768-0x100131bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100131768(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong uVar11;
  long lVar12;
  long extraout_x12;
  undefined8 unaff_x20;
  ulong uVar13;
  Alignment AVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long alStack_120 [3];
  undefined *local_108 [2];
  long local_f8;
  undefined *local_f0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar3 = 0;
  FUN_10013626c();
  lVar9 = *(long *)(lVar3 + -8);
  lVar12 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)alStack_120 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100768a78;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar16 = lVar10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100768a80;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar17 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_108[0] = (undefined *)SwiftUI::GroupedFormStyle::typeMetadataAccessor();
  local_f8 = *(long *)(local_108[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar3 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100768a88;
  FUN_1000025c4();
  alStack_120[1] = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(alStack_120[1] + 0x40));
  AVar14.unknown = (undefined *)(lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_100768a90;
  FUN_1000025c4();
  alStack_120[2] = *(long *)(puVar7 + -8);
  local_108[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(alStack_120[2] + 0x40));
  lVar15 = (long)AVar14.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100768a98;
  FUN_1000025c4();
  local_f0 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar18 = lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4(&DAT_100768aa0);
  FUN_100009b40(&DAT_100768aa8,&DAT_100768aa0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  SwiftUI::Form::_init();
  (extension_SwiftUI)::SwiftUI::FormStyle::_get_grouped();
  puVar7 = &DAT_100768ab0;
  FUN_100009b40(&DAT_100768ab0,&DAT_100768a88,
                PTR_SwiftUI__SwiftUI__Form<undefined>_>SwiftUI__View_100700448);
  puVar8 = &DAT_100768ab8;
  FUN_100002a04(&DAT_100768ab8,PTR_typeMetadataAccessor_1006ffa10,
                PTR_SwiftUI__SwiftUI__GroupedFormStyle_>SwiftUI__FormStyle_1006ffa08);
  puVar2 = local_108[0];
  (extension_SwiftUI)::SwiftUI::View::_formStyle(lVar15,lVar3,puVar6,local_108[0],puVar7,puVar8);
  (**(code **)(local_f8 + 8))(lVar3,puVar2);
  (**(code **)(alStack_120[1] + 8))(AVar14.unknown,puVar6);
  SwiftUI::Alignment::get_topLeading(AVar14);
  SwiftUI::_FrameLayout::_init((Alignment)0x4083100000000000);
  puVar6 = local_108[1];
  lVar3 = alStack_120[2];
  (**(code **)(alStack_120[2] + 0x10))(lVar16,lVar15,local_108[1]);
  puVar1 = (undefined8 *)(lVar16 + *(int *)(puVar4 + 0x24));
  puVar1[1] = uStack_90;
  *puVar1 = local_98;
  puVar1[3] = uStack_80;
  puVar1[2] = local_88;
  puVar1[5] = uStack_70;
  puVar1[4] = local_78;
  FUN_100009848(lVar16,lVar17,&DAT_100768a78);
  *(undefined2 *)(lVar17 + *(int *)(puVar5 + 0x24)) = 0x101;
  FUN_100009a38(lVar16,&DAT_100768a78);
  FUN_100009848(lVar17,lVar18,&DAT_100768a80);
  puVar1 = (undefined8 *)(lVar18 + *(int *)(local_f0 + 0x24));
  *puVar1 = FUN_100117cb8;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_100009a38(lVar17,&DAT_100768a80);
  (**(code **)(lVar3 + 8))(lVar15,puVar6);
  FUN_100137110(unaff_x20,lVar10);
  uVar11 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar13 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100711a88;
  _swift_allocObject(&DAT_100711a88,uVar13 + lVar12,uVar11 | 7);
  FUN_100137158(lVar10,puVar4 + uVar13);
  FUN_100009848(lVar18,param_1,&DAT_100768a98);
  puVar5 = &DAT_100768ac0;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar5 + 0x24));
  *puVar1 = FUN_10013719c;
  puVar1[1] = puVar4;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_100009a38(lVar18,&DAT_100768a98);
  return;
}

