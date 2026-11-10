// rea decompile_all
// name: FUN_100181400
// address: 0x100181400
// body: available
// range: 0x100181400-0x10018163b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100181400(void)

{
  QoSClass QVar1;
  DispatchWorkItemFlags DVar2;
  undefined7 extraout_var;
  void *aBlock;
  DispatchQoS DVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *unaff_x20;
  undefined1 *puVar8;
  long lVar9;
  DispatchWorkItemFlags qos;
  long lVar10;
  long lVar11;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  long lVar3;
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar8 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar9 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  qos.unknown = puVar8 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar1.value);
  lVar10 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = (long)qos.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10001a508(0);
  (**(code **)(lVar10 + 0x68))
            (lVar11,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_default_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca8
             ,lVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar11);
  (**(code **)(lVar10 + 8))(lVar11,lVar3);
  local_70 = FUN_100183f58;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_100714bc8;
  aBlock = __Block_copy(&local_90);
  DVar4.unknown = unaff_x20;
  _swift_retain();
  Dispatch::DispatchQoS::get_unspecified(DVar4);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar6 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar7 = puVar6;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(puVar8,&local_98,puVar6,puVar7,DVar2.unknown,puVar5);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_a0 + 8))(puVar8,DVar2.unknown);
  (**(code **)(lVar9 + 8))(qos.unknown,local_a8);
  _swift_release(unaff_x20);
  return;
}

