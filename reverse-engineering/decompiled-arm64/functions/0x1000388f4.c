// rea decompile_all
// name: FUN_1000388f4
// address: 0x1000388f4
// body: available
// range: 0x1000388f4-0x100038bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000388f4(undefined8 param_1)

{
  undefined *puVar1;
  DispatchTime DVar2;
  ID IVar3;
  OS_dispatch_queue *pOVar4;
  DispatchTime DVar5;
  undefined *puVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  DispatchWorkItemFlags flags;
  long lVar9;
  DispatchQoS qos;
  code *pcVar10;
  DispatchTime DVar11;
  undefined1 auStack_d0 [8];
  undefined *local_c8;
  undefined *local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  local_c0 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  flags.unknown = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_b0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  qos.unknown = flags.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchTime::typeMetadataAccessor();
  lVar9 = *(long *)(DVar2.unknown + -8);
  DVar5 = DVar2;
  local_c8 = DVar2.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  DVar11.unknown = qos.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10003ba08();
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)DVar5.unknown,"initWithFrame:",0,0,0,0);
  FUN_100038bbc(param_1);
  pOVar4 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  DVar5.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
  Dispatch::DispatchTime::now(DVar5);
  Dispatch::__infix(DVar11,0.1);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(DVar11.unknown,DVar2.unknown);
  puVar6 = &DAT_100705928;
  _swift_allocObject(&DAT_100705928,0x18,7);
  _swift_unknownObjectWeakInit(puVar6 + 0x10,IVar3);
  local_80 = FUN_10003c0b4;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = thunk_FUN_1001ac5c0;
  puStack_88 = &DAT_100705c20;
  local_78 = puVar6;
  aBlock = __Block_copy(&local_a0);
  DVar7.unknown = local_78;
  _swift_release();
  DVar7 = Dispatch::DispatchQoS::get_unspecified(DVar7);
  local_a0 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar6 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar8 = puVar6;
  FUN_10001a5ec();
  puVar1 = local_c0;
  Swift::SetAlgebra::_init(flags.unknown,&local_a0,puVar6,puVar8,local_c0,DVar7.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter
            ((DispatchTime)(DVar11.unknown + -extraout_x12),qos,flags);
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(flags.unknown,puVar1);
  (**(code **)(local_b8 + 8))(qos.unknown,puStack_b0);
  (*pcVar10)(DVar11.unknown + -extraout_x12,local_c8);
  return IVar3;
}

