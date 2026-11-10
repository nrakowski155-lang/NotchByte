// rea decompile_all
// name: FUN_1000fe028
// address: 0x1000fe028
// body: available
// range: 0x1000fe028-0x1000fe76f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000fe450 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000fe028(undefined8 param_1)

{
  double *pdVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  ID IVar6;
  Alignment AVar7;
  undefined *puVar8;
  AnyTransition AVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  char *pcVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  UnitPoint UVar14;
  undefined8 *unaff_x20;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined *puVar18;
  long lVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  double dStack_1b0;
  undefined *local_1a8 [5];
  double local_180 [2];
  undefined *local_170;
  undefined8 local_168;
  undefined *local_160;
  undefined1 local_158;
  undefined *local_150;
  undefined8 local_148;
  undefined *local_140;
  undefined *puStack_138;
  undefined *local_130;
  undefined *local_128;
  undefined *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  
  puVar18 = &DAT_100766658;
  local_168 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar15 = (undefined8 *)((long)&dStack_1b0 + lVar3);
  puVar18 = &DAT_100766660;
  FUN_1000025c4();
  local_1a8[0] = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  UVar14.unknown = (undefined *)((long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar18 = &DAT_100766668;
  FUN_1000025c4();
  local_1a8[1] = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar19 = (long)UVar14.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar18 = &DAT_100766670;
  FUN_1000025c4();
  local_1a8[3] = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar17 = lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar18 = &DAT_100766678;
  FUN_1000025c4();
  local_1a8[4] = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar16 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar18 = &DAT_100766680;
  FUN_1000025c4();
  local_180[1] = *(double *)(puVar18 + -8);
  local_170 = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_180[1] + 0x40));
  local_180[0] = (double)(lVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  puVar18 = DAT_100782aa0;
  pcVar4 = &DAT_10061cc58;
  _swift_getKeyPath();
  local_120 = puVar18;
  puVar5 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _swift_retain(puVar18);
  pcVar13 = pcVar4;
  Observation::ObservationRegistrar::_access(&local_120,pcVar4,puVar5);
  _swift_release(pcVar4);
  uStack_b8 = *(undefined8 *)(puVar18 + 0x80);
  local_c0 = *(undefined8 *)(puVar18 + 0x78);
  uStack_a8 = *(undefined8 *)(puVar18 + 0x90);
  uStack_b0 = *(undefined8 *)(puVar18 + 0x88);
  uStack_98 = *(undefined8 *)(puVar18 + 0xa0);
  local_a0 = *(undefined8 *)(puVar18 + 0x98);
  local_90 = *(undefined8 *)(puVar18 + 0xa8);
  uStack_f8 = *(undefined8 *)(puVar18 + 0x40);
  local_100 = *(undefined **)(puVar18 + 0x38);
  uStack_e8 = *(undefined8 *)(puVar18 + 0x50);
  uStack_f0 = *(undefined8 *)(puVar18 + 0x48);
  uStack_d8 = *(undefined8 *)(puVar18 + 0x60);
  local_e0 = *(undefined8 *)(puVar18 + 0x58);
  uStack_c8 = *(undefined8 *)(puVar18 + 0x70);
  uStack_d0 = *(undefined8 *)(puVar18 + 0x68);
  uStack_118 = *(undefined8 *)(puVar18 + 0x20);
  puVar20 = *(undefined **)(puVar18 + 0x18);
  uStack_108 = *(undefined8 *)(puVar18 + 0x30);
  uVar22 = *(undefined8 *)(puVar18 + 0x28);
  local_120 = puVar20;
  local_110 = uVar22;
  FUN_100055600(&local_120);
  _swift_release(puVar18);
  puVar18 = (undefined *)unaff_x20[2];
  if (puVar18 != (undefined *)0x0) {
    pcVar13 = "isValid";
    IVar6 = _objc_msgSend((ID)puVar18,"isValid");
    AVar7.unknown = puVar18;
    puVar10 = puVar18;
    if ((int)IVar6 != 0) goto LAB_1000fe310;
  }
  puStack_138 = (undefined *)unaff_x20[5];
  puVar20 = (undefined *)unaff_x20[4];
  AVar7.unknown = &DAT_100766688;
  local_140 = puVar20;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar7.unknown);
  puVar10 = local_160;
LAB_1000fe310:
  local_1a8[2] = puVar10;
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  *puVar15 = AVar7.unknown;
  *(char **)((long)local_1a8 + lVar3) = pcVar13;
  puVar8 = &DAT_100766690;
  FUN_1000025c4();
  FUN_1000fe770((long)puVar15 + (long)*(int *)(puVar8 + 0x2c),puVar10);
  if (DAT_100759d10 != -1) {
    _swift_once(&DAT_100759d10,FUN_1001ab2bc);
  }
  uVar21 = DAT_100782d18;
  FUN_100009848(puVar15,UVar14.unknown,&DAT_100766658);
  iVar2 = *(int *)(local_1a8[0] + 0x24);
  *(undefined8 *)(UVar14.unknown + iVar2) = uVar21;
  *(undefined **)((long)(UVar14.unknown + iVar2) + 8) = puVar18;
  local_1a8[0] = puVar18;
  _swift_retain(uVar21);
  FUN_100009a38(puVar15,&DAT_100766658);
  FUN_100009848(UVar14.unknown,lVar19,&DAT_100766660);
  iVar2 = *(int *)(local_1a8[1] + 0x24);
  *(undefined8 *)(lVar19 + iVar2) = 0x3ff0000000000000;
  *(undefined2 *)((undefined8 *)(lVar19 + iVar2) + 1) = 0;
  FUN_100009a38(UVar14.unknown,&DAT_100766660);
  UVar14 = SwiftUI::UnitPoint::get_center(UVar14);
  local_140 = (undefined *)0x4038000000000000;
  puStack_138 = (undefined *)((ulong)puStack_138 & 0xffffffffffffff00);
  local_130 = puVar20;
  local_128 = (undefined *)uVar22;
  UVar14 = SwiftUI::UnitPoint::get_center(UVar14);
  local_160 = (undefined *)0x4038000000000000;
  local_158 = 1;
  local_150 = puVar20;
  local_148 = uVar22;
  FUN_1000090c8();
  AVar9 = SwiftUI::AnyTransition::_modifier(UVar14.unknown,&local_160,&DAT_100706380,UVar14.unknown)
  ;
  FUN_100009848(lVar19,lVar17,&DAT_100766668);
  *(undefined **)(lVar17 + *(int *)(local_1a8[3] + 0x24)) = AVar9.unknown;
  FUN_100009a38(lVar19,&DAT_100766668);
  puStack_138 = (undefined *)unaff_x20[7];
  local_140 = (undefined *)unaff_x20[6];
  UVar14.unknown = &DAT_100760110;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)UVar14.unknown);
  dVar23 = 0.017453292519943295;
  dVar26 = (double)local_160 * 0.017453292519943295;
  puVar20 = local_160;
  SwiftUI::UnitPoint::get_center(UVar14);
  FUN_100009848(lVar17,lVar16,&DAT_100766670);
  puVar8 = local_1a8[4];
  pdVar1 = (double *)(lVar16 + *(int *)(local_1a8[4] + 0x24));
  *pdVar1 = dVar26;
  pdVar1[2] = 1.0;
  pdVar1[1] = 0.0;
  pdVar1[3] = 0.0;
  pdVar1[4] = (double)puVar20;
  pdVar1[5] = dVar23;
  pdVar1[7] = 0.1;
  pdVar1[6] = 0.0;
  FUN_100009a38(lVar17,&DAT_100766670);
  uVar22 = uStack_f8;
  local_140 = local_100;
  puStack_138 = (undefined *)uStack_f8;
  puVar20 = &DAT_10070ede0;
  _swift_allocObject(&DAT_10070ede0,0x50,7);
  uVar21 = *unaff_x20;
  uVar25 = unaff_x20[3];
  uVar24 = unaff_x20[2];
  *(undefined8 *)(puVar20 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar20 + 0x10) = uVar21;
  *(undefined8 *)(puVar20 + 0x28) = uVar25;
  *(undefined8 *)(puVar20 + 0x20) = uVar24;
  uVar21 = unaff_x20[4];
  uVar25 = unaff_x20[7];
  uVar24 = unaff_x20[6];
  *(undefined8 *)(puVar20 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar20 + 0x30) = uVar21;
  *(undefined8 *)(puVar20 + 0x48) = uVar25;
  *(undefined8 *)(puVar20 + 0x40) = uVar24;
  _swift_bridgeObjectRetain(uVar22);
  FUN_10007911c();
  puVar10 = &DAT_100766698;
  FUN_100009990(&DAT_100766698,&DAT_100766678,FUN_1000ffa14,
                PTR___protocol_witness_table_for_SwiftUI__Rotation3DEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ffcb8
               );
  dVar23 = local_180[0];
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_180[0],&local_140,0,FUN_1000ffa0c,puVar20,puVar8,
             PTR___type_metadata_for_Swift_String_100701480,puVar10,
             PTR___protocol_witness_table_for_Swift_String___Swift_Equatable_in_Swift_100701498);
  _swift_bridgeObjectRelease(uVar22);
  _swift_release(puVar20);
  FUN_100009a38(lVar16,&DAT_100766678);
  puVar20 = &DAT_10070ee08;
  local_160 = puVar18;
  _swift_allocObject(&DAT_10070ee08,0x50,7);
  uVar22 = *unaff_x20;
  uVar24 = unaff_x20[3];
  uVar21 = unaff_x20[2];
  *(undefined8 *)(puVar20 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar20 + 0x10) = uVar22;
  *(undefined8 *)(puVar20 + 0x28) = uVar24;
  *(undefined8 *)(puVar20 + 0x20) = uVar21;
  uVar22 = unaff_x20[4];
  uVar24 = unaff_x20[7];
  uVar21 = unaff_x20[6];
  *(undefined8 *)(puVar20 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar20 + 0x30) = uVar22;
  *(undefined8 *)(puVar20 + 0x48) = uVar24;
  *(undefined8 *)(puVar20 + 0x40) = uVar21;
  FUN_10007911c();
  puVar18 = &DAT_100766650;
  FUN_1000025c4(&DAT_100766650);
  local_140 = puVar8;
  puStack_138 = PTR___type_metadata_for_Swift_String_100701480;
  local_128 = PTR___protocol_witness_table_for_Swift_String___Swift_Equatable_in_Swift_100701498;
  ppuVar11 = &local_140;
  local_130 = puVar10;
  _swift_getOpaqueTypeConformance2
            (ppuVar11,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  ppuVar12 = ppuVar11;
  FUN_1000ffb64();
  puVar10 = local_170;
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_168,&local_160,0,FUN_1000ffb5c,puVar20,local_170,puVar18,ppuVar11,ppuVar12);
  _swift_release(puVar20);
  FUN_100055748(&local_120);
  (**(code **)((long)local_180[1] + 8))(dVar23,puVar10);
  return;
}

