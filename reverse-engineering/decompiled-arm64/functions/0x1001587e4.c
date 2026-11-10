// rea decompile_all
// name: FUN_1001587e4
// address: 0x1001587e4
// body: available
// range: 0x1001587e4-0x10015890f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001587e4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ObservationRegistrar OVar5;
  long unaff_x20;
  undefined1 auStack_70 [16];
  
  puVar4 = &DAT_100621998;
  puVar2 = puVar4;
  _swift_getKeyPath(&DAT_100621998);
  lVar1 = _TtC9NotchNook14LicenseManager::__observationRegistrar;
  puVar3 = &DAT_100769b58;
  FUN_100002a04(&DAT_100769b58,FUN_100158918,&TargetProtocolConformanceDescriptor_100621978);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar2,puVar3);
  _swift_release(puVar2);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x10),"invalidate");
  _swift_getKeyPath(&DAT_100621998);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffb8,puVar4,FUN_100083598,auStack_70,
             PTR___type_metadata_for____1007028d0 + 8,puVar3);
  _swift_release(puVar4);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  OVar5 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar5.unknown + -8) + 8))(unaff_x20 + lVar1,OVar5.unknown);
  _swift_deallocClassInstance();
  return;
}

