// rea decompile_all
// name: FUN_10009a6f4
// address: 0x10009a6f4
// body: available
// range: 0x10009a6f4-0x10009aa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10009a6f4(undefined8 param_1)

{
  ulong uVar1;
  ulong *puVar2;
  undefined *puVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong *unaff_x20;
  ulong uVar6;
  undefined1 auStack_90 [24];
  ulong local_78;
  ulong uStack_70;
  undefined *local_68;
  undefined *puStack_60;
  
  uVar6 = *unaff_x20;
  puVar3 = &DAT_1007632d0;
  FUN_1000025c4();
  unaff_x20[5] = (ulong)puVar3;
  puVar3 = &DAT_10075ed60;
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  puVar2 = &local_78;
  local_78 = uVar6;
  uStack_70 = uVar6;
  local_68 = puVar3;
  puStack_60 = puVar3;
  _swift_getOpaqueTypeConformance2
            (puVar2,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_(extension_in_SwiftData):SwiftData_PersistentModel_createBackingData<A_where_A1:_SwiftData_PersistentModel>()__>_some>>_1006ff298
             ,1);
  unaff_x20[6] = (ulong)puVar2;
  FUN_10003c408(unaff_x20 + 2);
  (extension_SwiftData)::SwiftData::PersistentModel::_createBackingData();
  puVar3 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)puVar3,"init");
  uVar6 = unaff_x20[5];
  uVar1 = unaff_x20[6];
  FUN_10003655c(unaff_x20 + 2,uVar6);
  puVar3 = &DAT_1006178a0;
  _swift_getKeyPath(&DAT_1006178a0);
  uVar5 = 0;
  local_78 = IVar4;
  FUN_10009be70(0);
  SwiftData::BackingData::_setTransformableValue(puVar3,&local_78,uVar5,uVar6,uVar1);
  _swift_release(puVar3);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar3 = &DAT_1006178c8;
  _swift_getKeyPath(&DAT_1006178c8);
  local_78 = 0;
  uStack_70 = 0xe000000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar3);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar3 = &DAT_1006178f0;
  _swift_getKeyPath(&DAT_1006178f0);
  local_78 = 0x6e776f646b72616d;
  uStack_70 = 0xe800000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar3);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar3 = &DAT_100617968;
  _swift_getKeyPath(&DAT_100617968);
  local_78 = 0x656c63726963;
  uStack_70 = 0xe600000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar3);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar3 = &DAT_100617990;
  _swift_getKeyPath(&DAT_100617990);
  local_78 = 0;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar3);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar3 = &DAT_1006179b8;
  _swift_getKeyPath(&DAT_1006179b8);
  local_78 = local_78 & 0xffffffffffffff00;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar3);
  Observation::ObservationRegistrar::init();
  FUN_10009c0cc(param_1,&local_78);
  _swift_beginAccess(unaff_x20 + 2,auStack_90,0x21,0);
  FUN_100009f08(unaff_x20 + 2);
  FUN_10009c110(&local_78,unaff_x20 + 2);
  _swift_endAccess(auStack_90);
  FUN_100009f08(param_1);
  return;
}

