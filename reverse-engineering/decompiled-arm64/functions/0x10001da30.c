// rea decompile_all
// name: FUN_10001da30
// address: 0x10001da30
// body: available
// range: 0x10001da30-0x10001deef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001da30(undefined8 param_1)

{
  undefined1 uVar1;
  long lVar2;
  StringInterpolation SVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  LocalizedStringKey LVar6;
  byte bVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  long extraout_x8_02;
  code *pcVar11;
  undefined8 *unaff_x20;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  String stringLiteral;
  String SVar16;
  String SVar17;
  undefined8 auStack_f0 [2];
  byte abStack_e0 [8];
  undefined8 auStack_d8 [3];
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 local_80;
  long lStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 uVar7;
  
  local_88 = param_1;
  SVar3 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  puVar4 = &DAT_10075f048;
  FUN_1000025c4();
  local_b0 = *(long *)(puVar4 + -8);
  local_90 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar10 = (long)(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f050;
  local_b8 = lVar10;
  FUN_1000025c4();
  local_a8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075e4b8;
  local_a0 = lVar10;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar4 + -8);
  local_98 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar10 = lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  uVar7 = unaff_x20[4];
  uVar14 = unaff_x20[5];
  uVar12 = unaff_x20[6];
  uVar1 = *(undefined1 *)(unaff_x20 + 7);
  puVar4 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar5 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_80,uVar7,uVar14,uVar12,uVar1,puVar4,puVar5);
  FUN_10001e144(local_80,lStack_78,local_70,uStack_68);
  if (lStack_78 == 0) {
    SwiftUI::LocalizedStringKey::StringInterpolation::init(0xd,1);
    SVar16.bridgeObject = (void *)0xe600000000000000;
    SVar16.str = (char *)0x207472617453;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              (SVar16,(StringInterpolation)local_70);
    local_80 = 0x30;
    SVar3.unknown = (undefined *)0xe400000000000000;
    puVar9 = PTR___type_metadata_for_Swift_Int_100701880;
    SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
              (&local_80,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
               PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
              );
    SVar17.bridgeObject = (void *)0xe700000000000000;
    SVar17.str = (char *)0x6c616972542068;
    uVar7 = 0xe700000000000000;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar17,SVar3);
    bVar8 = (byte)SVar3.unknown;
    LVar6 = SwiftUI::LocalizedStringKey::init
                      ((StringInterpolation)
                       (auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
    puVar4 = &DAT_100704cd0;
    _swift_allocObject(&DAT_100704cd0,0x69,7);
    uVar14 = unaff_x20[4];
    uVar15 = unaff_x20[7];
    uVar12 = unaff_x20[6];
    *(undefined8 *)(puVar4 + 0x38) = unaff_x20[5];
    *(undefined8 *)(puVar4 + 0x30) = uVar14;
    *(undefined8 *)(puVar4 + 0x48) = uVar15;
    *(undefined8 *)(puVar4 + 0x40) = uVar12;
    uVar14 = unaff_x20[8];
    *(undefined8 *)(puVar4 + 0x58) = unaff_x20[9];
    *(undefined8 *)(puVar4 + 0x50) = uVar14;
    uVar14 = *(undefined8 *)((long)unaff_x20 + 0x49);
    *(undefined8 *)(puVar4 + 0x61) = *(undefined8 *)((long)unaff_x20 + 0x51);
    *(undefined8 *)(puVar4 + 0x59) = uVar14;
    uVar14 = *unaff_x20;
    uVar15 = unaff_x20[3];
    uVar12 = unaff_x20[2];
    *(undefined8 *)(puVar4 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar4 + 0x10) = uVar14;
    *(undefined8 *)(puVar4 + 0x28) = uVar15;
    *(undefined8 *)(puVar4 + 0x20) = uVar12;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined **)(lVar10 + -0x30) = LVar6.unknown;
    *(undefined8 *)(lVar10 + -0x28) = uVar7;
    *(byte *)(lVar10 + -0x20) = bVar8 & 1;
    *(undefined **)(lVar10 + -0x18) = puVar9;
    *(undefined8 *)(lVar10 + -0x10) = 0x6b636f6c63;
    *(undefined1 **)(lVar10 + -8) = &DAT_e500000000000000;
    FUN_10001e214();
    FUN_1000025c4(&DAT_10075f070);
    FUN_100009b40(&DAT_10075f078,&DAT_10075f070,
                  PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
    lVar10 = local_b8;
    SwiftUI::Button::_init();
    _swift_bridgeObjectRelease(puVar9);
    _swift_bridgeObjectRelease(uVar7);
    puVar9 = local_90;
    lVar2 = local_a0;
    lVar13 = local_b0;
    (**(code **)(local_b0 + 0x10))(local_a0,lVar10,local_90);
    _swift_storeEnumTagMultiPayload(lVar2,local_a8,1);
    puVar4 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
    FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    FUN_100009b40(&DAT_10075f080,&DAT_10075f048,puVar4);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar2);
    pcVar11 = *(code **)(lVar13 + 8);
  }
  else {
    stringLiteral.bridgeObject = &DAT_e500000000000000;
    stringLiteral.str = (char *)0x7472617453;
    LVar6 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    puVar4 = &DAT_100704cf8;
    _swift_allocObject(&DAT_100704cf8,0x69,7);
    uVar7 = unaff_x20[4];
    uVar12 = unaff_x20[7];
    uVar14 = unaff_x20[6];
    *(undefined8 *)(puVar4 + 0x38) = unaff_x20[5];
    *(undefined8 *)(puVar4 + 0x30) = uVar7;
    *(undefined8 *)(puVar4 + 0x48) = uVar12;
    *(undefined8 *)(puVar4 + 0x40) = uVar14;
    uVar7 = unaff_x20[8];
    *(undefined8 *)(puVar4 + 0x58) = unaff_x20[9];
    *(undefined8 *)(puVar4 + 0x50) = uVar7;
    uVar7 = *(undefined8 *)((long)unaff_x20 + 0x49);
    *(undefined8 *)(puVar4 + 0x61) = *(undefined8 *)((long)unaff_x20 + 0x51);
    *(undefined8 *)(puVar4 + 0x59) = uVar7;
    uVar7 = *unaff_x20;
    uVar12 = unaff_x20[3];
    uVar14 = unaff_x20[2];
    *(undefined8 *)(puVar4 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar4 + 0x10) = uVar7;
    *(undefined8 *)(puVar4 + 0x28) = uVar12;
    *(undefined8 *)(puVar4 + 0x20) = uVar14;
    FUN_10001e214();
    (extension_SwiftUI)::SwiftUI::Button::_init(LVar6);
    puVar9 = local_98;
    lVar2 = local_a0;
    (**(code **)(lVar13 + 0x10))(local_a0,lVar10,local_98);
    _swift_storeEnumTagMultiPayload(lVar2,local_a8,0);
    puVar4 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
    FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    FUN_100009b40(&DAT_10075f080,&DAT_10075f048,puVar4);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar2);
    pcVar11 = *(code **)(lVar13 + 8);
  }
  (*pcVar11)(lVar10,puVar9);
  return;
}

