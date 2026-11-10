// rea decompile_all
// name: FUN_10057fe14
// address: 0x10057fe14
// body: available
// range: 0x10057fe14-0x1005802ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010058004c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10057fe14(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ForEach<undefined,undefined,undefined> FVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar15;
  code *pcVar16;
  undefined *puVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  Menu<undefined,undefined> MVar25;
  undefined8 auStack_140 [6];
  long alStack_110 [4];
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  local_90 = param_1;
  local_c0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_c8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar15 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100782200;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12;
  puVar4 = &DAT_100782208;
  local_b8 = lVar14;
  FUN_1001be828();
  local_a8 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar14 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = (undefined *)(lVar14 - extraout_x12_00);
  uVar21 = param_2[2];
  uVar23 = param_2[3];
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uVar13 = param_2[5];
  lVar14 = param_2[6];
  uVar18 = param_2[7];
  puVar5 = &DAT_100745150;
  local_88 = uVar23;
  local_68 = uVar23;
  _swift_allocObject(&DAT_100745150,0x50,7);
  uVar20 = *param_2;
  uVar24 = param_2[3];
  uVar22 = param_2[2];
  *(undefined8 *)(puVar5 + 0x18) = param_2[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar20;
  *(undefined8 *)(puVar5 + 0x28) = uVar24;
  *(undefined8 *)(puVar5 + 0x20) = uVar22;
  uVar20 = param_2[4];
  uVar24 = param_2[7];
  uVar22 = param_2[6];
  *(undefined8 *)(puVar5 + 0x38) = param_2[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar20;
  *(undefined8 *)(puVar5 + 0x48) = uVar24;
  *(undefined8 *)(puVar5 + 0x40) = uVar22;
  _swift_bridgeObjectRetain(uVar23);
  FUN_10006a83c(&local_68);
  FUN_10000988c(&local_80);
  local_d8 = uVar21;
  _swift_retain(uVar21);
  local_e0 = uVar13;
  _swift_retain(uVar13);
  local_d0 = uVar18;
  FUN_100009df4(lVar14,uVar18);
  puVar6 = &DAT_100780c40;
  FUN_1001be828(&DAT_100780c40);
  puVar7 = &DAT_100782210;
  FUN_1001be828();
  puVar8 = &DAT_100780c48;
  FUN_1001d7668(&DAT_100780c48,&DAT_100780c40,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar9 = &DAT_100782218;
  FUN_1001d7668(&DAT_100782218,&DAT_100782210,
                PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
  puVar10 = puVar9;
  FUN_10054d518();
  *(undefined **)(puVar17 + -0x10) = puVar10;
  local_b0 = puVar17;
  FVar11 = (extension_SwiftUI)::SwiftUI::ForEach::_init
                     (puVar17,puVar10,FUN_1005808d8,puVar5,puVar6,
                      PTR___type_metadata_for_Swift_String_100701480,puVar7,puVar8,puVar9);
  lVar19 = local_b8;
  if (lVar14 != 0) {
    Foundation::Locale::get_current((Locale)FVar11.unknown);
    uVar13 = 0x14;
    puVar12 = puVar15;
    FUN_100573b7c();
    local_e8 = uVar13;
    (**(code **)(local_c8 + 8))(puVar15,local_c0);
    puVar5 = &DAT_100745178;
    _swift_allocObject(&DAT_100745178,0x50,7);
    uVar21 = *param_2;
    uVar18 = param_2[3];
    uVar23 = param_2[2];
    *(undefined8 *)(puVar5 + 0x18) = param_2[1];
    *(undefined8 *)(puVar5 + 0x10) = uVar21;
    *(undefined8 *)(puVar5 + 0x28) = uVar18;
    *(undefined8 *)(puVar5 + 0x20) = uVar23;
    uVar21 = param_2[4];
    uVar18 = param_2[7];
    uVar23 = param_2[6];
    *(undefined8 *)(puVar5 + 0x38) = param_2[5];
    *(undefined8 *)(puVar5 + 0x30) = uVar21;
    *(undefined8 *)(puVar5 + 0x48) = uVar18;
    *(undefined8 *)(puVar5 + 0x40) = uVar23;
    puVar6 = puVar5;
    local_c0 = puVar17;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)(puVar17 + -0x20) = param_2;
    *(code **)(puVar17 + -0x18) = FUN_100580974;
    *(undefined **)(puVar17 + -0x10) = puVar6;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar21 = local_d8;
    *(undefined8 *)(puVar17 + -0x50) = local_d8;
    *(undefined1 **)(puVar17 + -0x48) = puVar12;
    *(undefined8 *)(puVar17 + -0x40) = uVar13;
    FUN_10006a83c(&local_68);
    FUN_10000988c(&local_80);
    _swift_retain(uVar21);
    _swift_retain(local_e0);
    FUN_100009df4(lVar14,local_d0);
    FUN_1001be828(&DAT_10077fe50);
    FUN_1001be828(&DAT_100782228);
    FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                  PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
    FUN_100580d68();
    lVar19 = local_b8;
    MVar25 = SwiftUI::Menu::_init();
    _swift_bridgeObjectRelease(local_e8,MVar25.title.bridgeObject,MVar25._16_8_);
    _swift_release(puVar5);
  }
  (**(code **)(*(long *)(puVar7 + -8) + 0x38))(lVar19,lVar14 == 0,1,puVar7);
  lVar1 = local_a0;
  lVar14 = local_a8;
  puVar6 = local_b0;
  pcVar16 = *(code **)(local_a8 + 0x10);
  (*pcVar16)(local_a0,local_b0,puVar4);
  lVar2 = local_98;
  FUN_1005808e0(lVar19,local_98);
  lVar3 = local_90;
  (*pcVar16)(local_90,lVar1,puVar4);
  puVar5 = &DAT_100782220;
  FUN_1001be828();
  FUN_1005808e0(lVar2,lVar3 + *(int *)(puVar5 + 0x30));
  FUN_10024dacc(lVar19,&DAT_100782200);
  pcVar16 = *(code **)(lVar14 + 8);
  (*pcVar16)(puVar6,puVar4);
  FUN_10024dacc(lVar2,&DAT_100782200);
  (*pcVar16)(lVar1,puVar4);
  return;
}

