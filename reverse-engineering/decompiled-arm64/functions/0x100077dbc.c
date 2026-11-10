// rea decompile_all
// name: FUN_100077dbc
// address: 0x100077dbc
// body: available
// range: 0x100077dbc-0x1000780ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100077dbc(undefined8 param_1)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  OS_dispatch_queue *pOVar6;
  void *aBlock;
  DispatchQoS DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long *unaff_x20;
  long lVar8;
  DispatchWorkItemFlags qos;
  undefined *puVar9;
  long lVar10;
  undefined8 auStack_b0 [2];
  long local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar8 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  qos.unknown = (undefined *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar9 = (undefined *)*unaff_x20;
  puVar3 = &DAT_100615918;
  _swift_getKeyPath(&DAT_100615918);
  puVar4 = &DAT_10075e688;
  local_98 = puVar9;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_98,puVar3,puVar4);
  _swift_release(puVar3);
  if ((puVar9[0x79] & 1) == 0) {
    if (DAT_100759b60 != -1) {
      _swift_once(&DAT_100759b60,FUN_1000992e0);
    }
    uVar5 = DAT_100782af8;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long **)(qos.unknown + -0x10) = unaff_x20;
    _swift_retain(uVar5);
    SwiftUI::_withAnimation();
    _swift_release(uVar5);
    if (DAT_100759ae0 != -1) {
      _swift_once(&DAT_100759ae0,FUN_10001e7b0);
    }
    uVar5 = DAT_100782a70;
    _swift_unknownObjectRetain(param_1);
    _swift_bridgeObjectRetain();
    FUN_10007862c();
    _swift_unknownObjectRelease(param_1);
    pOVar6 = (OS_dispatch_queue *)0x0;
    FUN_10001a508();
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar6);
    puVar3 = &DAT_100708cd0;
    _swift_allocObject(&DAT_100708cd0,0x128,7);
    _memcpy(puVar3 + 0x10,unaff_x20,0x110);
    *(undefined8 *)(puVar3 + 0x120) = uVar5;
    local_78 = FUN_1000788a4;
    local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_90 = 0x42000000;
    local_88 = thunk_FUN_1001ac5c0;
    puStack_80 = &DAT_100708ce8;
    local_70 = puVar3;
    aBlock = __Block_copy(&local_98);
    DVar7.unknown = local_70;
    FUN_1000788c8();
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar7);
    local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar4 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar3 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar9 = puVar3;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(lVar8,&local_98,puVar3,puVar9,DVar1.unknown,puVar4);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(local_a0 + 8))(lVar8,DVar1.unknown);
    (**(code **)(lVar10 + 8))(qos.unknown,DVar2.unknown);
  }
  return;
}

