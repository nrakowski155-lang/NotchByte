// rea decompile_all
// name: FUN_100053054
// address: 0x100053054
// body: available
// range: 0x100053054-0x1000531c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100053054(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ID IVar6;
  ID IVar7;
  long unaff_x20;
  
  puVar4 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  puVar5 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar4,puVar5);
  _swift_release(puVar4);
  uVar2 = *(ulong *)(unaff_x20 + 0x48);
  uVar3 = *(ulong *)(unaff_x20 + 0x50);
  uVar1 = uVar2 & 0xffffffffffff;
  if ((uVar3 & 0x2000000000000000) != 0) {
    uVar1 = uVar3 >> 0x38 & 0xf;
  }
  if (uVar1 != 0) {
    _swift_bridgeObjectRetain(uVar3);
    IVar6 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    IVar7 = NSWorkspace::runningApplications(IVar6,"runningApplications");
    FUN_10000f128(0,&DAT_10075ff70,&PTR__OBJC_CLASS___NSRunningApplication_100746930);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    _swift_bridgeObjectRetain(uVar3);
    IVar6 = IVar7;
    FUN_100055914(IVar7,uVar2,uVar3);
    _swift_bridgeObjectRelease(IVar7);
    _swift_bridgeObjectRelease_n(uVar3,2);
    if ((IVar6 & 1) != 0) {
      return 0;
    }
    FUN_100054a38();
  }
  return 1;
}

