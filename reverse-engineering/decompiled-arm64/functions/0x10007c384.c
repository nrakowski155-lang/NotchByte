// rea decompile_all
// name: FUN_10007c384
// address: 0x10007c384
// body: available
// range: 0x10007c384-0x10007c6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007c384(char *param_1,byte *param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  UUID UVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long extraout_x8;
  long extraout_x12;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_d0 [16];
  long alStack_c0 [4];
  undefined *local_a0;
  undefined *local_98;
  long local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  lVar14 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar12 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar12 - extraout_x12;
  if ((*param_1 == '\x01') && ((*param_2 & 1) == 0)) {
    lVar10 = param_3[8];
    lVar8 = lVar10;
    _swift_retain();
    FUN_100187bf0();
    _swift_release(lVar10);
    puVar4 = &DAT_100615e98;
    _swift_getKeyPath(&DAT_100615e98);
    puVar5 = &DAT_10075fc08;
    local_78 = lVar8;
    FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
    Observation::ObservationRegistrar::_access(&local_78,puVar4,puVar5);
    _swift_release(puVar4);
    lVar10 = *(long *)(lVar8 + 0x10);
    _swift_retain(lVar10);
    _swift_release(lVar8);
    if (lVar10 != 0) {
      puVar4 = &DAT_100615ec0;
      puVar6 = puVar4;
      local_78 = lVar10;
      _swift_getKeyPath(&DAT_100615ec0);
      puVar7 = &DAT_10075ee28;
      FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
      local_98 = puVar7;
      Observation::ObservationRegistrar::_access(&local_78,puVar6,puVar7);
      _swift_release(puVar6);
      _swift_getKeyPath(&DAT_100615ec0);
      FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
      (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
      _swift_release(lVar10);
      _swift_release(puVar4);
      lVar8 = param_3[10];
      lVar10 = param_3[0xb];
      lVar11 = param_3[0xc];
      local_88 = local_78;
      uStack_80 = lStack_70;
      puVar4 = &DAT_1007611d8;
      local_78 = lVar8;
      lStack_70 = lVar10;
      local_68 = lVar11;
      FUN_1000025c4();
      SwiftUI::State::set_wrappedValue((State *)&local_78,&local_88,puVar4);
      lVar9 = *param_3;
      local_a0 = UVar3.unknown;
      local_78 = lVar8;
      lStack_70 = lVar10;
      local_68 = lVar11;
      SwiftUI::State::get_wrappedValue((State)(char)puVar4);
      uVar2 = uStack_80;
      lVar8 = local_88;
      puVar4 = &DAT_100615ec0;
      local_78 = lVar9;
      _swift_getKeyPath(&DAT_100615ec0);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(long *)(lVar13 + -0x20) = lVar9;
      *(long *)(lVar13 + -0x18) = lVar8;
      *(undefined8 *)(lVar13 + -0x10) = uVar2;
      Observation::ObservationRegistrar::_withMutation
                (&local_78,puVar4,FUN_10007d6d8,lVar13 + -0x30,
                 PTR___type_metadata_for____1007028d0 + 8,local_98);
      _swift_release(puVar4);
      _swift_bridgeObjectRelease(uVar2);
      Foundation::UUID::init();
      lVar8 = 0;
      FUN_10007c7a8();
      puVar7 = local_a0;
      iVar1 = *(int *)(lVar8 + 0x28);
      (**(code **)(lVar14 + 0x10))(lVar12,lVar13,local_a0);
      puVar4 = &DAT_100761bb8;
      FUN_1000025c4(&DAT_100761bb8);
      SwiftUI::State::set_wrappedValue((State *)((long)param_3 + (long)iVar1),lVar12,puVar4);
      (**(code **)(lVar14 + 8))(lVar13,puVar7);
    }
  }
  return;
}

