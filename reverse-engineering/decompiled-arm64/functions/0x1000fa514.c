// rea decompile_all
// name: FUN_1000fa514
// address: 0x1000fa514
// body: available
// range: 0x1000fa514-0x1000fa9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000fa514(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  TruncationMode TVar3;
  Design DVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  Text TVar6;
  undefined7 extraout_var_00;
  Font FVar7;
  Text TVar8;
  undefined *puVar9;
  LocalizedStringKey LVar10;
  undefined8 uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar16;
  long lVar17;
  long extraout_x12;
  Text TVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  String stringLiteral;
  undefined8 auStack_e0 [2];
  long local_d0;
  uint local_c4;
  undefined *local_c0;
  ulong local_b8 [2];
  undefined *local_a8 [3];
  long local_90;
  long local_88;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar5 = &DAT_1007664d0;
  local_88 = param_1;
  FUN_1000025c4();
  local_a8[2] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar19 = (undefined8 *)((long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_a8[0] = (undefined *)puVar19;
  TVar3 = SwiftUI::Text::TruncationMode::typeMetadataAccessor();
  local_b8[1] = CONCAT71(extraout_var,TVar3.value);
  lVar16 = *(long *)(local_b8[1] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar15 = (long)puVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10075e588;
  local_b8[0] = lVar15;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_1007664d8;
  FUN_1000025c4();
  local_c0 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  uVar12 = (uint)puVar5;
  lVar17 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar19 = (undefined8 *)(lVar17 - extraout_x12);
  local_70 = *param_2;
  uVar22 = param_2[1];
  local_a8[1] = (undefined *)param_2;
  uStack_68 = uVar22;
  FUN_100009414();
  _swift_bridgeObjectRetain(uVar22);
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  TVar6 = SwiftUI::Text::_init();
  DVar4 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,DVar4.value) + -8) + 0x38))
            (lVar15,1,1,CONCAT71(extraout_var_00,DVar4.value));
  FVar7 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar15,&DAT_10075e588);
  uVar13 = (ulong)(uVar12 & 1);
  TVar18 = TVar6;
  puVar9 = puVar5;
  TVar8 = SwiftUI::Text::_font(FVar7.unknown);
  local_c4 = (uint)puVar9;
  uVar14 = uVar13;
  _swift_release(FVar7.unknown);
  FUN_10000e010(TVar6.unknown,puVar5,uVar12 & 1);
  _swift_bridgeObjectRelease(param_5);
  puVar5 = &DAT_10061c8e8;
  _swift_getKeyPath();
  uVar20 = local_b8[1];
  uVar21 = local_b8[0];
  local_d0 = lVar16;
  (**(code **)(lVar16 + 0x68))
            (local_b8[0],
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Text_TruncationMode_tail_SwiftUI_Text_TruncationMode_Type___>_SwiftUI_Text_TruncationMode_1007004f0
             ,local_b8[1]);
  puVar9 = &DAT_10061c918;
  _swift_getKeyPath();
  puVar2 = local_a8[0];
  (**(code **)(lVar16 + 0x10))((long)local_a8[0] + (long)*(int *)(local_a8[2] + 0x1c),uVar21,uVar20)
  ;
  *(undefined **)puVar2 = puVar9;
  FUN_100009848(puVar2,(long)puVar19 + (long)*(int *)(local_c0 + 0x24),&DAT_1007664d0);
  *puVar19 = TVar8.unknown;
  puVar19[1] = TVar18.unknown;
  uVar12 = local_c4 & 1;
  *(char *)(puVar19 + 2) = (char)uVar12;
  puVar19[3] = uVar13;
  puVar19[4] = puVar5;
  puVar19[5] = 1;
  *(undefined1 *)(puVar19 + 6) = 0;
  FUN_10000e000(TVar8.unknown,TVar18.unknown,uVar12);
  _swift_bridgeObjectRetain(uVar13);
  _swift_retain(puVar5);
  FUN_100009a38(puVar2,&DAT_1007664d0);
  (**(code **)(local_d0 + 8))(uVar21,uVar20);
  FUN_10000e010(TVar8.unknown,TVar18.unknown);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(uVar13);
  TVar6.unknown = (undefined *)0x0;
  TVar18.unknown = (undefined *)0x0;
  uVar20 = 0;
  uVar21 = 0;
  uVar22 = 0;
  if ((*(byte *)((long)local_a8[1] + 0x20) & 1) != 0) {
    uVar11 = 0x80000001005a6a00;
    stringLiteral.bridgeObject = (void *)0x80000001005a6a00;
    stringLiteral.str = (char *)0xd000000000000017;
    LVar10 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    *(undefined2 *)(puVar19 + -1) = 0x100;
    puVar19[-2] = 0;
    uVar12 = uVar12 & 1;
    TVar8 = SwiftUI::Text::_init(LVar10);
    FVar7 = SwiftUI::Font::get_caption(TVar8.unknown);
    uVar21 = (ulong)(uVar12 & 1);
    TVar18 = TVar8;
    uVar22 = uVar11;
    TVar6 = SwiftUI::Text::_font(FVar7.unknown);
    _swift_release(FVar7.unknown);
    FUN_10000e010(TVar8.unknown,uVar11,uVar12 & 1);
    _swift_bridgeObjectRelease(uVar14);
    uVar20 = (ulong)((uint)uVar22 & 1);
    uVar22 = 0x3fe0000000000000;
  }
  lVar15 = local_90;
  FUN_100009848(puVar19,local_90,&DAT_1007664d8);
  lVar16 = local_88;
  FUN_100009848(lVar15,local_88,&DAT_1007664d8);
  puVar5 = &DAT_1007664e0;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar16 + *(int *)(puVar5 + 0x30));
  *puVar1 = TVar6.unknown;
  puVar1[1] = TVar18.unknown;
  puVar1[2] = uVar20;
  puVar1[3] = uVar21;
  puVar1[4] = uVar22;
  FUN_100029a4c(TVar6.unknown,TVar18.unknown,uVar20,uVar21,uVar22);
  FUN_100009a38(puVar19,&DAT_1007664d8);
  FUN_100029af0(TVar6.unknown,TVar18.unknown,uVar20,uVar21,uVar22);
  FUN_100009a38(lVar15,&DAT_1007664d8);
  return;
}

