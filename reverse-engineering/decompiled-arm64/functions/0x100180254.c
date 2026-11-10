// rea decompile_all
// name: FUN_100180254
// address: 0x100180254
// body: available
// range: 0x100180254-0x10018046b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100180254(void)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined *puVar7;
  long unaff_x20;
  undefined8 uVar8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_90 [16];
  
  puVar7 = &DAT_100622f20;
  puVar4 = puVar7;
  _swift_getKeyPath(&DAT_100622f20);
  puVar5 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff98,puVar4,puVar5);
  _swift_release(puVar4);
  lVar6 = _TtC9NotchNook4Tray::_files;
  uVar8 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_files);
  puVar4 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  _swift_bridgeObjectRetain(uVar8);
  puVar2 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff98,puVar4,FUN_10018453c,auStack_90,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar4);
  _swift_bridgeObjectRelease(uVar8);
  puVar4 = &DAT_100622fe8;
  _swift_getKeyPath(&DAT_100622fe8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff98,puVar4,FUN_100184174,auStack_c0,puVar2 + 8,puVar5);
  _swift_release(puVar4);
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff98,puVar7,puVar5);
  _swift_release(puVar7);
  puVar7 = *(undefined **)(unaff_x20 + lVar6);
  if ((ulong)puVar7 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)puVar7 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar7 & 0xffffffffffffff8);
    if ((long)puVar7 < 0) {
      _Var1.unknown = puVar7;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (!SBORROW8(lVar6,1)) {
    puVar7 = &DAT_100623010;
    _swift_getKeyPath(&DAT_100623010);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff98,puVar7,FUN_1001841dc,auStack_f0,puVar2 + 8,puVar5);
    _swift_release(puVar7);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10018046c);
  (*pcVar3)();
}

