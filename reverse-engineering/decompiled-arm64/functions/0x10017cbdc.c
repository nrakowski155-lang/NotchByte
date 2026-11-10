// rea decompile_all
// name: FUN_10017cbdc
// address: 0x10017cbdc
// body: available
// range: 0x10017cbdc-0x10017ced3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017cbdc(void)

{
  undefined *puVar1;
  URL UVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  URL UVar6;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  String SVar10;
  undefined1 auStack_b0 [16];
  long alStack_a0 [2];
  long local_90 [2];
  
  puVar1 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  UVar6.unknown = (undefined *)((long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)UVar6.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100622ef8;
  _swift_getKeyPath(&DAT_100622ef8);
  puVar3 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar1,puVar3);
  _swift_release(puVar1);
  lVar7 = _TtC9NotchNook4Tray::_tempDirectory;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_tempDirectory,&stack0xffffffffffffff88,0,0);
  FUN_100009848(unaff_x20 + lVar7,UVar6.unknown,&DAT_100765be0);
  puVar1 = UVar6.unknown;
  (**(code **)(lVar9 + 0x30))(UVar6.unknown,1,UVar2.unknown);
  if ((int)puVar1 == 1) {
    FUN_100009a38(UVar6.unknown,&DAT_100765be0);
  }
  else {
    (**(code **)(lVar9 + 0x20))(lVar8,UVar6.unknown,UVar2.unknown);
    local_90[0] = lVar8;
    SVar10 = Foundation::URL::path(true,UVar6);
    pcVar4 = SVar10.str;
    puVar1 = &DAT_100714d18;
    _swift_allocObject(&DAT_100714d18,0x18,7);
    _swift_weakInit(puVar1 + 0x10);
    uVar5 = 0;
    FUN_10004135c(0);
    _swift_allocObject();
    FUN_100040e68(pcVar4,SVar10.bridgeObject,FUN_1001843b8,puVar1,uVar5);
    puVar1 = &DAT_1006230d8;
    _swift_getKeyPath(&DAT_1006230d8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)(lVar8 + -0x10) = unaff_x20;
    *(char **)(lVar8 + -8) = pcVar4;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff80,puVar1,FUN_100184608,lVar8 + -0x20,
               PTR___type_metadata_for____1007028d0 + 8,puVar3);
    _swift_release(puVar1);
    _swift_release(pcVar4);
    puVar1 = &DAT_1006230d8;
    _swift_getKeyPath(&DAT_1006230d8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar1,puVar3);
    _swift_release(puVar1);
    lVar7 = *(long *)(unaff_x20 + _TtC9NotchNook4Tray::_folderMonitor);
    if ((lVar7 != 0) && (lVar8 = *(long *)(lVar7 + 0x10), lVar8 != 0)) {
      _swift_getObjectType(lVar8);
      _swift_retain(lVar7);
      _swift_unknownObjectRetain(lVar8);
      (extension_Dispatch)::__C::OS_dispatch_source::resume();
      _swift_release(lVar7);
      _swift_unknownObjectRelease(lVar8);
    }
    (**(code **)(lVar9 + 8))(local_90[0],UVar2.unknown);
  }
  return;
}

