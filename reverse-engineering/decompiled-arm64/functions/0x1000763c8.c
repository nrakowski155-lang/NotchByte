// rea decompile_all
// name: FUN_1000763c8
// address: 0x1000763c8
// body: available
// range: 0x1000763c8-0x1000766df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000763c8(char *param_1,byte *param_2,long *param_3)

{
  int iVar1;
  UUID UVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x12;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_b0 [16];
  long alStack_a0 [2];
  long local_90;
  undefined *local_88;
  long local_78;
  long local_70;
  long lStack_68;
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  lVar12 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar11 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar11 - extraout_x12;
  if ((*param_1 == '\x01') && ((*param_2 & 1) == 0)) {
    lVar8 = param_3[7];
    lVar7 = lVar8;
    _swift_retain();
    FUN_100187bf0();
    _swift_release(lVar8);
    puVar3 = &DAT_1006158d0;
    _swift_getKeyPath(&DAT_1006158d0);
    puVar4 = &DAT_10075fc08;
    local_70 = lVar7;
    FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
    Observation::ObservationRegistrar::_access(&local_70,puVar3,puVar4);
    _swift_release(puVar3);
    lVar8 = *(long *)(lVar7 + 0x10);
    _swift_retain(lVar8);
    _swift_release(lVar7);
    if (lVar8 != 0) {
      puVar3 = &DAT_1006157a8;
      puVar5 = puVar3;
      local_70 = lVar8;
      _swift_getKeyPath(&DAT_1006157a8);
      puVar6 = &DAT_10075ee28;
      FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
      local_88 = puVar6;
      Observation::ObservationRegistrar::_access(&local_70,puVar5,puVar6);
      _swift_release(puVar5);
      _swift_getKeyPath(&DAT_1006157a8);
      FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
      (extension_SwiftData)::SwiftData::PersistentModel::_getTransformableValue();
      _swift_release(lVar8);
      _swift_release(puVar3);
      lVar7 = param_3[9];
      lVar8 = param_3[10];
      local_78 = local_70;
      local_90 = local_70;
      puVar3 = &DAT_100761fa8;
      local_70 = lVar7;
      lStack_68 = lVar8;
      FUN_1000025c4();
      SwiftUI::State::set_wrappedValue((State *)&local_70,&local_78,puVar3);
      lVar9 = *param_3;
      local_70 = lVar7;
      lStack_68 = lVar8;
      SwiftUI::State::get_wrappedValue((State)(char)puVar3);
      lVar7 = local_78;
      puVar3 = &DAT_1006157a8;
      local_70 = lVar9;
      _swift_getKeyPath(&DAT_1006157a8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(long *)(lVar10 + -0x10) = lVar9;
      *(long *)(lVar10 + -8) = lVar7;
      Observation::ObservationRegistrar::_withMutation
                (&local_70,puVar3,FUN_1000774f0,lVar10 + -0x20,
                 PTR___type_metadata_for____1007028d0 + 8,local_88);
      _swift_release(puVar3);
      Foundation::UUID::init();
      lVar7 = 0;
      FUN_1000766f4();
      iVar1 = *(int *)(lVar7 + 0x20);
      (**(code **)(lVar12 + 0x10))(lVar11,lVar10,UVar2.unknown);
      puVar3 = &DAT_100761bb8;
      FUN_1000025c4(&DAT_100761bb8);
      SwiftUI::State::set_wrappedValue((State *)((long)param_3 + (long)iVar1),lVar11,puVar3);
      (**(code **)(lVar12 + 8))(lVar10,UVar2.unknown);
    }
  }
  return;
}

