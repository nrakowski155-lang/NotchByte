// rea decompile_all
// name: FUN_100542e10
// address: 0x100542e10
// body: available
// range: 0x100542e10-0x10054339b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100543080 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100542e10(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  FocusedValue FVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long extraout_x8;
  long lVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar14;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  undefined1 uVar19;
  long lVar20;
  undefined8 auStack_e0 [2];
  long local_d0 [5];
  undefined *local_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  byte local_68;
  
  puVar3 = &DAT_100780948;
  local_78 = param_1;
  FUN_1001be828();
  local_a0 = *(long *)(puVar3 + -8);
  local_90 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar13 = (long)local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_d0[4] = lVar13;
  local_a8 = (undefined *)SwiftUI::Divider::typeMetadataAccessor();
  local_d0[3] = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[3] + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d0[2] = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  puVar3 = &DAT_100780ac8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  puVar3 = &DAT_100780ad0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar20 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780ad8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar15 = lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_88 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12_03;
  local_70 = *param_2;
  _swift_bridgeObjectRetain();
  puVar4 = &DAT_100780a00;
  FUN_1001be828(&DAT_100780a00);
  puVar5 = &DAT_100780ae0;
  FUN_1001d7668(&DAT_100780ae0,&DAT_100780a00,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar6 = puVar5;
  FUN_100544d64();
  puVar7 = puVar6;
  FUN_100544da4();
  *(undefined **)(lVar16 + -0x10) = puVar7;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar20,puVar7,FUN_100236540,0,puVar4,PTR___type_metadata_for_Swift_String_100701480,
             &DAT_100742728,puVar5,puVar6);
  FUN_100542cc8();
  FVar8.unknown = &DAT_100780870;
  FUN_1001be828();
  SwiftUI::FocusedValue::_get_content(FVar8);
  if ((local_68 & 1) == 0) {
    _swift_release(local_70,0);
    uVar19 = 1;
  }
  else if (local_70 == 0) {
    uVar19 = 1;
    _swift_release(0,1);
  }
  else {
    _swift_release(local_70,1);
    uVar19 = 0;
  }
  puVar4 = &DAT_10067df50;
  _swift_getKeyPath();
  puVar5 = &DAT_100742748;
  _swift_allocObject(&DAT_100742748,0x11,7);
  puVar5[0x10] = uVar19;
  FUN_10023643c(lVar20,lVar15,&DAT_100780ad0);
  puVar10 = (undefined8 *)(lVar15 + *(int *)(puVar3 + 0x24));
  *puVar10 = puVar4;
  puVar10[1] = FUN_100029724;
  puVar10[2] = puVar5;
  FUN_10024dacc(lVar20,&DAT_100780ad0);
  FUN_100544dfc(lVar15,lVar16);
  lVar15 = param_2[1];
  bVar1 = *(long *)(lVar15 + 0x10) == 0;
  if (!bVar1) {
    local_d0[0] = lVar13;
    SwiftUI::Divider::init();
    local_70 = lVar15;
    _swift_bridgeObjectRetain(lVar15);
    puVar3 = &DAT_100780328;
    FUN_1001be828(&DAT_100780328);
    uVar9 = 0;
    FUN_10054115c(0);
    puVar10 = &DAT_100780330;
    FUN_1001d7668(&DAT_100780330,&DAT_100780328,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar11 = puVar10;
    FUN_10054238c();
    puVar12 = puVar11;
    FUN_100531b98();
    *(undefined8 **)(lVar16 + -0x10) = puVar12;
    lVar2 = local_d0[4];
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (local_d0[4],puVar12,FUN_10054339c,0,puVar3,
               PTR___type_metadata_for_Swift_String_100701480,uVar9,puVar10,puVar11);
    puVar4 = local_a8;
    lVar20 = local_d0[3];
    lVar15 = local_d0[2];
    pcVar17 = *(code **)(local_d0[3] + 0x10);
    local_d0[1] = lVar16;
    (*pcVar17)(local_d0[2],lVar13,local_a8);
    puVar5 = local_90;
    lVar13 = local_98;
    lVar16 = local_a0;
    pcVar18 = *(code **)(local_a0 + 0x10);
    (*pcVar18)(local_98,lVar2,local_90);
    (*pcVar17)(lVar14,lVar15,puVar4);
    puVar3 = &DAT_100780af8;
    FUN_1001be828();
    (*pcVar18)(lVar14 + *(int *)(puVar3 + 0x30),lVar13,puVar5);
    pcVar17 = *(code **)(lVar16 + 8);
    (*pcVar17)(lVar2,puVar5);
    lVar16 = local_d0[1];
    pcVar18 = *(code **)(lVar20 + 8);
    (*pcVar18)(local_d0[0],puVar4);
    (*pcVar17)(lVar13,puVar5);
    (*pcVar18)(lVar15,puVar4);
  }
  puVar3 = &DAT_100780b00;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(lVar14,bVar1,1,puVar3);
  lVar13 = local_88;
  FUN_10023643c(lVar16,local_88,&DAT_100780ad8);
  lVar15 = local_80;
  FUN_10023643c(lVar14,local_80,&DAT_100780ac8);
  lVar20 = local_78;
  FUN_10023643c(lVar13,local_78,&DAT_100780ad8);
  puVar3 = &DAT_100780b08;
  FUN_1001be828();
  FUN_10023643c(lVar15,lVar20 + *(int *)(puVar3 + 0x30),&DAT_100780ac8);
  FUN_10024dacc(lVar14,&DAT_100780ac8);
  FUN_10024dacc(lVar16,&DAT_100780ad8);
  FUN_10024dacc(lVar15,&DAT_100780ac8);
  FUN_10024dacc(lVar13,&DAT_100780ad8);
  return;
}

