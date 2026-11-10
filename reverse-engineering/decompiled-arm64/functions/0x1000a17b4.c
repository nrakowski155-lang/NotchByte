// rea decompile_all
// name: FUN_1000a17b4
// address: 0x1000a17b4
// body: available
// range: 0x1000a17b4-0x1000a1a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a17b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  DispatchWorkItemFlags DVar1;
  ID IVar2;
  ID self;
  OS_dispatch_queue *pOVar3;
  undefined *puVar4;
  void *aBlock;
  DispatchQoS DVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  ID unaff_x20;
  long lVar7;
  long lVar8;
  DispatchWorkItemFlags qos;
  undefined *local_c0;
  long local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *local_88;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar7 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  qos.unknown = (undefined *)(lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::_disableConstrainedWindow) = 1;
  IVar2 = _objc_msgSend(unaff_x20,"isVisible");
  _objc_msgSend(unaff_x20,"frame");
  if ((IVar2 & 1) == 0) {
    _objc_msgSend(unaff_x20,"setFrameOrigin:",0x40f86a0000000000,0x40f86a0000000000);
    _objc_msgSend(unaff_x20,"makeKeyAndOrderFront:",0);
  }
  _objc_msgSend(unaff_x20,"layoutIfNeeded");
  self = _objc_msgSend(unaff_x20,"contentView");
  _objc_msgSend(self,"layoutSubtreeIfNeeded");
  pOVar3 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar3);
  puVar4 = &DAT_10070add0;
  _swift_allocObject(&DAT_10070add0,0x50,7);
  *(ID *)(puVar4 + 0x10) = unaff_x20;
  *(undefined8 *)(puVar4 + 0x18) = param_1;
  *(undefined8 *)(puVar4 + 0x20) = param_2;
  *(undefined8 *)(puVar4 + 0x28) = param_3;
  *(undefined8 *)(puVar4 + 0x30) = param_4;
  puVar4[0x38] = (char)IVar2;
  *(undefined8 *)(puVar4 + 0x40) = param_5;
  *(undefined8 *)(puVar4 + 0x48) = param_6;
  local_90 = FUN_1000a39b0;
  local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_a8 = 0x42000000;
  local_a0 = thunk_FUN_1001ac5c0;
  puStack_98 = &DAT_10070ade8;
  local_88 = puVar4;
  aBlock = __Block_copy(&local_b0);
  DVar5.unknown = local_88;
  FUN_100009df4(param_5,param_6);
  _swift_release();
  DVar5 = Dispatch::DispatchQoS::get_unspecified(DVar5);
  local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar4 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar4;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(lVar7,&local_b0,puVar4,puVar6,DVar1.unknown,DVar5.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_b8 + 8))(lVar7,DVar1.unknown);
  (**(code **)(lVar8 + 8))(qos.unknown,local_c0);
  return;
}

