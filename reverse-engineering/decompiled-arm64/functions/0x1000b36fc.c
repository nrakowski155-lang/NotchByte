// rea decompile_all
// name: thunk_FUN_1000b2c98
// address: 0x1000b36fc
// body: available
// range: 0x1000b36fc-0x1000b36ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1000b2c98(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  char cVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  HorizontalAlignment HVar9;
  Set SVar10;
  Alignment AVar11;
  long lVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  char *unaff_x20;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined *puStack_170;
  long lStack_168;
  undefined *apuStack_160 [3];
  undefined8 auStack_148 [4];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  char cStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  char cStack_80;
  
  puVar7 = &DAT_100763e60;
  apuStack_160[1] = (undefined *)param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar15 = (undefined8 *)((long)&puStack_170 + lVar4);
  puVar7 = &DAT_100763e68;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763e70;
  FUN_1000025c4();
  puStack_170 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  HVar9.unknown = &DAT_100763e78;
  FUN_1000025c4();
  lStack_168 = *(long *)(HVar9.unknown + -8);
  apuStack_160[0] = HVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_168 + 0x40));
  HVar9 = SwiftUI::HorizontalAlignment::get_center(HVar9);
  *puVar15 = HVar9.unknown;
  *(undefined8 *)((long)apuStack_160 + lVar4 + -8) = 0;
  *(undefined1 *)((long)apuStack_160 + lVar4) = 1;
  puVar8 = &DAT_100763e80;
  FUN_1000025c4();
  FUN_1000b302c((long)puVar15 + (long)*(int *)(puVar8 + 0x2c));
  cVar5 = *unaff_x20;
  uStack_e8 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_f0 = *(undefined8 *)(unaff_x20 + 8);
  uStack_d8 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_e0 = *(undefined8 *)(unaff_x20 + 0x18);
  uStack_c8 = *(undefined8 *)(unaff_x20 + 0x30);
  uStack_d0 = *(undefined8 *)(unaff_x20 + 0x28);
  cStack_c0 = unaff_x20[0x38];
  uStack_b0 = uStack_f0;
  uStack_a8 = uStack_e8;
  uStack_a0 = uStack_e0;
  uStack_98 = uStack_d8;
  uStack_90 = uStack_d0;
  uStack_88 = uStack_c8;
  cStack_80 = cStack_c0;
  FUN_10005b688(&uStack_b0,FUN_10005afb4);
  FUN_1001881b4(apuStack_160 + 2);
  FUN_10005b688(&uStack_f0,FUN_10005b054);
  SVar10.unknown = (undefined *)(apuStack_160 + 2);
  FUN_1000360f8();
  uVar2 = 0;
  if (cVar5 != '\0') {
    uVar2 = uStack_128;
  }
  uVar3 = 0;
  if (cVar5 != '\x02') {
    uVar3 = uStack_128;
  }
  SVar10 = SwiftUI::Edge::Set::get_all(SVar10);
  FUN_100009848(puVar15,lVar14,&DAT_100763e60);
  puVar1 = (undefined1 *)(lVar14 + *(int *)(puVar7 + 0x24));
  *puVar1 = (char)SVar10.unknown;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x10) = uVar2;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x20) = uVar3;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar15,&DAT_100763e60);
  AVar11.unknown = *(undefined **)(unaff_x20 + 0x40);
  lVar4 = *(long *)(unaff_x20 + 0x48);
  cVar5 = unaff_x20[0x50];
  FUN_100065498(AVar11.unknown,lVar4,cVar5);
  puVar7 = AVar11.unknown;
  lVar12 = lVar4;
  FUN_100188bec(AVar11.unknown,lVar4,cVar5);
  FUN_1000654b4(AVar11.unknown,lVar4,cVar5);
  if (SUB168(SEXT816((long)puVar7) * SEXT816(0x32),8) == (long)puVar7 * 0x32 >> 0x3f) {
    if (SUB168(SEXT816(lVar12) * SEXT816(0x32),8) == lVar12 * 0x32 >> 0x3f) {
      SwiftUI::Alignment::get_leading(AVar11);
      SwiftUI::_FrameLayout::_init((undefined *)(double)((long)puVar7 * 0x32));
      FUN_100009848(lVar14,lVar13,&DAT_100763e68);
      puVar15 = (undefined8 *)(lVar13 + *(int *)(puStack_170 + 0x24));
      puVar15[1] = uStack_118;
      *puVar15 = uStack_120;
      puVar15[3] = uStack_108;
      puVar15[2] = uStack_110;
      puVar15[5] = uStack_f8;
      puVar15[4] = uStack_100;
      FUN_100009a38(lVar14,&DAT_100763e68);
      FUN_100009990(&DAT_100763e88,&DAT_100763e70,FUN_1000b3700,
                    PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
                   );
      (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
      FUN_100009a38(lVar13,&DAT_100763e70);
      (**(code **)(lStack_168 + 0x20))
                (apuStack_160[1],lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0),
                 apuStack_160[0]);
      return;
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x1000b302c);
    (*pcVar6)();
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x1000b3028);
  (*pcVar6)();
}

