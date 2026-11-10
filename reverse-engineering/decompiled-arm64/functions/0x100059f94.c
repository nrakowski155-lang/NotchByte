// rea decompile_all
// name: FUN_100059f94
// address: 0x100059f94
// body: available
// range: 0x100059f94-0x10005a30b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100059f94(long param_1,undefined8 param_2,undefined8 param_3)

{
  State SVar1;
  DispatchWorkItemFlags DVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  OS_dispatch_queue *pOVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined8 *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  DispatchWorkItemFlags qos;
  undefined *puVar10;
  ID self;
  String SVar11;
  undefined8 local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_c0 = param_2;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar9 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  qos.unknown = (undefined *)(lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar10 = *(undefined **)(param_1 + 0x68);
  puVar3 = puVar10;
  _swift_retain(puVar10);
  FUN_100187fb0();
  _swift_release(puVar10);
  uStack_98 = *(undefined8 *)(param_1 + 0x18);
  local_a0 = *(undefined **)(param_1 + 0x10);
  local_90 = *(code **)(param_1 + 0x20);
  SVar1.unfulfilled = 0xd8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar1);
  puVar4 = puVar10;
  _swift_retain();
  FUN_100187fb0();
  _swift_release(puVar10);
  puVar10 = &DAT_100614720;
  _swift_getKeyPath(&DAT_100614720);
  puVar5 = &DAT_100761158;
  local_a0 = puVar4;
  FUN_100002a04(&DAT_100761158,FUN_100138cbc,&TargetProtocolConformanceDescriptor_10061ff40);
  Observation::ObservationRegistrar::_access(&local_a0,puVar10,puVar5);
  _swift_release(puVar10);
  self = *(ID *)(puVar4 + 0x18);
  _swift_release(puVar4);
  if (self == 0) {
    SVar11 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    _objc_msgSend(self,"uniqueID");
    SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  }
  FUN_100138fd8(local_70,uStack_68,SVar11.str,SVar11.bridgeObject);
  _swift_release(puVar3);
  _swift_bridgeObjectRelease(uStack_68);
  _swift_bridgeObjectRelease(SVar11.bridgeObject);
  pOVar6 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar6);
  puVar10 = &DAT_100707910;
  _swift_allocObject(&DAT_100707910,0x20,7);
  *(undefined8 *)(puVar10 + 0x10) = local_c0;
  *(undefined8 *)(puVar10 + 0x18) = param_3;
  local_80 = FUN_10001a570;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_98 = 0x42000000;
  local_90 = thunk_FUN_1001ac5c0;
  puStack_88 = &DAT_100707928;
  local_78 = puVar10;
  aBlock = __Block_copy(&local_a0);
  DVar7.unknown = local_78;
  _swift_retain(param_3);
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(DVar7);
  local_a0 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar10 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar8 = &DAT_10075eed0;
  FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(lVar9,&local_a0,puVar10,puVar8,DVar2.unknown,puVar5);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(lVar9,DVar2.unknown);
  (**(code **)(local_b8 + 8))(qos.unknown,puStack_b0);
  return;
}

