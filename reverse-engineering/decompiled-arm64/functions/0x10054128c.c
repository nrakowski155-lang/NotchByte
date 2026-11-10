// rea decompile_all
// name: FUN_10054128c
// address: 0x10054128c
// body: available
// range: 0x10054128c-0x1005416bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010054167c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10054128c(undefined8 param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  undefined *puVar7;
  Locale LVar8;
  FocusedValue FVar9;
  undefined *puVar10;
  Locale LVar11;
  uint uVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar14;
  long extraout_x8_03;
  ulong uVar15;
  long lVar16;
  double *unaff_x20;
  long lVar17;
  byte bVar18;
  ulong uVar19;
  long lVar20;
  long local_e0;
  code *local_d8;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  undefined *puStack_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  undefined8 local_98;
  double local_90;
  double dStack_88;
  long local_80;
  undefined *local_78;
  long local_70;
  undefined *local_68;
  
  lVar6 = 0;
  local_98 = param_1;
  FUN_10054115c();
  local_e0 = *(long *)(lVar6 + -8);
  lVar16 = *(long *)(local_e0 + 0x40);
  local_d0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)&local_e0 - (lVar16 + 0xfU & 0xfffffffffffffff0);
  local_78 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  lVar20 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar17 = lVar6 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100780138;
  FUN_1001be828();
  local_c0 = *(long *)(puVar7 + -8);
  puStack_b8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar13 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100780108;
  local_80 = lVar13;
  FUN_1001be828();
  local_c8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100780860;
  FUN_1001be828();
  local_a8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  LVar8.unknown = &DAT_100780868;
  local_a0 = lVar14;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar8.unknown + -8) + 0x40));
  local_b0 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  LVar11.unknown = (undefined *)*unaff_x20;
  dStack_88 = unaff_x20[1];
  local_90 = unaff_x20[2];
  bVar2 = *(byte *)(unaff_x20 + 3);
  if ((bVar2 & 0xf0) == 0xb0) {
    uVar12 = 0x1a;
    if (0.0 <= (double)LVar11.unknown) {
      uVar12 = 0x18;
    }
    local_68 = (undefined *)(ulong)uVar12;
  }
  else {
    LVar8.unknown = LVar11.unknown;
    FUN_1005359b0();
    local_68 = LVar8.unknown;
  }
  Foundation::Locale::get_current(LVar8);
  lVar14 = lVar17;
  FUN_100573b7c();
  local_d8 = *(code **)(lVar20 + 8);
  (*local_d8)(lVar17,local_78);
  local_70 = lVar14;
  FUN_100541760();
  uVar15 = (ulong)*(byte *)(local_e0 + 0x50);
  uVar19 = uVar15 + 0x10 & (uVar15 ^ 0xffffffffffffffff);
  puVar7 = &DAT_100742560;
  _swift_allocObject(&DAT_100742560,uVar19 + lVar16,uVar15 | 7);
  FUN_100541830(lVar6,puVar7 + uVar19);
  FUN_10053be08();
  (extension_SwiftUI)::SwiftUI::Button::_init
            (local_80,&local_70,FUN_100541874,puVar7,PTR___type_metadata_for_Swift_String_100701480,
             lVar6);
  FVar9.unknown = &DAT_100780870;
  FUN_1001be828();
  SwiftUI::FocusedValue::_get_content(FVar9);
  lVar14 = local_70;
  if ((char)local_68 == '\x01') {
    if (local_70 != 0) {
      puVar7 = LVar11.unknown;
      FUN_100575248(LVar11.unknown,dStack_88,local_90,bVar2);
      _swift_release(lVar14,1);
      bVar18 = (byte)puVar7 ^ 1;
      goto LAB_10054156c;
    }
  }
  else {
    _swift_release(local_70,0);
  }
  bVar18 = 1;
LAB_10054156c:
  puVar7 = &DAT_10067dc08;
  _swift_getKeyPath();
  puVar10 = &DAT_100742588;
  _swift_allocObject(&DAT_100742588,0x11,7);
  lVar16 = local_80;
  puVar3 = puStack_b8;
  lVar14 = local_c0;
  puVar10[0x10] = bVar18 & 1;
  (**(code **)(local_c0 + 0x10))(lVar13,local_80,puStack_b8);
  puVar1 = (undefined8 *)(lVar13 + *(int *)(local_c8 + 0x24));
  *puVar1 = puVar7;
  puVar1[1] = FUN_100029724;
  puVar1[2] = puVar10;
  (**(code **)(lVar14 + 8))(lVar16,puVar3);
  dVar5 = dStack_88;
  dVar4 = local_90;
  lVar14 = local_a0;
  FUN_10052c3ec(local_a0,LVar11.unknown,dStack_88,local_90,bVar2);
  FUN_1005418bc(lVar13);
  FUN_1005359b0(LVar11.unknown,dVar5,dVar4,bVar2);
  Foundation::Locale::get_current(LVar11);
  lVar13 = lVar17;
  FUN_100573b7c();
  (*local_d8)(lVar17,local_78);
  local_70 = lVar13;
  local_68 = LVar11.unknown;
  FUN_1005418fc();
  lVar13 = local_b0;
  (extension_SwiftUI)::SwiftUI::View::_accessibilityLabel
            (local_b0,lVar17,local_a8,PTR___type_metadata_for_Swift_String_100701480,lVar17,lVar6);
  _swift_bridgeObjectRelease(LVar11.unknown);
  FUN_100541b68(lVar14);
  FUN_100541ba8(lVar13,local_98);
  return;
}

