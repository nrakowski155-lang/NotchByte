// rea decompile_all
// name: FUN_1000e7ff8
// address: 0x1000e7ff8
// body: available
// range: 0x1000e7ff8-0x1000e8643 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e8498 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000e7ff8(undefined8 *param_1,long param_2,undefined8 param_3,StringInterpolation param_4)

{
  char *pcVar1;
  _CocoaArrayWrapper _Var2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  StringInterpolation SVar7;
  LocalizedStringKey LVar8;
  Text TVar9;
  Image IVar10;
  AutomaticSymbolEffect AVar11;
  undefined8 uVar12;
  uint uVar13;
  StringInterpolation SVar14;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined8 *puVar16;
  void *pvVar17;
  long extraout_x12;
  long extraout_x12_00;
  undefined *puVar18;
  __int64 _Var19;
  undefined *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  String systemName;
  undefined8 uStack_110;
  undefined2 auStack_108 [4];
  undefined8 uStack_100;
  undefined *local_f8;
  long local_f0;
  long local_e8;
  undefined8 *local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  undefined *puStack_c0;
  long local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *local_98;
  long local_90;
  undefined8 *local_88;
  long local_70 [2];
  
  puVar18 = &DAT_10075e778;
  local_88 = param_1;
  FUN_1000025c4();
  local_98 = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  puVar22 = (undefined8 *)((long)&uStack_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_c0 = (undefined *)Symbols::SymbolEffectOptions::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar15 = (long)puVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar15;
  local_d8 = (undefined *)Symbols::AutomaticSymbolEffect::typeMetadataAccessor();
  local_e8 = *(long *)(local_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar15 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar15;
  puStack_a8 = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar15 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar18 = &DAT_100765a78;
  local_b8 = lVar15;
  FUN_1000025c4();
  local_f8 = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar16 = (undefined8 *)(lVar15 - extraout_x12);
  local_e0 = puVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar16 - extraout_x12_00;
  local_a0 = lVar15;
  SVar7 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar7.unknown + -8) + 0x40));
  SVar7.unknown = (undefined *)(lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  SwiftUI::LocalizedStringKey::StringInterpolation::init(0,1);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),param_4);
  lVar15 = param_2;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(param_2);
  puVar18 = &DAT_10061bfc8;
  _swift_getKeyPath(&DAT_10061bfc8);
  puVar16 = &DAT_10075e4e0;
  local_70[0] = lVar15;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_70,puVar18,puVar16);
  _swift_release(puVar18);
  puVar18 = *(undefined **)(lVar15 + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(puVar18);
  _swift_release(lVar15);
  if ((ulong)puVar18 >> 0x3e == 0) {
    _Var19 = *(__int64 *)(((ulong)puVar18 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)puVar18 & 0xffffffffffffff8);
    if ((long)puVar18 < 0) {
      _Var2.unknown = puVar18;
    }
    _Var19 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  _swift_bridgeObjectRelease(puVar18);
  SVar14.unknown = (undefined *)0xe400000000000000;
  puVar18 = PTR___type_metadata_for_Swift_Int_100701880;
  local_70[0] = _Var19;
  SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
            (local_70,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
             PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
            );
  uVar12 = 0xe000000000000000;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar14);
  uVar13 = (uint)SVar14.unknown;
  LVar8 = SwiftUI::LocalizedStringKey::init(SVar7);
  *(undefined2 *)(SVar7.unknown + -8) = 0x100;
  *(undefined8 *)(SVar7.unknown + -0x10) = 0;
  uStack_100._4_4_ = uVar13 & 1;
  TVar9 = SwiftUI::Text::_init(LVar8);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  lVar15 = DAT_100782a78;
  puVar20 = &DAT_10061bff0;
  _swift_getKeyPath(&DAT_10061bff0);
  local_70[0] = lVar15;
  puVar16 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(lVar15);
  Observation::ObservationRegistrar::_access(local_70,puVar20,puVar16);
  _swift_release(puVar20);
  bVar3 = *(byte *)(lVar15 + 0x18);
  puVar20 = &DAT_10061c018;
  _swift_getKeyPath(&DAT_10061c018);
  local_70[0] = lVar15;
  Observation::ObservationRegistrar::_access(local_70,puVar20,puVar16);
  _swift_release(puVar20);
  puVar20 = *(undefined **)(lVar15 + 0x10);
  _swift_retain(lVar15);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(lVar15,2);
  if ((bVar3 & 1) == 0) {
    _swift_release(puVar20);
    puVar20 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  uVar21 = *(ulong *)(puVar20 + 0x10);
  _swift_bridgeObjectRelease(puVar20);
  pcVar1 = (char *)0x6c69662e79617274;
  if (uVar21 < 2) {
    pcVar1 = (char *)0x6c6c69662e636f64;
  }
  pvVar17 = (void *)0xe90000000000006c;
  if (uVar21 < 2) {
    pvVar17 = (void *)0xe800000000000000;
  }
  systemName.bridgeObject = pvVar17;
  systemName.str = pcVar1;
  IVar10 = SwiftUI::Image::init(systemName);
  lVar15 = local_f0;
  AVar11 = Symbols::AutomaticSymbolEffect::init();
  lVar4 = local_d0;
  Symbols::SymbolEffectOptions::get_default((SymbolEffectOptions)AVar11.unknown);
  puVar16 = &DAT_100765a80;
  FUN_100002a04(&DAT_100765a80,PTR_typeMetadataAccessor_100700f88,
                PTR_Symbols__Symbols__AutomaticSymbolEffect_>Symbols__SymbolEffect_100700f78);
  lVar5 = local_b8;
  puVar20 = local_d8;
  SwiftUI::ContentTransition::_symbolEffect(local_b8,puVar16,lVar4,local_d8,puVar16);
  (**(code **)(local_c8 + 8))(lVar4,puStack_c0);
  (**(code **)(local_e8 + 8))(lVar15,puVar20);
  puVar20 = &DAT_10061c040;
  _swift_getKeyPath();
  puVar6 = puStack_a8;
  lVar15 = local_b0;
  (**(code **)(local_b0 + 0x10))((long)puVar22 + (long)*(int *)(local_98 + 0x1c),lVar5,puStack_a8);
  *puVar22 = puVar20;
  puVar16 = local_e0;
  FUN_100009848(puVar22,(long)local_e0 + (long)*(int *)(local_f8 + 0x24),&DAT_10075e778);
  *puVar16 = IVar10.unknown;
  _swift_retain(IVar10.unknown);
  FUN_100009a38(puVar22,&DAT_10075e778);
  (**(code **)(lVar15 + 8))(lVar5,puVar6);
  _swift_release(IVar10.unknown);
  lVar15 = local_a0;
  FUN_1000e8678(puVar16,local_a0);
  lVar4 = local_90;
  FUN_100009848(lVar15,local_90,&DAT_100765a78);
  puVar16 = local_88;
  *local_88 = TVar9.unknown;
  local_88[1] = uVar12;
  uVar13 = uStack_100._4_4_ & 1;
  *(char *)(local_88 + 2) = (char)uVar13;
  local_88[3] = puVar18;
  puVar20 = &DAT_100765a88;
  FUN_1000025c4();
  FUN_100009848(lVar4,(long)puVar16 + (long)*(int *)(puVar20 + 0x30),&DAT_100765a78);
  FUN_10000e000(TVar9.unknown,uVar12,uVar13);
  _swift_bridgeObjectRetain(puVar18);
  FUN_100009a38(lVar15,&DAT_100765a78);
  FUN_100009a38(lVar4,&DAT_100765a78);
  FUN_10000e010(TVar9.unknown,uVar12,uVar13);
  _swift_bridgeObjectRelease(puVar18);
  return;
}

