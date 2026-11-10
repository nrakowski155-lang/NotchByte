// rea decompile_all
// name: FUN_100584868
// address: 0x100584868
// body: available
// range: 0x100584868-0x100584c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100584bec */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100584868(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  Color CVar5;
  Binding BVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong uVar9;
  Color CVar10;
  long lVar11;
  long lVar12;
  Locale LVar13;
  undefined1 auStack_100 [12];
  uint local_f4;
  long local_f0;
  undefined *puStack_e8;
  long local_e0;
  undefined *local_d8;
  undefined1 *local_d0;
  long local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  byte local_88;
  byte local_87;
  undefined1 *local_80;
  ulong uStack_78;
  byte local_70;
  undefined1 local_69;
  
  local_b8 = param_1;
  puStack_c0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar4 = &DAT_100782338;
  local_d0 = auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  local_f0 = *(long *)(puVar4 + -8);
  puStack_e8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  CVar10.unknown =
       auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100782340;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = (long)CVar10.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100782348;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  LVar13.unknown = (undefined *)(lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100782350;
  FUN_1001be828();
  local_d8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)LVar13.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100782358;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  local_e0 = lVar12 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100745430;
  _swift_allocObject(&DAT_100745430,0x2a,7);
  local_a0 = (undefined1)param_2;
  puVar4[0x10] = local_a0;
  *(undefined8 *)(puVar4 + 0x18) = param_3;
  *(undefined8 *)(puVar4 + 0x20) = param_4;
  bVar1 = (byte)param_5 & 1;
  puVar4[0x28] = bVar1;
  local_87 = (byte)((uint)param_5 >> 8) & 1;
  puVar4[0x29] = local_87;
  local_f4 = param_2;
  local_98 = param_3;
  uStack_90 = param_4;
  local_88 = bVar1;
  _swift_retain(param_3);
  _swift_retain(param_4);
  FUN_1001be828(&DAT_100782360);
  FUN_1005854d8();
  CVar5.unknown._0_1_ = SwiftUI::Button::_init();
  CVar5.unknown._1_7_ = (undefined7)((ulong)puVar4 >> 8);
  CVar5 = SwiftUI::Color::get_accentColor(CVar5);
  BVar6.unknown = &DAT_1007823c0;
  local_80 = (undefined1 *)param_3;
  uStack_78 = param_4;
  local_70 = bVar1;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar6);
  FUN_1005850ac(lVar11,CVar5.unknown,local_69);
  _swift_release(CVar5.unknown);
  (**(code **)(local_f0 + 8))(CVar10.unknown,puStack_e8);
  CVar5 = SwiftUI::Color::get_accentColor(CVar10);
  local_80 = (undefined1 *)param_3;
  uStack_78 = param_4;
  local_70 = bVar1;
  SwiftUI::Binding::get_wrappedValue(BVar6);
  FUN_1005852b4(LVar13.unknown,CVar5.unknown,local_69);
  _swift_release(CVar5.unknown);
  FUN_10024dacc(lVar11,&DAT_100782340);
  uVar2 = local_f4;
  FUN_100583a38(lVar12,local_f4);
  FUN_10024dacc(LVar13.unknown,&DAT_100782348);
  puVar3 = local_d0;
  uVar9 = (ulong)(0x33343231 >> (ulong)((uVar2 & 3) << 3));
  Foundation::Locale::get_current(LVar13);
  puVar7 = puVar3;
  FUN_100573b7c();
  (**(code **)(local_c8 + 8))(puVar3,puStack_c0);
  puVar4 = &DAT_1007823c8;
  local_80 = puVar7;
  uStack_78 = uVar9;
  FUN_100531250(&DAT_1007823c8,&DAT_100782350,FUN_100585764,FUN_1005859cc);
  puVar8 = puVar4;
  FUN_10053be08();
  lVar11 = local_e0;
  (extension_SwiftUI)::SwiftUI::View::_accessibilityLabel
            (local_e0,puVar8,local_d8,PTR___type_metadata_for_Swift_String_100701480,puVar4,puVar8);
  _swift_bridgeObjectRelease(uVar9);
  FUN_10024dacc(lVar12,&DAT_100782350);
  FUN_100417760(lVar11,local_b8,&DAT_100782358);
  return;
}

