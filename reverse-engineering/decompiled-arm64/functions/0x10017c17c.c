// rea decompile_all
// name: FUN_10017c17c
// address: 0x10017c17c
// body: available
// range: 0x10017c17c-0x10017c327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10017c17c(void)

{
  undefined *puVar1;
  void *aBlock;
  ID IVar2;
  undefined8 *puVar3;
  undefined1 auStack_a0 [16];
  undefined *local_70;
  undefined8 uStack_68;
  code *local_60;
  undefined *puStack_58;
  code *local_50;
  undefined *local_48;
  
  puVar1 = &DAT_100714d18;
  _swift_allocObject(&DAT_100714d18,0x18,7);
  _swift_weakInit(puVar1 + 0x10);
  local_50 = FUN_1001844b4;
  local_70 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_68 = 0x42000000;
  local_60 = FUN_10017c328;
  puStack_58 = &DAT_100714da8;
  local_48 = puVar1;
  aBlock = __Block_copy(&local_70);
  _swift_release(local_48);
  IVar2 = NSEvent::addLocalMonitorForEventsMatchingMask_handler_
                    ((ID)&_OBJC_CLASS___NSEvent,"addLocalMonitorForEventsMatchingMask:handler:",
                     0x1000,aBlock);
  __Block_release(aBlock);
  if (IVar2 == 0) {
    uStack_68 = 0;
    local_70 = (undefined *)0x0;
    puStack_58 = (undefined *)0x0;
    local_60 = (code *)0x0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar2);
  }
  puVar1 = &DAT_100623088;
  _swift_getKeyPath(&DAT_100623088);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff88,puVar1,FUN_10018458c,auStack_a0,
             PTR___type_metadata_for____1007028d0 + 8,puVar3);
  _swift_release(puVar1);
  FUN_100009a38(&local_70,&DAT_100769320);
  return;
}

