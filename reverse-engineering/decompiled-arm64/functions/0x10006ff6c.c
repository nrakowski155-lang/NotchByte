// rea decompile_all
// name: FUN_10006ff6c
// address: 0x10006ff6c
// body: available
// range: 0x10006ff6c-0x1000704c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006ff6c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  char cVar2;
  undefined1 uVar3;
  Binding<bool> BVar4;
  LocalizedStringKey LVar5;
  long *plVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  bool bVar10;
  State SVar11;
  undefined *puVar12;
  undefined *puVar13;
  Binding BVar14;
  undefined *puVar15;
  undefined4 uVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar17;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar18;
  long lVar19;
  long lVar20;
  String stringLiteral;
  String stringLiteral_00;
  undefined1 auStack_120 [8];
  Binding<bool> local_118;
  LocalizedStringKey local_110;
  Binding<bool> local_108;
  LocalizedStringKey local_100;
  undefined *local_f8;
  long *local_f0;
  undefined1 *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  long local_70 [2];
  
  puVar12 = &DAT_10075f708;
  local_b8 = param_1;
  FUN_1000025c4();
  local_b0 = *(long *)(puVar12 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  puVar15 = &DAT_100761d10;
  local_e8 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_d0 = *(long *)(puVar15 + -8);
  local_c0 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar17 = (long)(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12;
  puVar15 = &DAT_100761d18;
  local_d8 = lVar17;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar15 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_e0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_00;
  lVar1 = *param_2;
  lVar19 = param_2[1];
  SVar11.unfulfilled = 0x20;
  local_f0 = param_2;
  local_90 = lVar1;
  lStack_88 = lVar19;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar11);
  lVar20 = local_a8;
  puVar15 = &DAT_1006154f8;
  _swift_getKeyPath();
  local_90 = lVar20;
  puVar13 = puVar15;
  FUN_100056644();
  local_f8 = puVar13;
  Observation::ObservationRegistrar::_access(&local_90,puVar15);
  uVar16 = SUB84(puVar13,0);
  _swift_release(puVar15);
  cVar2 = *(char *)(lVar20 + 0x20);
  _swift_release(lVar20);
  bVar10 = cVar2 != '\x01';
  if (!bVar10) {
    puVar15 = (undefined *)0x80000001005a3b50;
    stringLiteral.bridgeObject = (void *)0x80000001005a3b50;
    stringLiteral.str = (char *)0xd000000000000015;
    local_100 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    local_118.unknown._0_4_ = uVar16;
    local_110.unknown = (undefined *)param_5;
    local_108.unknown = puVar15;
    local_a8 = lVar1;
    lStack_a0 = lVar19;
    SwiftUI::State::get_projectedValue(SVar11);
    uVar9 = local_80;
    lVar8 = lStack_88;
    lVar20 = local_90;
    BVar14.unknown = &DAT_100615548;
    _swift_getKeyPath();
    local_90 = lVar20;
    lStack_88 = lVar8;
    FUN_1000025c4(&DAT_100761d28);
    SwiftUI::Binding::_get_subscript(BVar14);
    _swift_release(uVar9);
    _swift_release(lVar8);
    _swift_release(BVar14.unknown);
    _swift_release(lVar20);
    (extension_SwiftUI)::SwiftUI::Toggle::_init(local_100,local_108);
  }
  (**(code **)(local_b0 + 0x38))(lVar17,bVar10,1,puVar12);
  puVar15 = (undefined *)0x80000001005a3b30;
  stringLiteral_00.bridgeObject = (void *)0x80000001005a3b30;
  stringLiteral_00.str = (char *)0xd000000000000016;
  local_70[0] = lVar19;
  local_110 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  local_118.unknown = puVar15;
  local_a8 = lVar1;
  lStack_a0 = lVar19;
  SwiftUI::State::get_projectedValue(SVar11);
  uVar9 = local_80;
  lVar8 = lStack_88;
  lVar20 = local_90;
  BVar14.unknown = &DAT_100615520;
  local_108.unknown = puVar12;
  local_100.unknown = (undefined *)lVar17;
  _swift_getKeyPath();
  local_90 = lVar20;
  lStack_88 = lVar8;
  FUN_1000025c4(&DAT_100761d28);
  SwiftUI::Binding::_get_subscript(BVar14);
  _swift_release(uVar9);
  _swift_release(lVar8);
  _swift_release(BVar14.unknown);
  _swift_release(lVar20);
  puVar7 = local_e8;
  (extension_SwiftUI)::SwiftUI::Toggle::_init(local_110,local_118);
  local_90 = lVar1;
  lStack_88 = lVar19;
  SwiftUI::State::get_wrappedValue(SVar11);
  lVar19 = local_a8;
  puVar12 = &DAT_1006154f8;
  _swift_getKeyPath(&DAT_1006154f8);
  local_90 = lVar19;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14SparkleManager::__observationRegistrar,&local_90,puVar12,local_f8);
  _swift_release(puVar12);
  uVar3 = *(undefined1 *)(lVar19 + 0x20);
  _swift_release(lVar19);
  plVar6 = local_f0;
  local_a8 = CONCAT71(local_a8._1_7_,uVar3);
  lStack_88 = local_f0[3];
  local_90 = local_f0[2];
  local_80 = CONCAT71(local_80._1_7_,(char)local_f0[4]);
  puVar12 = &DAT_1007089b0;
  _swift_allocObject(&DAT_1007089b0,0x31,7);
  lVar19 = *plVar6;
  lVar17 = plVar6[3];
  lVar20 = plVar6[2];
  *(long *)(puVar12 + 0x18) = plVar6[1];
  *(long *)(puVar12 + 0x10) = lVar19;
  *(long *)(puVar12 + 0x28) = lVar17;
  *(long *)(puVar12 + 0x20) = lVar20;
  puVar12[0x30] = (char)plVar6[4];
  _swift_retain(lVar1);
  FUN_100003c28(local_70);
  FUN_100072664(&local_90);
  puVar15 = &DAT_10075f730;
  FUN_100009b40(&DAT_10075f730,&DAT_10075f708,
                PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58);
  lVar19 = local_d8;
  BVar4.unknown = local_108.unknown;
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (local_d8,&local_a8,0,FUN_10007265c,puVar12,local_108.unknown,
             PTR___type_metadata_for_Swift_Bool_100701758,puVar15,
             PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768);
  _swift_release(puVar12);
  (**(code **)(local_b0 + 8))(puVar7,BVar4.unknown);
  lVar1 = local_e0;
  LVar5.unknown = local_100.unknown;
  FUN_100009848(local_100.unknown,local_e0,&DAT_100761d18);
  puVar15 = local_c0;
  lVar17 = local_c8;
  lVar20 = local_d0;
  pcVar18 = *(code **)(local_d0 + 0x10);
  (*pcVar18)(local_c8,lVar19,local_c0);
  lVar8 = local_b8;
  FUN_100009848(lVar1,local_b8,&DAT_100761d18);
  puVar12 = &DAT_100761d30;
  FUN_1000025c4();
  (*pcVar18)(lVar8 + *(int *)(puVar12 + 0x30),lVar17,puVar15);
  pcVar18 = *(code **)(lVar20 + 8);
  (*pcVar18)(lVar19,puVar15);
  FUN_100009a38(LVar5.unknown,&DAT_100761d18);
  (*pcVar18)(lVar17,puVar15);
  FUN_100009a38(lVar1,&DAT_100761d18);
  return;
}

