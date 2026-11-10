// rea decompile_all
// name: FUN_1000980dc
// address: 0x1000980dc
// body: available
// range: 0x1000980dc-0x1000983a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000980dc(void)

{
  long lVar1;
  ID IVar2;
  ID IVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined *puVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *local_88;
  code *local_80;
  undefined8 uStack_78;
  
  IVar2 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  IVar2 = NSWorkspace::notificationCenter(IVar2,"notificationCenter");
  uVar7 = *(undefined8 *)PTR__NSWorkspaceDidWakeNotification_1006fe068;
  IVar3 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue,"mainQueue");
  local_80 = FUN_1000983a8;
  uStack_78 = 0;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = FUN_10009844c;
  local_88 = &DAT_10070a4d0;
  pvVar4 = __Block_copy(&local_a0);
  puVar5 = (undefined *)
           NSWorkspace::addObserverForName_object_queue_usingBlock_
                     (IVar2,"addObserverForName:object:queue:usingBlock:",uVar7,0,IVar3,pvVar4);
  __Block_release(pvVar4);
  puVar6 = puVar5;
  _swift_getObjectType();
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::systemWakeUpMonitor;
  local_a0 = puVar5;
  local_88 = puVar6;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::systemWakeUpMonitor,
                     auStack_b8,0x21,0);
  FUN_100098900(&local_a0,unaff_x20 + lVar1);
  _swift_endAccess(auStack_b8);
  IVar2 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  IVar2 = NSWorkspace::notificationCenter(IVar2,"notificationCenter");
  uVar7 = *(undefined8 *)PTR__NSWorkspaceScreensDidWakeNotification_1006fe070;
  IVar3 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue,"mainQueue");
  local_80 = FUN_1000984f0;
  uStack_78 = 0;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = FUN_10009844c;
  local_88 = &DAT_10070a4f8;
  pvVar4 = __Block_copy(&local_a0);
  puVar5 = (undefined *)
           NSWorkspace::addObserverForName_object_queue_usingBlock_
                     (IVar2,"addObserverForName:object:queue:usingBlock:",uVar7,0,IVar3,pvVar4);
  __Block_release(pvVar4);
  puVar6 = puVar5;
  _swift_getObjectType();
  lVar1 = _TtC9NotchNook27VolumeAndBrightnessListener::screenWakeUpMonitor;
  local_a0 = puVar5;
  local_88 = puVar6;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::screenWakeUpMonitor,
                     auStack_b8,0x21,0);
  FUN_100098900(&local_a0,unaff_x20 + lVar1);
  _swift_endAccess(auStack_b8);
  return;
}

