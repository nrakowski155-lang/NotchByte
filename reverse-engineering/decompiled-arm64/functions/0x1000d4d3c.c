// rea decompile_all
// name: FUN_1000d4d3c
// address: 0x1000d4d3c
// body: available
// range: 0x1000d4d3c-0x1000d5097 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d4d3c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  long extraout_x8;
  long unaff_x20;
  undefined1 auStack_160 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_a0 [16];
  
  puVar1 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar1 = &DAT_10061a388;
  puVar2 = puVar1;
  _swift_getKeyPath(&DAT_10061a388);
  puVar3 = &DAT_10075e690;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff90,puVar2,puVar3);
  _swift_release(puVar2);
  _objc_msgSend(*(ID *)(unaff_x20 + 0x18),"invalidate");
  _swift_getKeyPath(&DAT_10061a388);
  puVar2 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5b3c,auStack_a0,
             PTR___type_metadata_for____1007028d0 + 8,puVar3);
  _swift_release(puVar1);
  puVar1 = &DAT_10061a338;
  puVar4 = puVar1;
  _swift_getKeyPath(&DAT_10061a338);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff90,puVar4,puVar3);
  _swift_release(puVar4);
  _objc_msgSend(*(ID *)(unaff_x20 + _TtC9NotchNook14NotchNookState::_indicatorTimer),"invalidate");
  _swift_getKeyPath(&DAT_10061a338);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5d68,auStack_c0,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  puVar1 = &DAT_10061a3b0;
  _swift_getKeyPath(&DAT_10061a3b0);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5b9c,auStack_e0,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  lVar5 = 0;
  FUN_10006ca48();
  (**(code **)(*(long *)(lVar5 + -8) + 0x38))
            (auStack_160 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,lVar5);
  puVar1 = &DAT_10061a360;
  _swift_getKeyPath(&DAT_10061a360);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5d00,auStack_100,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  FUN_1000bf480(auStack_160 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar1 = &DAT_10061a3d8;
  _swift_getKeyPath(&DAT_10061a3d8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5bd8,auStack_120,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  puVar1 = &DAT_10061a400;
  _swift_getKeyPath(&DAT_10061a400);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5bf8,auStack_140,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  puVar1 = &DAT_10061a428;
  _swift_getKeyPath(&DAT_10061a428);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff90,puVar1,FUN_1000d5c14,auStack_160,puVar2 + 8,puVar3);
  _swift_release(puVar1);
  return;
}

