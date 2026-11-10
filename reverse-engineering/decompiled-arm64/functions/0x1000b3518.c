// rea decompile_all
// name: FUN_1000b3518
// address: 0x1000b3518
// body: available
// range: 0x1000b3518-0x1000b36fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000b3518(void)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  ID self;
  NSString *pNVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined1 local_b0 [16];
  long local_a0 [3];
  undefined1 auStack_88 [16];
  long alStack_78 [3];
  long local_60;
  long lStack_58;
  
  puVar8 = local_b0;
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  lVar1 = DAT_100782aa0;
  puVar2 = &DAT_1006188b8;
  _swift_getKeyPath(&DAT_1006188b8);
  local_60 = lVar1;
  puVar3 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _swift_retain(lVar1);
  Observation::ObservationRegistrar::_access(&local_60,puVar2,puVar3);
  _swift_release(puVar2);
  lVar5 = *(long *)(lVar1 + 0x98);
  if (lVar5 == 0) {
    plVar7 = alStack_78;
    puVar2 = &DAT_1006188b8;
    _swift_getKeyPath(&DAT_1006188b8);
    local_60 = lVar1;
    Observation::ObservationRegistrar::_access(&local_60,puVar2,puVar3);
    _swift_release(puVar2);
    uVar6 = *(undefined8 *)(lVar1 + 0xa0);
    lVar5 = *(long *)(lVar1 + 0xa8);
    _swift_bridgeObjectRetain(lVar5);
    puVar8 = auStack_88;
  }
  else {
    plVar7 = local_a0;
    uVar6 = *(undefined8 *)(lVar1 + 0x90);
    _swift_bridgeObjectRetain(lVar5);
  }
  FUN_100119c9c(puVar8,uVar6,lVar5);
  self = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  uVar6 = *(undefined8 *)(puVar8 + 8);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  NSWorkspace::
  launchAppWithBundleIdentifier_options_additionalEventParamDescriptor_launchIdentifier_
            (self,
             "launchAppWithBundleIdentifier:options:additionalEventParamDescriptor:launchIdentifier:"
             ,pNVar4,0,0,0);
  _swift_bridgeObjectRelease(uVar6);
  lStack_58 = plVar7[1];
  local_60 = *plVar7;
  FUN_1000098b4(&local_60);
  _swift_release(lVar1);
  return 0;
}

