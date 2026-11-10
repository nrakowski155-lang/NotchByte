// rea decompile_all
// name: FUN_100032394
// address: 0x100032394
// body: available
// range: 0x100032394-0x1000325af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100032394(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,ulong param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  PersistentIdentifier PVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  Color CVar7;
  Set SVar8;
  Set _all;
  long extraout_x8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_80;
  undefined1 local_71;
  undefined8 local_70;
  undefined8 local_68;
  
  PVar3 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar12 = *(long *)(PVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_70 = 0;
  local_68 = 0xe000000000000000;
  uVar9 = *param_6;
  FUN_10009aa80(0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::get_id();
  Swift::__print_unlocked
            (lVar10,&local_70,PVar3.unknown,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  (**(code **)(lVar12 + 8))(lVar10,PVar3.unknown);
  uVar1 = local_70;
  local_80 = local_68;
  puVar6 = &DAT_100612d18;
  puVar4 = puVar6;
  local_70 = uVar9;
  _swift_getKeyPath(&DAT_100612d18);
  puVar5 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&local_70,puVar4,puVar5);
  _swift_release(puVar4);
  _swift_getKeyPath(&DAT_100612d18);
  (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
  _swift_release(puVar6);
  uVar2 = local_68;
  uVar9 = local_70;
  local_68 = param_6[8];
  local_70 = CONCAT71(local_70._1_7_,*(undefined1 *)(param_6 + 7));
  CVar7.unknown = &DAT_10075e518;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)CVar7.unknown);
  uVar11 = param_6[4];
  if ((param_7 & 1) == 0) {
    SVar8.unknown = (undefined *)SwiftUI::Color::get_blue(CVar7);
  }
  else {
    SVar8.unknown = (undefined *)SwiftUI::Color::get_cyan(CVar7);
  }
  _all = SwiftUI::Edge::Set::get_trailing(SVar8);
  uVar14 = 0x4010000000000000;
  uVar13 = 0x4010000000000000;
  if (*(char *)(param_6 + 1) == '\0') {
    uVar13 = 0;
  }
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  *param_1 = uVar1;
  param_1[1] = local_80;
  param_1[2] = uVar9;
  param_1[3] = uVar2;
  *(undefined1 *)(param_1 + 4) = local_71;
  param_1[5] = uVar11;
  param_1[6] = SVar8.unknown;
  *(char *)(param_1 + 7) = (char)_all.unknown;
  param_1[8] = uVar13;
  param_1[9] = uVar14;
  param_1[10] = param_4;
  param_1[0xb] = param_5;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}

