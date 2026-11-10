// rea decompile_all
// name: FUN_1000577a8
// address: 0x1000577a8
// body: available
// range: 0x1000577a8-0x100057d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000577a8(undefined8 param_1)

{
  undefined1 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  Set SVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar13;
  long extraout_x8_03;
  undefined8 *unaff_x20;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long alStack_160 [2];
  undefined *local_150;
  long local_148 [2];
  undefined *local_138;
  undefined8 local_130;
  long local_128;
  undefined1 auStack_120 [40];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  puVar6 = &DAT_100761130;
  local_130 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar10 = (long)alStack_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100761138;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100761140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100761148;
  FUN_1000025c4();
  local_150 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100761150;
  alStack_160[1] = lVar13;
  FUN_1000025c4();
  local_148[1] = *(long *)(puVar8 + -8);
  local_138 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_148[1] + 0x40));
  local_148[0] = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  FUN_100057d38(lVar10);
  cVar3 = *(char *)(unaff_x20 + 5);
  uStack_e8 = unaff_x20[7];
  local_f0 = unaff_x20[6];
  uStack_d8 = unaff_x20[9];
  uStack_e0 = unaff_x20[8];
  uStack_c8 = unaff_x20[0xb];
  local_d0 = unaff_x20[10];
  local_c0 = *(undefined1 *)(unaff_x20 + 0xc);
  local_b0 = local_f0;
  uStack_a8 = uStack_e8;
  local_a0 = uStack_e0;
  uStack_98 = uStack_d8;
  uStack_90 = local_d0;
  uStack_88 = uStack_c8;
  local_80 = local_c0;
  FUN_10005b688(&local_b0,FUN_10005afb4);
  FUN_1001881b4(auStack_120);
  FUN_10005b688(&local_f0,FUN_10005b054);
  SVar9.unknown = auStack_120;
  FUN_1000360f8();
  uVar16 = 0;
  if (cVar3 != '\0') {
    uVar16 = local_f8;
  }
  uVar17 = 0;
  if (cVar3 != '\x02') {
    uVar17 = local_f8;
  }
  SVar9 = SwiftUI::Edge::Set::get_all(SVar9);
  FUN_100009848(lVar10,lVar14,&DAT_100761130);
  puVar1 = (undefined1 *)(lVar14 + *(int *)(puVar6 + 0x24));
  *puVar1 = (char)SVar9.unknown;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x10) = uVar16;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x20) = uVar17;
  puVar1[0x28] = 0;
  FUN_100009a38(lVar10,&DAT_100761130);
  bVar5 = (*(byte *)((long)unaff_x20 + 0x29) & 1) == 0;
  puVar6 = &DAT_100707848;
  if (bVar5) {
    puVar6 = &DAT_1007077d0;
  }
  pcVar2 = FUN_10005ba78;
  if (bVar5) {
    pcVar2 = FUN_10005b6c8;
  }
  _swift_allocObject(puVar6,0xe1,7);
  uVar18 = *unaff_x20;
  uVar17 = unaff_x20[3];
  uVar16 = unaff_x20[2];
  *(undefined8 *)(puVar6 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar18;
  *(undefined8 *)(puVar6 + 0x28) = uVar17;
  *(undefined8 *)(puVar6 + 0x20) = uVar16;
  uVar18 = unaff_x20[8];
  uVar17 = unaff_x20[0xb];
  uVar16 = unaff_x20[10];
  *(undefined8 *)(puVar6 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar6 + 0x50) = uVar18;
  *(undefined8 *)(puVar6 + 0x68) = uVar17;
  *(undefined8 *)(puVar6 + 0x60) = uVar16;
  uVar18 = unaff_x20[4];
  uVar17 = unaff_x20[7];
  uVar16 = unaff_x20[6];
  *(undefined8 *)(puVar6 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar18;
  *(undefined8 *)(puVar6 + 0x48) = uVar17;
  *(undefined8 *)(puVar6 + 0x40) = uVar16;
  uVar18 = unaff_x20[0x10];
  uVar17 = unaff_x20[0x13];
  uVar16 = unaff_x20[0x12];
  *(undefined8 *)(puVar6 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar6 + 0x90) = uVar18;
  *(undefined8 *)(puVar6 + 0xa8) = uVar17;
  *(undefined8 *)(puVar6 + 0xa0) = uVar16;
  uVar18 = unaff_x20[0xc];
  uVar17 = unaff_x20[0xf];
  uVar16 = unaff_x20[0xe];
  *(undefined8 *)(puVar6 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar6 + 0x70) = uVar18;
  *(undefined8 *)(puVar6 + 0x88) = uVar17;
  *(undefined8 *)(puVar6 + 0x80) = uVar16;
  puVar6[0xe0] = *(undefined1 *)(unaff_x20 + 0x1a);
  uVar16 = unaff_x20[0x16];
  uVar18 = unaff_x20[0x19];
  uVar17 = unaff_x20[0x18];
  *(undefined8 *)(puVar6 + 200) = unaff_x20[0x17];
  *(undefined8 *)(puVar6 + 0xc0) = uVar16;
  *(undefined8 *)(puVar6 + 0xd8) = uVar18;
  *(undefined8 *)(puVar6 + 0xd0) = uVar17;
  uVar16 = unaff_x20[0x14];
  *(undefined8 *)(puVar6 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar6 + 0xb0) = uVar16;
  FUN_100009848(lVar14,lVar15,&DAT_100761138);
  puVar11 = (undefined8 *)(lVar15 + *(int *)(puVar7 + 0x24));
  *puVar11 = pcVar2;
  puVar11[1] = puVar6;
  puVar11[2] = 0;
  puVar11[3] = 0;
  FUN_10005b6d0();
  FUN_100009a38(lVar14,&DAT_100761138);
  puVar6 = &DAT_1007077f8;
  _swift_allocObject(&DAT_1007077f8,0xe1,7);
  lVar13 = alStack_160[1];
  uVar16 = unaff_x20[0x14];
  uVar18 = unaff_x20[0x17];
  uVar17 = unaff_x20[0x16];
  *(undefined8 *)(puVar6 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar6 + 0xb0) = uVar16;
  *(undefined8 *)(puVar6 + 200) = uVar18;
  *(undefined8 *)(puVar6 + 0xc0) = uVar17;
  uVar16 = unaff_x20[0x18];
  *(undefined8 *)(puVar6 + 0xd8) = unaff_x20[0x19];
  *(undefined8 *)(puVar6 + 0xd0) = uVar16;
  puVar6[0xe0] = *(undefined1 *)(unaff_x20 + 0x1a);
  uVar16 = unaff_x20[0xc];
  uVar18 = unaff_x20[0xf];
  uVar17 = unaff_x20[0xe];
  *(undefined8 *)(puVar6 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar6 + 0x70) = uVar16;
  *(undefined8 *)(puVar6 + 0x88) = uVar18;
  *(undefined8 *)(puVar6 + 0x80) = uVar17;
  uVar16 = unaff_x20[0x10];
  uVar18 = unaff_x20[0x13];
  uVar17 = unaff_x20[0x12];
  *(undefined8 *)(puVar6 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar6 + 0x90) = uVar16;
  *(undefined8 *)(puVar6 + 0xa8) = uVar18;
  *(undefined8 *)(puVar6 + 0xa0) = uVar17;
  uVar16 = unaff_x20[4];
  uVar18 = unaff_x20[7];
  uVar17 = unaff_x20[6];
  *(undefined8 *)(puVar6 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar16;
  *(undefined8 *)(puVar6 + 0x48) = uVar18;
  *(undefined8 *)(puVar6 + 0x40) = uVar17;
  uVar16 = unaff_x20[8];
  uVar18 = unaff_x20[0xb];
  uVar17 = unaff_x20[10];
  *(undefined8 *)(puVar6 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar6 + 0x50) = uVar16;
  *(undefined8 *)(puVar6 + 0x68) = uVar18;
  *(undefined8 *)(puVar6 + 0x60) = uVar17;
  uVar16 = *unaff_x20;
  uVar18 = unaff_x20[3];
  uVar17 = unaff_x20[2];
  *(undefined8 *)(puVar6 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar16;
  *(undefined8 *)(puVar6 + 0x28) = uVar18;
  *(undefined8 *)(puVar6 + 0x20) = uVar17;
  FUN_100009848(lVar15,alStack_160[1],&DAT_100761140);
  puVar4 = local_150;
  puVar11 = (undefined8 *)(lVar13 + *(int *)(local_150 + 0x24));
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = FUN_10005b7ec;
  puVar11[3] = puVar6;
  FUN_10005b6d0();
  FUN_100009a38(lVar15,&DAT_100761140);
  lVar14 = unaff_x20[0xd];
  lVar10 = lVar14;
  _swift_retain();
  FUN_100187fb0();
  _swift_release(lVar14);
  puVar6 = &DAT_100614720;
  _swift_getKeyPath(&DAT_100614720);
  puVar11 = &DAT_100761158;
  local_128 = lVar10;
  FUN_100002a04(&DAT_100761158,FUN_100138cbc,&TargetProtocolConformanceDescriptor_10061ff40);
  Observation::ObservationRegistrar::_access(&local_128,puVar6,puVar11);
  _swift_release(puVar6);
  lVar14 = *(long *)(lVar10 + 0x18);
  _swift_release(lVar10);
  puVar6 = &DAT_100707820;
  local_128 = lVar14;
  _swift_allocObject(&DAT_100707820,0xe1,7);
  uVar16 = unaff_x20[0x14];
  uVar18 = unaff_x20[0x17];
  uVar17 = unaff_x20[0x16];
  *(undefined8 *)(puVar6 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar6 + 0xb0) = uVar16;
  *(undefined8 *)(puVar6 + 200) = uVar18;
  *(undefined8 *)(puVar6 + 0xc0) = uVar17;
  uVar16 = unaff_x20[0x18];
  *(undefined8 *)(puVar6 + 0xd8) = unaff_x20[0x19];
  *(undefined8 *)(puVar6 + 0xd0) = uVar16;
  puVar6[0xe0] = *(undefined1 *)(unaff_x20 + 0x1a);
  uVar16 = unaff_x20[0xc];
  uVar18 = unaff_x20[0xf];
  uVar17 = unaff_x20[0xe];
  *(undefined8 *)(puVar6 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar6 + 0x70) = uVar16;
  *(undefined8 *)(puVar6 + 0x88) = uVar18;
  *(undefined8 *)(puVar6 + 0x80) = uVar17;
  uVar16 = unaff_x20[0x10];
  uVar18 = unaff_x20[0x13];
  uVar17 = unaff_x20[0x12];
  *(undefined8 *)(puVar6 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar6 + 0x90) = uVar16;
  *(undefined8 *)(puVar6 + 0xa8) = uVar18;
  *(undefined8 *)(puVar6 + 0xa0) = uVar17;
  uVar16 = unaff_x20[4];
  uVar18 = unaff_x20[7];
  uVar17 = unaff_x20[6];
  *(undefined8 *)(puVar6 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar16;
  *(undefined8 *)(puVar6 + 0x48) = uVar18;
  *(undefined8 *)(puVar6 + 0x40) = uVar17;
  uVar16 = unaff_x20[8];
  uVar18 = unaff_x20[0xb];
  uVar17 = unaff_x20[10];
  *(undefined8 *)(puVar6 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar6 + 0x50) = uVar16;
  *(undefined8 *)(puVar6 + 0x68) = uVar18;
  *(undefined8 *)(puVar6 + 0x60) = uVar17;
  uVar16 = *unaff_x20;
  uVar18 = unaff_x20[3];
  uVar17 = unaff_x20[2];
  *(undefined8 *)(puVar6 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar16;
  *(undefined8 *)(puVar6 + 0x28) = uVar18;
  *(undefined8 *)(puVar6 + 0x20) = uVar17;
  FUN_10005b6d0();
  puVar7 = &DAT_100761160;
  FUN_1000025c4(&DAT_100761160);
  puVar8 = &DAT_100761168;
  FUN_100009990(&DAT_100761168,&DAT_100761148,FUN_10005b81c,
                PTR___protocol_witness_table_for_SwiftUI__AppearanceActionModifier___SwiftUI_ViewModifier_in_SwiftUI_100700238
               );
  puVar12 = &DAT_1007611c8;
  FUN_1000147a0(&DAT_1007611c8,&DAT_100761160,FUN_10005ba24,
                PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Equatable>_A____Swift_Equatable_in_Swift_>Swift__Equatable_1007028a8
               );
  lVar10 = local_148[0];
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_148[0],&local_128,0,FUN_10005b814,puVar6,puVar4,puVar7,puVar8,puVar12);
  _swift_release(puVar6);
  FUN_100009a38(lVar13,&DAT_100761148);
  (**(code **)(local_148[1] + 0x20))(local_130,lVar10,local_138);
  return;
}

