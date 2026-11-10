// rea decompile_all
// name: FUN_1000fa198
// address: 0x1000fa198
// body: available
// range: 0x1000fa198-0x1000fa513 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000fa198(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  Design DVar7;
  undefined *puVar8;
  Image IVar9;
  undefined7 extraout_var;
  Font FVar10;
  HorizontalAlignment HVar11;
  undefined8 *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  String systemName;
  undefined *apuStack_d0 [2];
  long local_c0 [2];
  undefined8 *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined8 *local_98;
  long local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar8 = &DAT_10075e4b8;
  local_98 = param_1;
  FUN_1000025c4();
  lVar18 = *(long *)(puVar8 + -8);
  local_88 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar13 = (long)apuStack_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  puVar8 = &DAT_1007664b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar17 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = (undefined8 *)(lVar17 - extraout_x12_00);
  puVar8 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xe800000000000000;
  systemName.str = (char *)0x73656c6b72617073;
  IVar9 = SwiftUI::Image::init(systemName);
  local_a0 = (undefined *)SwiftUI::Color::get_yellow(IVar9.unknown);
  DVar7 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar7.value) + -8) + 0x38))
            (lVar14,1,1,CONCAT71(extraout_var,DVar7.value));
  FVar10 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  apuStack_d0[1] = FVar10.unknown;
  FUN_100009a38(lVar14,&DAT_10075e588);
  HVar11.unknown = &DAT_10061c8b8;
  _swift_getKeyPath();
  local_a8 = HVar11.unknown;
  HVar11 = SwiftUI::HorizontalAlignment::get_leading(HVar11);
  *puVar15 = HVar11.unknown;
  puVar15[1] = 0x3ff0000000000000;
  *(undefined1 *)(puVar15 + 2) = 0;
  puVar8 = &DAT_1007664c0;
  FUN_1000025c4();
  local_b0 = puVar15;
  FUN_1000fa514((long)puVar15 + (long)*(int *)(puVar8 + 0x2c),param_2);
  uStack_68 = *(undefined8 *)(param_2 + 0x18);
  uStack_70 = *(undefined8 *)(param_2 + 0x10);
  uStack_78 = *(undefined8 *)(param_2 + 0x18);
  local_80 = *(undefined8 *)(param_2 + 0x10);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  puVar12 = &uStack_70;
  FUN_10000988c(puVar12);
  FUN_100009414();
  _swift_retain(uVar2);
  local_c0[0] = lVar13;
  (extension_SwiftUI)::SwiftUI::Button::_init
            (lVar13,&local_80,uVar1,uVar2,PTR___type_metadata_for_Swift_String_100701480,puVar12);
  local_c0[1] = lVar17;
  FUN_100009848(puVar15,lVar17,&DAT_1007664b8);
  puVar6 = local_88;
  lVar14 = local_90;
  pcVar16 = *(code **)(lVar18 + 0x10);
  (*pcVar16)(local_90,lVar13,local_88);
  puVar12 = local_98;
  puVar5 = local_a0;
  puVar4 = local_a8;
  *local_98 = IVar9.unknown;
  local_98[1] = local_a0;
  local_98[2] = local_a8;
  local_98[3] = FVar10.unknown;
  puVar8 = &DAT_1007664c8;
  FUN_1000025c4();
  FUN_100009848(lVar17,(long)puVar12 + (long)*(int *)(puVar8 + 0x30),&DAT_1007664b8);
  iVar3 = *(int *)(puVar8 + 0x40);
  *(undefined8 *)((long)puVar12 + (long)iVar3) = 0;
  *(undefined1 *)((undefined8 *)((long)puVar12 + (long)iVar3) + 1) = 1;
  (*pcVar16)((long)puVar12 + (long)*(int *)(puVar8 + 0x50),lVar14,puVar6);
  pcVar16 = *(code **)(lVar18 + 8);
  _swift_retain_n(IVar9.unknown,2);
  _swift_retain_n(puVar5,2);
  _swift_retain_n(puVar4,2);
  puVar8 = apuStack_d0[1];
  _swift_retain_n(apuStack_d0[1],2);
  (*pcVar16)(local_c0[0],puVar6);
  FUN_100009a38(local_b0,&DAT_1007664b8);
  _swift_release(puVar8);
  _swift_release(puVar4);
  _swift_release(puVar5);
  _swift_release(IVar9.unknown);
  (*pcVar16)(lVar14,puVar6);
  FUN_100009a38(local_c0[1],&DAT_1007664b8);
  _swift_release(puVar8);
  _swift_release(puVar4);
  _swift_release(puVar5);
  _swift_release(IVar9.unknown);
  return;
}

