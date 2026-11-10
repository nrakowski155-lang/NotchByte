// rea decompile_all
// name: FUN_100026c9c
// address: 0x100026c9c
// body: available
// range: 0x100026c9c-0x100027207 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100026c9c(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  State SVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  Binding<bool> isPresented;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar9;
  long extraout_x8_04;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  String stringLiteral;
  undefined8 auStack_190 [10];
  long alStack_140 [3];
  undefined *local_128;
  long local_120;
  undefined *local_118;
  undefined *local_110;
  LocalizedStringKey local_108;
  undefined *local_100;
  long local_f8;
  long local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  long local_d8;
  ulong local_c0;
  long lStack_b8;
  undefined8 local_90;
  undefined8 uStack_88;
  
  lVar11 = *(long *)(param_2 + -8);
  lVar13 = *(long *)(lVar11 + 0x40);
  local_e0 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)alStack_140 - (lVar13 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f610;
  FUN_1000025c4();
                    /* WARNING: Load size is inaccurate */
  local_108.unknown = puVar4[-8];
  local_110 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_108.unknown + 0x40));
  lVar15 = lVar17 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f618;
  FUN_1000025c4();
  local_120 = *(long *)(puVar4 + -8);
  local_118 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar16 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f620;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f628;
  alStack_140[1] = lVar8;
  FUN_1000025c4();
  local_128 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f630;
  FUN_1000025c4();
  local_100 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = lVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f638;
  local_d8 = lVar9;
  FUN_1000025c4();
  local_f0 = *(long *)(puVar4 + -8);
  puStack_e8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar9 = lVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar9;
  (**(code **)(lVar11 + 0x10))(lVar17);
  uVar10 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar14 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100705188;
  _swift_allocObject(&DAT_100705188,uVar14 + lVar13,uVar10 | 7);
  uVar10 = *(ulong *)(param_2 + 0x10);
  lVar13 = *(long *)(param_2 + 0x18);
  *(ulong *)(puVar4 + 0x10) = uVar10;
  *(long *)(puVar4 + 0x18) = lVar13;
  alStack_140[2] = param_2;
  (**(code **)(lVar11 + 0x20))(puVar4 + uVar14,lVar17,param_2);
  local_c0 = uVar10;
  lStack_b8 = lVar13;
  FUN_1000025c4(&DAT_10075f640);
  FUN_100029514();
  SwiftUI::Button::_init();
  puVar4 = &DAT_10075f6a0;
  FUN_100009b40(&DAT_10075f6a0,&DAT_10075f610,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  FUN_1000296cc();
  puVar5 = local_110;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle(lVar16);
  (**(code **)((long)local_108.unknown + 8))(lVar15,puVar5);
  puVar5 = local_118;
  lVar15 = local_120;
  lVar11 = alStack_140[1];
  (**(code **)(local_120 + 0x10))(alStack_140[1],lVar16,local_118);
  (**(code **)(lVar15 + 8))(lVar16,puVar5);
  pcVar12 = *(code **)(lVar13 + 0x30);
  uVar14 = uVar10;
  (*pcVar12)(uVar10,lVar13);
  uVar18 = 0x3ff0000000000000;
  if ((uVar14 & 1) == 0) {
    uVar18 = 0x3fe0000000000000;
  }
  FUN_100009848(lVar11,lVar8,&DAT_10075f620);
  *(undefined8 *)(lVar8 + *(int *)(local_128 + 0x24)) = uVar18;
  FUN_100009a38(lVar11,&DAT_10075f620);
  (*pcVar12)(uVar10,lVar13);
  puVar5 = &DAT_1006127d0;
  _swift_getKeyPath();
  puVar6 = &DAT_1007051b0;
  _swift_allocObject(&DAT_1007051b0,0x11,7);
  lVar13 = local_d8;
  puVar6[0x10] = ((byte)uVar10 ^ 0xff) & 1;
  FUN_100009848(lVar8,local_d8,&DAT_10075f628);
  puVar2 = local_100;
  puVar1 = (undefined8 *)(lVar13 + *(int *)(local_100 + 0x24));
  *puVar1 = puVar5;
  puVar1[1] = FUN_100029724;
  puVar1[2] = puVar6;
  FUN_100009a38(lVar8,&DAT_10075f628);
  isPresented.unknown = (undefined *)0x80000001005a2a30;
  stringLiteral.bridgeObject = (void *)0x80000001005a2a30;
  stringLiteral.str = (char *)0xd00000000000001d;
  local_108 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  SVar3.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar3);
  puVar5 = &DAT_10075f6b0;
  FUN_1000025c4();
  puVar7 = puVar5;
  FUN_10002972c();
  puVar6 = &DAT_10075f6e0;
  FUN_100009b40(&DAT_10075f6e0,&DAT_10075f6b0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  *(undefined **)(lVar9 + -0x18) = puVar6;
  *(undefined **)(lVar9 + -0x10) =
       PTR___protocol_witness_table_for_SwiftUI_Text___SwiftUI_View_in_SwiftUI_100700538;
  *(undefined **)(lVar9 + -0x20) = puVar7;
  *(undefined **)(lVar9 + -0x30) = puVar5;
  *(undefined **)(lVar9 + -0x28) = PTR___type_metadata_for_SwiftUI_Text_100700548;
  *(undefined8 *)(lVar9 + -0x40) = 0;
  *(undefined **)(lVar9 + -0x38) = puVar2;
  *(undefined8 *)(lVar9 + -0x50) = 0;
  *(code **)(lVar9 + -0x48) = FUN_100028ca8;
  lVar11 = local_d8;
  lVar13 = local_f8;
  (extension_SwiftUI)::SwiftUI::View::_alert(local_108,isPresented);
  _swift_bridgeObjectRelease(puVar4);
  _swift_bridgeObjectRelease(isPresented.unknown);
  _swift_release(uStack_88);
  _swift_release(local_90);
  FUN_100009a38(lVar11,&DAT_10075f630);
  (**(code **)(local_f0 + 0x20))(local_e0,lVar13,puStack_e8);
  return;
}

