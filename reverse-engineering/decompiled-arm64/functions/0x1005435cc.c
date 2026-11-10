// rea decompile_all
// name: FUN_1005435cc
// address: 0x1005435cc
// body: available
// range: 0x1005435cc-0x100543f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005435cc(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  Locale LVar4;
  Locale LVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar12;
  long extraout_x8_07;
  long extraout_x8_08;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_f0 [8];
  undefined *local_e8;
  long local_e0;
  undefined *local_d8;
  undefined *local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  undefined *local_98;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined *local_78;
  long local_70;
  undefined8 uStack_68;
  
  local_a0 = CONCAT44(local_a0._4_4_,param_2);
  puVar2 = &DAT_100780968;
  local_80 = param_1;
  FUN_1001be828();
  local_e8 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar16 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780970;
  FUN_1001be828();
  local_c0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = (long)puVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780978;
  local_e0 = lVar11;
  FUN_1001be828();
  local_a8 = *(long *)(puVar2 + -8);
  local_78 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780980;
  local_b0 = lVar11;
  FUN_1001be828();
  local_90 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780988;
  local_88 = lVar11;
  FUN_1001be828();
  local_d8 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100780990;
  local_c8 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780998;
  FUN_1001be828();
  local_d0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  uVar15 = lVar11 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007809a0;
  FUN_1001be828();
  local_98 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = uVar15 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar12;
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  lVar18 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar12 = lVar12 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007809a8;
  FUN_1001be828();
  lVar17 = *(long *)(puVar3 + -8);
  LVar5.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar14 = lVar12 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  Foundation::Locale::get_current(LVar5);
  uVar1 = (uint)local_a0 & 0xff;
  if (uVar1 < 2) {
    if ((local_a0 & 0xff) == 0) {
      uVar10 = 2;
      lVar6 = lVar12;
      local_a0 = uVar15;
      FUN_100573b7c();
      (**(code **)(lVar18 + 8))(lVar12,LVar4.unknown);
      puVar7 = &DAT_1007809e0;
      local_70 = lVar6;
      uStack_68 = uVar10;
      FUN_1001be828(&DAT_1007809e0);
      puVar8 = &DAT_1007809e8;
      FUN_1001d7668(&DAT_1007809e8,&DAT_1007809e0,
                    PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
      puVar9 = puVar8;
      FUN_10053be08();
      SwiftUI::Menu::_init
                (lVar14,&local_70,FUN_100543f44,0,puVar7,
                 PTR___type_metadata_for_Swift_String_100701480,puVar8,puVar9);
      (**(code **)(lVar17 + 0x10))(lVar11,lVar14,puVar3);
      _swift_storeEnumTagMultiPayload(lVar11,puVar2,0);
      puVar2 = PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488;
      FUN_1001d7668(&DAT_1007809c8,&DAT_1007809a8,
                    PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
      FUN_1001d7668(&DAT_1007809d0,&DAT_100780978,puVar2);
      uVar15 = local_a0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
      lVar12 = local_c8;
      FUN_10023643c(uVar15,local_c8,&DAT_100780998);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,0);
      FUN_100544658();
      FUN_100544700();
      lVar11 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(uVar15,&DAT_100780998);
      lVar12 = local_88;
      FUN_10023643c(lVar11,local_88,&DAT_1007809a0);
      _swift_storeEnumTagMultiPayload(lVar12,local_90,0);
      FUN_1005445e8();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar11,&DAT_1007809a0);
      pcVar13 = *(code **)(lVar17 + 8);
    }
    else {
      uVar10 = 0x29;
      lVar14 = lVar12;
      local_a0 = uVar15;
      FUN_100573b7c();
      (**(code **)(lVar18 + 8))(lVar12,LVar4.unknown);
      local_70 = lVar14;
      uStack_68 = uVar10;
      FUN_1005445a8();
      lVar17 = lVar12;
      FUN_10053be08();
      lVar14 = local_b0;
      SwiftUI::Menu::_init
                (local_b0,&local_70,FUN_1005440c8,0,&DAT_100742650,
                 PTR___type_metadata_for_Swift_String_100701480,lVar12,lVar17);
      puVar3 = local_78;
      lVar17 = local_a8;
      (**(code **)(local_a8 + 0x10))(lVar11,lVar14,local_78);
      _swift_storeEnumTagMultiPayload(lVar11,puVar2,1);
      puVar2 = PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488;
      FUN_1001d7668(&DAT_1007809c8,&DAT_1007809a8,
                    PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
      FUN_1001d7668(&DAT_1007809d0,&DAT_100780978,puVar2);
      uVar15 = local_a0;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
      lVar12 = local_c8;
      FUN_10023643c(uVar15,local_c8,&DAT_100780998);
      _swift_storeEnumTagMultiPayload(lVar12,local_d8,0);
      FUN_100544658();
      FUN_100544700();
      lVar11 = local_b8;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(uVar15,&DAT_100780998);
      lVar12 = local_88;
      FUN_10023643c(lVar11,local_88,&DAT_1007809a0);
      _swift_storeEnumTagMultiPayload(lVar12,local_90,0);
      FUN_1005445e8();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar12);
      FUN_10024dacc(lVar11,&DAT_1007809a0);
      pcVar13 = *(code **)(lVar17 + 8);
    }
  }
  else {
    if (uVar1 == 2) {
      uVar10 = 0x17;
      lVar14 = lVar12;
      FUN_100573b7c();
      (**(code **)(lVar18 + 8))(lVar12,LVar4.unknown);
      local_70 = lVar14;
      uStack_68 = uVar10;
      FUN_1005445a8();
      lVar11 = lVar12;
      FUN_10053be08();
      lVar14 = local_b0;
      SwiftUI::Menu::_init
                (local_b0,&local_70,FUN_10054410c,0,&DAT_100742650,
                 PTR___type_metadata_for_Swift_String_100701480,lVar12,lVar11);
      puVar3 = local_78;
      lVar12 = local_a8;
      (**(code **)(local_a8 + 0x10))(puVar16,lVar14,local_78);
      uVar10 = 0;
    }
    else {
      if (uVar1 != 3) {
        uVar10 = 0x35;
        lVar14 = lVar12;
        FUN_100573b7c();
        (**(code **)(lVar18 + 8))(lVar12,LVar4.unknown);
        local_70 = lVar14;
        uStack_68 = uVar10;
        FUN_1005445a8();
        lVar11 = lVar12;
        FUN_10053be08();
        lVar14 = local_b0;
        SwiftUI::Menu::_init
                  (local_b0,&local_70,FUN_1005441c0,0,&DAT_100742650,
                   PTR___type_metadata_for_Swift_String_100701480,lVar12,lVar11);
        puVar3 = local_78;
        lVar11 = local_88;
        lVar12 = local_a8;
        (**(code **)(local_a8 + 0x10))(local_88,lVar14,local_78);
        _swift_storeEnumTagMultiPayload(lVar11,local_90,1);
        FUN_1005445e8();
        FUN_1001d7668(&DAT_1007809d0,&DAT_100780978,
                      PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
        pcVar13 = *(code **)(lVar12 + 8);
        goto LAB_100543f20;
      }
      uVar10 = 0x1c;
      lVar14 = lVar12;
      FUN_100573b7c();
      (**(code **)(lVar18 + 8))(lVar12,LVar4.unknown);
      local_70 = lVar14;
      uStack_68 = uVar10;
      FUN_1005445a8();
      lVar11 = lVar12;
      FUN_10053be08();
      lVar14 = local_b0;
      SwiftUI::Menu::_init
                (local_b0,&local_70,FUN_10054411c,0,&DAT_100742650,
                 PTR___type_metadata_for_Swift_String_100701480,lVar12,lVar11);
      puVar3 = local_78;
      lVar12 = local_a8;
      (**(code **)(local_a8 + 0x10))(puVar16,lVar14,local_78);
      uVar10 = 1;
    }
    _swift_storeEnumTagMultiPayload(puVar16,local_e8,uVar10);
    FUN_1001d7668(&DAT_1007809d0,&DAT_100780978,
                  PTR_SwiftUI__SwiftUI__Menu<undefined,undefined>_>SwiftUI__View_100700488);
    lVar11 = local_e0;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar16);
    lVar17 = local_c8;
    FUN_10023643c(lVar11,local_c8,&DAT_100780970);
    _swift_storeEnumTagMultiPayload(lVar17,local_d8,1);
    FUN_100544658();
    FUN_100544700();
    lVar18 = local_b8;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar17);
    FUN_10024dacc(lVar11,&DAT_100780970);
    lVar11 = local_88;
    FUN_10023643c(lVar18,local_88,&DAT_1007809a0);
    _swift_storeEnumTagMultiPayload(lVar11,local_90,0);
    FUN_1005445e8();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
    FUN_10024dacc(lVar18,&DAT_1007809a0);
    pcVar13 = *(code **)(lVar12 + 8);
  }
LAB_100543f20:
  (*pcVar13)(lVar14,puVar3);
  return;
}

