// rea decompile_all
// name: FUN_100053e48
// address: 0x100053e48
// body: available
// range: 0x100053e48-0x1000540f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100053e48(undefined8 param_1,undefined8 param_2)

{
  QoSClass QVar1;
  DispatchWorkItemFlags DVar2;
  undefined7 extraout_var;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  DispatchQoS DVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar9;
  long lVar10;
  DispatchWorkItemFlags qos;
  long lVar11;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  long lVar3;
  
  local_b8 = param_1;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar9 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar1.value);
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = (long)qos.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (**(code **)(lVar10 + 0x68))
            (lVar11,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_utility_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702cb0
             ,lVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar11);
  (**(code **)(lVar10 + 8))(lVar11,lVar3);
  puVar4 = &DAT_100707260;
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(puVar4 + 0x10);
  puVar5 = &DAT_1007072b0;
  _swift_allocObject(&DAT_1007072b0,0x28,7);
  *(undefined **)(puVar5 + 0x10) = puVar4;
  *(undefined8 *)(puVar5 + 0x18) = local_b8;
  *(undefined8 *)(puVar5 + 0x20) = param_2;
  local_70 = FUN_100055bf0;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_1007072c8;
  local_68 = puVar5;
  aBlock = __Block_copy(&local_90);
  _swift_bridgeObjectRetain(param_2);
  DVar6.unknown = puVar4;
  _swift_retain();
  Dispatch::DispatchQoS::get_unspecified(DVar6);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar7 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar8 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(puVar9,&local_98,puVar5,puVar8,DVar2.unknown,puVar7);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_a0 + 8))(puVar9,DVar2.unknown);
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  puVar5 = local_68;
  _swift_release(puVar4);
  _swift_release(puVar5);
  return;
}

