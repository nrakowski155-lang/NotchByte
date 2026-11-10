// rea decompile_all
// name: FUN_100089bac
// address: 0x100089bac
// body: available
// range: 0x100089bac-0x100089e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100089bac(undefined8 param_1,long param_2)

{
  long lVar1;
  DispatchWorkItemFlags DVar2;
  DispatchQoS DVar3;
  OS_dispatch_queue *pOVar4;
  undefined *puVar5;
  void *aBlock;
  DispatchQoS DVar6;
  undefined *puVar7;
  long lVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long lVar10;
  DispatchWorkItemFlags qos;
  OS_dispatch_queue *local_c0;
  undefined8 local_b8;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  code *local_88;
  undefined *local_80;
  undefined1 auStack_78 [24];
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar10 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  qos.unknown = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  _swift_beginAccess(param_2 + 0x10,auStack_78,0,0);
  param_2 = param_2 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  lVar1 = _TtC9NotchNook10WaveNSView::movementTimer;
  if ((param_2 != 0) &&
     ((*(byte *)(param_2 + _TtC9NotchNook10WaveNSView::isBeingDeallocated) & 1) == 0)) {
    _objc_msgSend(*(ID *)(param_2 + _TtC9NotchNook10WaveNSView::movementTimer),"invalidate");
    *(undefined8 *)(param_2 + lVar1) = 0;
    pOVar4 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    local_c0 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
    puVar5 = &DAT_1007097c8;
    _swift_allocObject(&DAT_1007097c8,0x18,7);
    _swift_unknownObjectWeakInit(puVar5 + 0x10,param_2);
    local_88 = thunk_FUN_100089f80;
    local_a8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_a0 = 0x42000000;
    local_98 = thunk_FUN_1001ac5c0;
    puStack_90 = &DAT_100709808;
    local_80 = puVar5;
    aBlock = __Block_copy(&local_a8);
    DVar6.unknown = local_80;
    local_b8 = param_1;
    _swift_release();
    DVar6 = Dispatch::DispatchQoS::get_unspecified(DVar6);
    local_a8 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10001a5a8();
    puVar5 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar7 = puVar5;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(lVar10,&local_a8,puVar5,puVar7,DVar2.unknown,DVar6.unknown);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    param_1 = local_b8;
    __Block_release(aBlock);
    (**(code **)(lVar8 + 8))(lVar10,DVar2.unknown);
    (**(code **)(lVar9 + 8))(qos.unknown,DVar3.unknown);
  }
  *(bool *)param_1 = param_2 == 0;
  return;
}

