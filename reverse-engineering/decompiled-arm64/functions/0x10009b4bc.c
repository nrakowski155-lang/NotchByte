// rea decompile_all
// name: FUN_10009b4bc
// address: 0x10009b4bc
// body: available
// range: 0x10009b4bc-0x10009ba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10009b4bc(ulong param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  Date DVar4;
  ulong *puVar5;
  undefined *puVar6;
  ID IVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long extraout_x8;
  ulong *unaff_x20;
  ulong uVar10;
  code *pcVar11;
  code *pcVar12;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  ulong local_c0;
  ulong local_b8;
  undefined1 *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined *puStack_68;
  
  uVar10 = *unaff_x20;
  local_c0 = param_1;
  local_b8 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_90 = param_7;
  local_88 = param_6;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  local_98 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  local_b0 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_1007632d0;
  FUN_1000025c4();
  unaff_x20[5] = (ulong)puVar6;
  puVar6 = &DAT_10075ed60;
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  puVar5 = &local_80;
  local_80 = uVar10;
  uStack_78 = uVar10;
  local_70 = puVar6;
  puStack_68 = puVar6;
  _swift_getOpaqueTypeConformance2
            (puVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_(extension_in_SwiftData):SwiftData_PersistentModel_createBackingData<A_where_A1:_SwiftData_PersistentModel>()__>_some>>_1006ff298
             ,1);
  unaff_x20[6] = (ulong)puVar5;
  FUN_10003c408(unaff_x20 + 2);
  (extension_SwiftData)::SwiftData::PersistentModel::_createBackingData();
  puVar6 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  IVar7 = _objc_msgSend((ID)puVar6,"init");
  uVar10 = unaff_x20[5];
  uVar1 = unaff_x20[6];
  FUN_10003655c(unaff_x20 + 2,uVar10);
  puVar6 = &DAT_1006178a0;
  _swift_getKeyPath(&DAT_1006178a0);
  uVar8 = 0;
  local_80 = IVar7;
  FUN_10009be70();
  local_c8 = uVar8;
  SwiftData::BackingData::_setTransformableValue(puVar6,&local_80,uVar8,uVar10,uVar1);
  _swift_release(puVar6);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar6 = &DAT_1006178c8;
  _swift_getKeyPath(&DAT_1006178c8);
  local_80 = 0;
  uStack_78 = 0xe000000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar6);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar6 = &DAT_1006178f0;
  _swift_getKeyPath(&DAT_1006178f0);
  local_80 = 0x6e776f646b72616d;
  uStack_78 = 0xe800000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar6);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar6 = &DAT_100617968;
  puVar9 = puVar6;
  _swift_getKeyPath(&DAT_100617968);
  local_80 = 0x656c63726963;
  uStack_78 = 0xe600000000000000;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar9);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar9 = &DAT_100617990;
  _swift_getKeyPath(&DAT_100617990);
  local_80 = 0;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar9);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar9 = &DAT_1006179b8;
  _swift_getKeyPath(&DAT_1006179b8);
  local_80 = local_80 & 0xffffffffffffff00;
  SwiftData::BackingData::_setValue();
  _swift_release(puVar9);
  Observation::ObservationRegistrar::init();
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  _swift_getKeyPath(&DAT_100617968);
  local_80 = local_c0;
  uStack_78 = param_2;
  SwiftData::BackingData::_setValue();
  _swift_bridgeObjectRelease(param_2);
  _swift_release(puVar6);
  uVar10 = unaff_x20[5];
  uVar1 = unaff_x20[6];
  FUN_10003655c(unaff_x20 + 2,uVar10);
  puVar6 = &DAT_1006178a0;
  _swift_getKeyPath(&DAT_1006178a0);
  local_80 = local_b8;
  SwiftData::BackingData::_setTransformableValue(puVar6,&local_80,local_c8,uVar10,uVar1);
  _swift_release(puVar6);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar6 = &DAT_1006178c8;
  _swift_getKeyPath(&DAT_1006178c8);
  uVar8 = uStack_a0;
  local_80 = local_a8;
  uStack_78 = uStack_a0;
  SwiftData::BackingData::_setValue();
  _swift_bridgeObjectRelease(uVar8);
  _swift_release(puVar6);
  lVar3 = local_98;
  puVar2 = local_b0;
  pcVar11 = *(code **)(local_98 + 0x10);
  (*pcVar11)(local_b0,local_88,DVar4.unknown);
  uVar10 = unaff_x20[5];
  uVar1 = unaff_x20[6];
  FUN_10003655c(unaff_x20 + 2,uVar10);
  puVar6 = &DAT_100617918;
  _swift_getKeyPath(&DAT_100617918);
  puVar9 = &DAT_1007632c0;
  FUN_100002a04(&DAT_1007632c0,PTR_typeMetadataAccessor_1006fd878,
                PTR_Foundation__Foundation__Date_>Swift__Encodable_1006fd888);
  SwiftData::BackingData::_setValue(puVar6,puVar2,DVar4.unknown,puVar9,uVar10,uVar1);
  _swift_release(puVar6);
  pcVar12 = *(code **)(lVar3 + 8);
  (*pcVar12)(puVar2,DVar4.unknown);
  uVar8 = local_90;
  (*pcVar11)(puVar2,local_90,DVar4.unknown);
  FUN_10003655c(unaff_x20 + 2,unaff_x20[5]);
  puVar6 = &DAT_100617940;
  _swift_getKeyPath(&DAT_100617940);
  SwiftData::BackingData::_setValue();
  _swift_release(puVar6);
  (*pcVar12)(puVar2,DVar4.unknown);
  (*pcVar12)(uVar8,DVar4.unknown);
  (*pcVar12)(local_88,DVar4.unknown);
  return;
}

