// rea decompile_all
// name: FUN_100194e6c
// address: 0x100194e6c
// body: available
// range: 0x100194e6c-0x100194ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100194ff4 to 0x100197520 FUN_100197520 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100194e6c(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined *puVar7;
  long unaff_x22;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x38);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x40);
  puVar2 = &DAT_100623bd0;
  _swift_getKeyPath();
  lVar3 = 0x20;
  _swift_task_alloc();
  *(undefined8 *)(lVar3 + 0x10) = uVar1;
  *(undefined8 *)(lVar3 + 0x18) = uVar5;
  *(undefined8 *)(unaff_x22 + 0x28) = uVar1;
  puVar4 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  puVar7 = puVar2;
  Observation::ObservationRegistrar::_withMutation
            ((undefined8 *)(unaff_x22 + 0x28),puVar2,FUN_100197f90,lVar3,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar2);
  _swift_task_dealloc(lVar3);
  FUN_100194b88();
  puVar2 = &DAT_100623bf8;
  _swift_getKeyPath(&DAT_100623bf8);
  lVar3 = 0x30;
  _swift_task_alloc();
  *(undefined8 *)(lVar3 + 0x10) = uVar1;
  *(undefined8 *)(lVar3 + 0x18) = uVar5;
  *(undefined **)(lVar3 + 0x20) = puVar7;
  *(undefined8 *)(unaff_x22 + 0x30) = uVar1;
  Observation::ObservationRegistrar::_withMutation
            ((undefined8 *)(unaff_x22 + 0x30),puVar2,FUN_100197f78,lVar3,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_bridgeObjectRelease(puVar7);
  _swift_release(puVar2);
  _swift_task_dealloc(lVar3);
  plVar6 = (long *)(ulong)DAT_10076b37c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x70) = plVar6;
  *plVar6 = unaff_x22;
  plVar6[1] = (long)FUN_100194ff8;
  FUN_100197520();
  return;
}

