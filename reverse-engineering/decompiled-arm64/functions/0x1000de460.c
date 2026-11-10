// rea decompile_all
// name: FUN_1000de460
// address: 0x1000de460
// body: available
// range: 0x1000de460-0x1000de63f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000de460(void)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  URL UVar5;
  Date DVar6;
  ObservationRegistrar OVar7;
  long unaff_x20;
  long lVar8;
  undefined1 auStack_80 [16];
  
  puVar3 = &DAT_10061b2f0;
  _swift_getKeyPath(&DAT_10061b2f0);
  lVar2 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  puVar4 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar3,puVar4);
  _swift_release(puVar3);
  lVar1 = _TtC9NotchNook8TrayFile::_fileSystemSource;
  lVar8 = *(long *)(unaff_x20 + _TtC9NotchNook8TrayFile::_fileSystemSource);
  if (lVar8 != 0) {
    _swift_getObjectType(lVar8);
    _swift_unknownObjectRetain(lVar8);
    (extension_Dispatch)::__C::OS_dispatch_source::cancel();
    _swift_unknownObjectRelease(lVar8);
  }
  puVar3 = &DAT_10061b2f0;
  _swift_getKeyPath(&DAT_10061b2f0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffa8,puVar3,FUN_1000e0898,auStack_80,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar3);
  lVar8 = _TtC9NotchNook8TrayFile::_url;
  UVar5 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(unaff_x20 + lVar8,UVar5.unknown);
  _swift_bridgeObjectRelease
            (*(undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_nameTruncated + 8));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_name + 8));
  _swift_release(*(undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::image));
  lVar8 = _TtC9NotchNook8TrayFile::addedAt;
  DVar6 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar6.unknown + -8) + 8))(unaff_x20 + lVar8,DVar6.unknown);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + lVar1));
  OVar7 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar7.unknown + -8) + 8))(unaff_x20 + lVar2,OVar7.unknown);
  return;
}

