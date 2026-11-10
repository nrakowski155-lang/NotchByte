// rea decompile_all
// name: FUN_1000535a0
// address: 0x1000535a0
// body: available
// range: 0x1000535a0-0x100053827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000535a0(long param_1)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  OS_dispatch_queue *pOVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long *plVar9;
  long lVar10;
  DispatchWorkItemFlags qos;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  code *local_88;
  undefined *local_80;
  undefined1 auStack_78 [24];
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar11 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar10 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar13 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  qos.unknown = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  _swift_beginAccess(param_1 + 0x10,auStack_78,0,0);
  puVar3 = (undefined *)(param_1 + 0x10);
  _swift_weakLoadStrong();
  if (puVar3 != (undefined *)0x0) {
    puVar4 = &DAT_1006142e0;
    _swift_getKeyPath(&DAT_1006142e0);
    puVar5 = &DAT_100760c48;
    local_b0 = lVar11;
    local_a8 = puVar3;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_access(&local_a8,puVar4,puVar5);
    _swift_release(puVar4);
    plVar9 = *(long **)(puVar3 + 0xb8);
    pcVar12 = *(code **)(*plVar9 + 0x1f8);
    _swift_retain(plVar9);
    (*pcVar12)();
    _swift_release(plVar9);
    FUN_100055a90();
    pOVar6 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar6);
    local_88 = FUN_100055c08;
    local_a8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_a0 = 0x42000000;
    local_98 = thunk_FUN_1001ac5c0;
    puStack_90 = &DAT_100707340;
    local_80 = puVar3;
    aBlock = __Block_copy(&local_a8);
    DVar7.unknown = local_80;
    _swift_retain(puVar3);
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar7);
    local_a8 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar5 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar4 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar8 = puVar4;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(lVar10,&local_a8,puVar4,puVar8,DVar1.unknown,puVar5);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    _swift_release(puVar3);
    (**(code **)(local_b0 + 8))(lVar10,DVar1.unknown);
    (**(code **)(lVar13 + 8))(qos.unknown,DVar2.unknown);
  }
  return;
}

