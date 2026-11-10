// rea decompile_all
// name: FUN_100124b64
// address: 0x100124b64
// body: available
// range: 0x100124b64-0x100124f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100124e60) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100124d3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ModelContainer * FUN_100124b64(void)

{
  byte bVar1;
  CloudKitDatabase CVar2;
  GroupContainer GVar3;
  ModelConfiguration MVar4;
  Version VVar5;
  ID IVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined *puVar9;
  Schema *pSVar10;
  GroupContainer isStoredInMemoryOnly;
  ModelContainer *pMVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar12;
  long lVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  
  CVar2 = SwiftData::ModelConfiguration::CloudKitDatabase::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar2.unknown + -8) + 0x40));
  GVar3 = SwiftData::ModelConfiguration::GroupContainer::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(GVar3.unknown + -8) + 0x40));
  MVar4 = SwiftData::ModelConfiguration::typeMetadataAccessor();
  lVar13 = *(long *)(MVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar12 = (long)&local_80 +
           ((-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
            (extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  VVar5 = SwiftData::Schema::Version::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar5.rawValue + -8) + 0x40));
  IVar6 = 0;
  FUN_10009afb4();
  _objc_allocWithZone();
  IVar6 = _objc_msgSend(IVar6,"init");
  if (DAT_100759b70 != -1) {
    _swift_once(&DAT_100759b70,FUN_10009afe4);
  }
  NSValueTransformer::setValueTransformer_forName_
            ((ID)&_OBJC_CLASS___NSValueTransformer,"setValueTransformer:forName:",IVar6,
             DAT_100782b08);
  puVar7 = &DAT_100768270;
  FUN_1000025c4();
  _swift_allocObject();
  uStack_78 = 2;
  local_80 = 1;
  *(undefined8 *)(puVar7 + 0x18) = 2;
  *(undefined8 *)(puVar7 + 0x10) = 1;
  uVar8 = 0;
  FUN_10009aa80();
  puVar9 = &DAT_10075ed60;
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  *(undefined8 *)(puVar7 + 0x20) = uVar8;
  *(undefined **)(puVar7 + 0x28) = puVar9;
  SwiftData::Schema::Version::init(1,0,0);
  pSVar10 = SwiftData::Schema::typeMetadataAccessor();
  _swift_allocObject(pSVar10,*(undefined4 *)(pSVar10 + 0x30),*(undefined2 *)(pSVar10 + 0x34));
  isStoredInMemoryOnly.unknown =
       SwiftData::Schema::_init
                 (pSVar10,pSVar10,lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  GVar3.unknown = isStoredInMemoryOnly.unknown;
  _swift_retain();
  GVar3 = SwiftData::ModelConfiguration::GroupContainer::get_automatic(GVar3);
  SwiftData::ModelConfiguration::CloudKitDatabase::get_automatic((CloudKitDatabase)GVar3.unknown);
  SwiftData::ModelConfiguration::_init(false,false,isStoredInMemoryOnly,(CloudKitDatabase)0x0);
  puVar7 = &DAT_100768278;
  FUN_1000025c4();
  bVar1 = *(byte *)(lVar13 + 0x50);
  _swift_allocObject();
  *(undefined8 *)(puVar7 + 0x18) = uStack_78;
  *(undefined8 *)(puVar7 + 0x10) = local_80;
  (**(code **)(lVar13 + 0x10))
            (puVar7 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),lVar12,
             MVar4.unknown);
  pMVar11 = SwiftData::ModelContainer::typeMetadataAccessor();
  _swift_allocObject(pMVar11,*(undefined4 *)(pMVar11 + 0x30),*(undefined2 *)(pMVar11 + 0x34));
  _swift_retain(isStoredInMemoryOnly.unknown);
  pMVar11 = SwiftData::ModelContainer::_init(pMVar11);
  (**(code **)(lVar13 + 8))(lVar12,MVar4.unknown);
  _swift_release(isStoredInMemoryOnly.unknown);
  return pMVar11;
}

