// rea decompile_all
// name: FUN_100097d3c
// address: 0x100097d3c
// body: available
// range: 0x100097d3c-0x100097f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100097d3c(void)

{
  undefined *puVar1;
  DispatchWorkItemFlags DVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined *puVar6;
  DispatchWorkItem *pDVar7;
  undefined8 uVar8;
  undefined *puVar9;
  ID IVar10;
  long extraout_x8;
  long unaff_x20;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar2.unknown + -8) + 0x40));
  puVar9 = &DAT_10070a530;
  puVar3 = puVar9;
  _swift_allocObject(&DAT_10070a530,0x18,7);
  _swift_unknownObjectWeakInit(puVar3 + 0x10);
  puVar1 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_80 = FUN_10009896c;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = thunk_FUN_1001ac5c0;
  puStack_88 = &DAT_10070a548;
  local_78 = puVar3;
  pvVar4 = __Block_copy(&local_a0);
  local_a8 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  _swift_retain(puVar3);
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init
            (auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&local_a8,puVar5,puVar6,
             DVar2.unknown,pvVar4);
  pDVar7 = Dispatch::DispatchWorkItem::typeMetadataAccessor();
  _swift_allocObject(pDVar7,*(undefined4 *)(pDVar7 + 0x30),*(undefined2 *)(pDVar7 + 0x34));
  pDVar7 = Dispatch::DispatchWorkItem::_init
                     (pDVar7,(DispatchWorkItemFlags)
                             (auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  puVar5 = local_78;
  _swift_release(puVar3);
  _swift_release(puVar5);
  uVar8 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem)
  ;
  *(DispatchWorkItem **)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem)
       = pDVar7;
  _swift_release(uVar8);
  _swift_allocObject(&DAT_10070a530,0x18,7);
  _swift_unknownObjectWeakInit(puVar9 + 0x10);
  local_80 = FUN_100098974;
  local_a0 = puVar1;
  local_98 = 0x42000000;
  local_90 = FUN_1001ac5ec;
  puStack_88 = &DAT_10070a570;
  local_78 = puVar9;
  pvVar4 = __Block_copy(&local_a0);
  _swift_release(local_78);
  IVar10 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                     ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                      0x40a0680000000000,1,pvVar4);
  __Block_release(pvVar4);
  *(ID *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseTimer) = IVar10;
  return 0;
}

