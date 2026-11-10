// rea decompile_all
// name: FUN_10007bf74
// address: 0x10007bf74
// body: available
// range: 0x10007bf74-0x10007c1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007bf74(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  String SVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  _StringGuts _Var11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  String SVar16;
  String SVar17;
  String separator;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar4 = _TtC9NotchNook4Note::__observationRegistrar;
  uVar7 = *param_2;
  uVar10 = param_2[1];
  uVar14 = *param_3;
  puVar5 = &DAT_100615ec0;
  local_88 = uVar14;
  _swift_getKeyPath(&DAT_100615ec0);
  puVar6 = &DAT_10075ee28;
  local_c0 = uVar14;
  uStack_b8 = uVar7;
  local_b0 = uVar10;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  _swift_bridgeObjectRetain(uVar10);
  Observation::ObservationRegistrar::_withMutation
            (&local_88,puVar5,FUN_10007d8dc,auStack_d0,PTR___type_metadata_for____1007028d0 + 8,
             puVar6);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(uVar10);
  FUN_10006ad88();
  uVar1 = param_3[0xd];
  uVar2 = param_3[0xe];
  uVar15 = param_3[0xf];
  puVar5 = &DAT_1007621d8;
  local_98 = uVar7;
  uStack_90 = uVar10;
  local_88 = uVar1;
  local_80 = uVar2;
  local_78 = uVar15;
  FUN_1000025c4();
  SwiftUI::State::set_wrappedValue((State *)&local_88,&local_98,puVar5);
  local_88 = uVar1;
  local_80 = uVar2;
  local_78 = uVar15;
  SwiftUI::State::get_wrappedValue((State)(char)puVar5);
  uVar10 = uStack_90;
  uVar7 = local_98;
  puVar8 = &DAT_100615ee8;
  local_88 = uVar14;
  _swift_getKeyPath(&DAT_100615ee8);
  uStack_e8 = uVar7;
  local_e0 = uVar10;
  puVar13 = auStack_100;
  local_f0 = uVar14;
  Observation::ObservationRegistrar::_withMutation
            (uVar4,&local_88,puVar8,FUN_10007d6fc,puVar13,PTR___type_metadata_for____1007028d0 + 8,
             puVar6);
  _swift_release(puVar8);
  _swift_bridgeObjectRelease(uVar10);
  pcVar9 = &DAT_10075ea10;
  FUN_1000025c4();
  _Var11.unknown = (undefined *)0x40;
  pcVar12 = (char *)0x7;
  _swift_allocObject();
  pcVar9[0x18] = '\x02';
  pcVar9[0x19] = '\0';
  pcVar9[0x1a] = '\0';
  pcVar9[0x1b] = '\0';
  pcVar9[0x1c] = '\0';
  pcVar9[0x1d] = '\0';
  pcVar9[0x1e] = '\0';
  pcVar9[0x1f] = '\0';
  pcVar9[0x10] = '\x01';
  pcVar9[0x11] = '\0';
  pcVar9[0x12] = '\0';
  pcVar9[0x13] = '\0';
  pcVar9[0x14] = '\0';
  pcVar9[0x15] = '\0';
  pcVar9[0x16] = '\0';
  pcVar9[0x17] = '\0';
  local_88 = 0;
  local_80 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x15,_Var11);
  _swift_bridgeObjectRelease(local_80);
  local_98 = 0xd000000000000013;
  uStack_90 = 0x80000001005a40f0;
  local_88 = uVar1;
  local_80 = uVar2;
  local_78 = uVar15;
  SwiftUI::State::get_wrappedValue((State)(char)puVar5);
  SVar3.bridgeObject = pvStack_a0;
  SVar3.str = local_a8;
  SVar17.bridgeObject = puVar13;
  SVar17.str = pcVar12;
  Swift::String::append(SVar3,SVar17);
  _swift_bridgeObjectRelease(pvStack_a0);
  *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(pcVar9 + 0x20) = local_98;
  *(undefined8 *)(pcVar9 + 0x28) = uStack_90;
  SVar16.bridgeObject = (void *)0x20;
  SVar16.str = pcVar9;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar16,separator);
  _swift_bridgeObjectRelease(pcVar9);
  return;
}

