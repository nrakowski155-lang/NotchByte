// rea decompile_all
// name: FUN_10052864c
// address: 0x10052864c
// body: available
// range: 0x10052864c-0x100528a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10052864c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  Locale LVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar10;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar11;
  Alignment AVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  byte abStack_f8 [8];
  undefined8 auStack_f0 [2];
  long local_e0;
  undefined *puStack_d8;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  long local_90;
  undefined8 local_88;
  long local_70;
  undefined *puStack_68;
  
  local_88 = param_1;
  local_98 = (undefined *)SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  local_90 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar11 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar11;
  puStack_d8 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_e0 = *(long *)(puStack_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe50;
  FUN_1001be828();
  local_b0 = *(long *)(puVar4 + -8);
  local_c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  AVar12.unknown = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007802e8;
  FUN_1001be828();
  local_a8 = *(long *)(puVar4 + -8);
  puStack_a0 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar10 = (long)AVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe48;
  local_d0 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe30;
  FUN_1001be828();
  local_b8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = lVar10 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar4 = (undefined *)*param_2;
  uVar1 = param_2[1];
  uVar13 = param_2[2];
  uVar2 = *(undefined1 *)(param_2 + 3);
  puVar5 = puVar4;
  FUN_1005360f0(puVar4,uVar1,uVar13,uVar2);
  FUN_1005359b0(puVar4,uVar1,uVar13,uVar2);
  LVar6.unknown = puVar5;
  _swift_retain();
  Foundation::Locale::get_current(LVar6);
  lVar7 = lVar11;
  FUN_100573b7c();
  (**(code **)(local_e0 + 8))(lVar11,puStack_d8);
  local_70 = lVar7;
  puStack_68 = puVar4;
  SwiftUI::Label::_init();
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(puVar4);
  lVar11 = local_c0;
  SwiftUI::IconOnlyLabelStyle::init();
  puVar8 = &DAT_10077fe58;
  FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
  puVar9 = &DAT_10077fe60;
  FUN_100002a04(&DAT_10077fe60,PTR_typeMetadataAccessor_1006ffd10,
                PTR_SwiftUI__SwiftUI__IconOnlyLabelStyle_>SwiftUI__LabelStyle_1006ffd00);
  puVar5 = local_98;
  puVar4 = local_c8;
  lVar7 = local_d0;
  (extension_SwiftUI)::SwiftUI::View::_labelStyle(local_d0,lVar11,local_c8,local_98,puVar8,puVar9);
  (**(code **)(local_90 + 8))(lVar11,puVar5);
  (**(code **)(local_b0 + 8))();
  bVar3 = *(byte *)((long)param_2 + 0x19);
  uVar1 = 0x7ff0000000000000;
  if ((bVar3 & 1) == 0) {
    uVar1 = 0;
  }
  AVar12 = SwiftUI::Alignment::get_center(AVar12);
  *(undefined **)(lVar14 + -0x10) = AVar12.unknown;
  *(undefined **)(lVar14 + -8) = puVar4;
  *(byte *)(lVar14 + -0x18) = (bVar3 ^ 0xff) & 1;
  *(undefined8 *)(lVar14 + -0x20) = uVar1;
  *(undefined1 *)(lVar14 + -0x28) = 1;
  *(undefined8 *)(lVar14 + -0x30) = 0;
  FUN_1005860f4(lVar10,0,1,0,1,0,1,0,1);
  (**(code **)(local_a8 + 8))(lVar7,puStack_a0);
  FUN_10023643c(lVar10,lVar14,&DAT_10077fe48);
  *(undefined1 *)(lVar14 + *(int *)(local_b8 + 0x24)) = 0;
  FUN_10024dacc(lVar10,&DAT_10077fe48);
  FUN_100531430(lVar14,local_88);
  return;
}

