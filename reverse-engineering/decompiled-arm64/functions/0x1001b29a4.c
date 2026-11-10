// rea decompile_all
// name: FUN_1001b29a4
// address: 0x1001b29a4
// body: available
// range: 0x1001b29a4-0x1001b2aff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b29a4(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long unaff_x22;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x18);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x20));
  puVar2 = &DAT_100625190;
  _swift_getKeyPath(&DAT_100625190);
  lVar3 = 0x20;
  _swift_task_alloc();
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(lVar3 + 0x10) = uVar1;
  *(undefined **)(lVar3 + 0x18) = puVar5;
  puVar6 = (undefined8 *)(unaff_x22 + 0x10);
  *puVar6 = uVar1;
  puVar4 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_withMutation
            (puVar6,puVar2,FUN_1001b7e70,lVar3,PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar2);
  _swift_task_dealloc(lVar3);
  FUN_1001b844c();
  puVar2 = &DAT_1006251b8;
  _swift_getKeyPath(&DAT_1006251b8);
  lVar3 = 0x20;
  _swift_task_alloc();
  *(undefined8 *)(lVar3 + 0x10) = uVar1;
  *(undefined **)(lVar3 + 0x18) = puVar5;
  *puVar6 = uVar1;
  Observation::ObservationRegistrar::_withMutation
            (puVar6,puVar2,FUN_10011ea44,lVar3,PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_bridgeObjectRelease(puVar5);
  _swift_release(puVar2);
  _swift_task_dealloc(lVar3);
                    /* WARNING: Could not recover jumptable at 0x0001001b2afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

