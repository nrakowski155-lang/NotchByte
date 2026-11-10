// rea decompile_all
// name: FUN_100131bbc
// address: 0x100131bbc
// body: available
// range: 0x100131bbc-0x10013220f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100131bbc(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined *puVar7;
  LocalizedStringKey LVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  Date DVar12;
  long extraout_x8;
  long lVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  code *pcVar19;
  double dVar20;
  String stringLiteral;
  String stringLiteral_00;
  String stringLiteral_01;
  long lStack_130;
  double dStack_128;
  undefined *local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_b0;
  double local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  undefined8 uStack_90;
  
  puVar7 = &DAT_100768ac8;
  local_f8 = param_1;
  FUN_1000025c4();
  local_100 = *(long *)(puVar7 + -8);
  local_e8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar13 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_118 = lVar13;
  local_120 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100768ad0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_00;
  puVar7 = &DAT_100768ad8;
  local_c8 = lVar14;
  FUN_1000025c4();
  local_d0 = *(long *)(puVar7 + -8);
  local_110 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar14 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  stringLiteral.bridgeObject = (void *)0xe600000000000000;
  stringLiteral.str = (char *)0x737574617453;
  LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  local_b0 = param_2;
  FUN_1000025c4(&DAT_100768ae0);
  FUN_100009b40(&DAT_100768ae8,&DAT_100768ae0,
                PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8);
  local_e0 = lVar14;
  (extension_SwiftUI)::SwiftUI::Section::_init(LVar8);
  uVar17 = *(undefined8 *)(param_2 + 0x90);
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  uVar18 = *(undefined8 *)(param_2 + 0xa0);
  uVar2 = *(undefined1 *)(param_2 + 0xa8);
  puVar7 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar9 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_a8,uVar17,uVar1,uVar18,uVar2,puVar7,puVar9);
  lVar3 = CONCAT71(uStack_9f,local_a0);
  FUN_10001e144(local_a8,lVar3,local_98,uStack_90);
  puVar7 = local_120;
  if (lVar3 == 0) {
    uVar17 = *(undefined8 *)(param_2 + 0xb0);
    uVar1 = *(undefined8 *)(param_2 + 0xb8);
    uVar18 = *(undefined8 *)(param_2 + 0xc0);
    uVar2 = *(undefined1 *)(param_2 + 200);
    puVar10 = &DAT_10075f090;
    FUN_1000025c4(&DAT_10075f090);
    puVar11 = &DAT_10075f098;
    FUN_10001e36c(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0);
    FUN_10049b258(&local_a8,uVar17,uVar1,uVar18,uVar2,puVar10,puVar11);
    dVar6 = local_a8;
    if ((local_a0 & 1) == 0) {
      if (DAT_100759c20 != -1) {
        _swift_once(&DAT_100759c20,FUN_100140414);
      }
      uVar17 = DAT_100782c28;
      _swift_retain(DAT_100782c28);
      FUN_10049d5a4(&local_a8);
      _swift_release(uVar17);
      if ((local_a0 & 1) != 0) {
LAB_1001320ec:
        stringLiteral_01.bridgeObject = &DAT_e500000000000000;
        stringLiteral_01.str = (char *)0x6c61697254;
        LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral_01);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(long *)(lVar14 + -0x10) = param_2;
        *(double *)(lVar14 + -8) = dVar6;
        FUN_1000025c4(&DAT_100768b10);
        FUN_1001371c4();
        (extension_SwiftUI)::SwiftUI::Section::_init(LVar8);
        uVar17 = 0;
        goto LAB_100131eac;
      }
      DVar12 = Foundation::Date::init();
      dVar20 = Foundation::Date::get_timeIntervalSince1970(DVar12);
      if (local_a8 <= dVar20) {
        dVar20 = Foundation::Date::get_timeIntervalSince1970(DVar12);
        (**(code **)(lVar15 + 8))(lVar13,puVar7);
        if (((dVar20 - local_a8) / 60.0) / 60.0 <= 48.0) goto LAB_1001320ec;
      }
      else {
        (**(code **)(lVar15 + 8))(lVar13,puVar7);
      }
    }
  }
  uVar17 = 1;
LAB_100131eac:
  puVar7 = &DAT_100768af0;
  FUN_1000025c4();
  lVar15 = local_c8;
  (**(code **)(*(long *)(puVar7 + -8) + 0x38))(local_c8,uVar17,1,puVar7);
  stringLiteral_00.bridgeObject = (void *)0xe700000000000000;
  stringLiteral_00.str = (char *)0x65736e6563694c;
  LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar14 + -0x10) = param_2;
  FUN_1000025c4(&DAT_100768af8);
  FUN_100009b40(&DAT_100768b00,&DAT_100768af8,
                PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
  lVar3 = local_118;
  (extension_SwiftUI)::SwiftUI::Section::_init(LVar8);
  lVar5 = local_d8;
  puVar10 = local_110;
  pcVar16 = *(code **)(local_d0 + 0x10);
  (*pcVar16)(local_d8,local_e0,local_110);
  lVar13 = local_108;
  FUN_100009848(lVar15,local_108,&DAT_100768ad0);
  puVar11 = local_e8;
  lVar4 = local_f0;
  lVar14 = local_100;
  pcVar19 = *(code **)(local_100 + 0x10);
  (*pcVar19)(local_f0,lVar3,local_e8);
  lVar15 = local_f8;
  (*pcVar16)(local_f8,lVar5,puVar10);
  puVar7 = &DAT_100768b08;
  FUN_1000025c4();
  FUN_100009848(lVar13,lVar15 + *(int *)(puVar7 + 0x30),&DAT_100768ad0);
  (*pcVar19)(lVar15 + *(int *)(puVar7 + 0x40),lVar4,puVar11);
  pcVar16 = *(code **)(lVar14 + 8);
  (*pcVar16)(lVar3,puVar11);
  FUN_100009a38(local_c8,&DAT_100768ad0);
  pcVar19 = *(code **)(local_d0 + 8);
  (*pcVar19)(local_e0,puVar10);
  (*pcVar16)(lVar4,puVar11);
  FUN_100009a38(lVar13,&DAT_100768ad0);
  (*pcVar19)(local_d8,puVar10);
  return;
}

