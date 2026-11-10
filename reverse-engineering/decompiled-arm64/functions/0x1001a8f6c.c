// rea decompile_all
// name: FUN_1001a8f6c
// address: 0x1001a8f6c
// body: available
// range: 0x1001a8f6c-0x1001a9307 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a8f6c(long param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined *puVar6;
  VerticalAlignment VVar7;
  undefined *puVar8;
  Alignment AVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long unaff_x20;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *apuStack_c0 [3];
  long local_a8 [6];
  undefined8 uStack_78;
  
  puVar6 = &DAT_10076bb20;
  local_a8[0] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = (long)apuStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076bb28;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar11 = (undefined8 *)(lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10076bb30;
  FUN_1000025c4();
  apuStack_c0[1] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar13 = (long)puVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076bb38;
  FUN_1000025c4();
  apuStack_c0[2] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076bb40;
  FUN_1000025c4();
  VVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  VVar7 = SwiftUI::VerticalAlignment::get_center(VVar7);
  *puVar11 = VVar7.unknown;
  puVar11[1] = 0x4020000000000000;
  *(undefined1 *)(puVar11 + 2) = 0;
  puVar8 = &DAT_10076bb48;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar8 + 0x2c);
  FUN_1001a9308(lVar15);
  if (DAT_100759b68 != -1) {
    _swift_once(&DAT_100759b68,FUN_10009930c);
  }
  uVar4 = DAT_100782b00;
  FUN_100009848(lVar15,(long)puVar11 + (long)iVar3,&DAT_10076bb20);
  puVar8 = &DAT_10076bb50;
  FUN_1000025c4();
  *(undefined8 *)((long)puVar11 + (long)iVar3 + (long)*(int *)(puVar8 + 0x24)) = uVar4;
  _swift_retain(uVar4);
  FUN_100009a38(lVar15,&DAT_10076bb20);
  AVar9.unknown = *(undefined **)(unaff_x20 + 0x30);
  lVar15 = *(long *)(unaff_x20 + 0x38);
  uVar2 = *(undefined1 *)(unaff_x20 + 0x40);
  FUN_100065498(AVar9.unknown,lVar15,uVar2);
  puVar8 = AVar9.unknown;
  lVar10 = lVar15;
  FUN_100189d64(AVar9.unknown,lVar15,uVar2);
  FUN_1000654b4(AVar9.unknown,lVar15,uVar2);
  if (SUB168(SEXT816((long)puVar8) * SEXT816(0x32),8) == (long)puVar8 * 0x32 >> 0x3f) {
    if (SUB168(SEXT816(lVar10) * SEXT816(0x32),8) == lVar10 * 0x32 >> 0x3f) {
      SwiftUI::Alignment::get_center(AVar9);
      SwiftUI::_FrameLayout::_init((undefined *)(double)((long)puVar8 * 0x32));
      FUN_100009848(puVar11,lVar13,&DAT_10076bb28);
      puVar1 = (undefined8 *)(lVar13 + *(int *)(apuStack_c0[1] + 0x24));
      puVar1[1] = local_a8[2];
      *puVar1 = local_a8[1];
      puVar1[3] = local_a8[4];
      puVar1[2] = local_a8[3];
      puVar1[5] = uStack_78;
      puVar1[4] = local_a8[5];
      FUN_100009a38(puVar11,&DAT_10076bb28);
      FUN_100009848(lVar13,lVar14,&DAT_10076bb30);
      *(undefined8 *)(lVar14 + *(int *)(apuStack_c0[2] + 0x24)) = 0x3ff0000000000000;
      FUN_100009a38(lVar13,&DAT_10076bb30);
      FUN_100009848(lVar14,lVar12,&DAT_10076bb38);
      *(undefined1 *)(lVar12 + *(int *)(puVar6 + 0x24)) = 0;
      FUN_100009a38(lVar14,&DAT_10076bb38);
      lVar13 = local_a8[0];
      uVar4 = DAT_100782b00;
      FUN_100009848(lVar12,local_a8[0],&DAT_10076bb40);
      puVar6 = &DAT_10076bb58;
      FUN_1000025c4();
      *(undefined8 *)(lVar13 + *(int *)(puVar6 + 0x24)) = uVar4;
      _swift_retain(uVar4);
      FUN_100009a38(lVar12,&DAT_10076bb40);
      return;
    }
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1001a9308);
    (*pcVar5)();
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x1001a9304);
  (*pcVar5)();
}

