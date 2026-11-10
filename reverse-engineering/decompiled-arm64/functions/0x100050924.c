// rea decompile_all
// name: FUN_100050924
// address: 0x100050924
// body: available
// range: 0x100050924-0x100050bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100050924(void)

{
  OS_dispatch_queue *pOVar1;
  OS_dispatch_queue *pOVar2;
  OS_dispatch_queue *pOVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  OS_dispatch_queue *pOVar8;
  long unaff_x20;
  long *plVar9;
  code *pcVar10;
  undefined1 auStack_90 [16];
  
  pOVar8 = (OS_dispatch_queue *)&DAT_100707260;
  pOVar1 = pOVar8;
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(pOVar1 + 0x10);
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  pOVar2 = pOVar1;
  _swift_retain();
  pOVar3 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar2);
  puVar4 = &DAT_100707490;
  _swift_allocObject(&DAT_100707490,0x18,7);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  puVar5 = &DAT_1007074b8;
  _swift_allocObject(&DAT_1007074b8,0x18,7);
  *(undefined8 *)(puVar5 + 0x10) = 0;
  puVar6 = &DAT_1007074e0;
  _swift_allocObject(&DAT_1007074e0,0x40,7);
  *(undefined **)(puVar6 + 0x10) = puVar4;
  *(undefined **)(puVar6 + 0x18) = puVar5;
  *(undefined8 *)(puVar6 + 0x20) = 0x3ff0000000000000;
  *(code **)(puVar6 + 0x28) = FUN_100055fa8;
  *(OS_dispatch_queue **)(puVar6 + 0x30) = pOVar1;
  *(OS_dispatch_queue **)(puVar6 + 0x38) = pOVar3;
  _swift_release(pOVar1);
  puVar4 = &DAT_100614420;
  _swift_getKeyPath(&DAT_100614420);
  puVar7 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffa8,puVar4,FUN_10005603c,auStack_90,
             PTR___type_metadata_for____1007028d0 + 8,puVar7);
  _swift_release(puVar4);
  _swift_release(puVar6);
  puVar4 = &DAT_1006142e0;
  puVar5 = puVar4;
  _swift_getKeyPath(&DAT_1006142e0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar5,puVar7);
  _swift_release(puVar5);
  plVar9 = *(long **)(unaff_x20 + 0xb8);
  pOVar1 = pOVar8;
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(pOVar1 + 0x10);
  pcVar10 = *(code **)(*plVar9 + 0x168);
  _swift_retain(plVar9);
  _swift_retain(pOVar1);
  (*pcVar10)(FUN_100056050,pOVar1);
  _swift_release(plVar9);
  _swift_release(pOVar1);
  _swift_getKeyPath(&DAT_1006142e0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar4,puVar7);
  _swift_release(puVar4);
  plVar9 = *(long **)(unaff_x20 + 0xb8);
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(pOVar8 + 0x10);
  pcVar10 = *(code **)(*plVar9 + 0x180);
  _swift_retain(plVar9);
  _swift_retain(pOVar8);
  (*pcVar10)(FUN_100056058,pOVar8);
  _swift_release(plVar9);
  _swift_release(pOVar8);
  return;
}

