// rea decompile_all
// name: FUN_10001a294
// address: 0x10001a294
// body: available
// range: 0x10001a294-0x10001a507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10001a294(double param_1,undefined8 param_2,undefined8 param_3)

{
  DispatchWorkItemFlags DVar1;
  DispatchTime DVar2;
  OS_dispatch_queue *pOVar3;
  DispatchTime DVar4;
  undefined *puVar5;
  void *aBlock;
  DispatchQoS DVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  DispatchWorkItemFlags flags;
  DispatchTime DVar8;
  DispatchQoS qos;
  long lVar9;
  code *pcVar10;
  undefined8 local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  local_c0 = param_2;
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  flags.unknown = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_b0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  qos.unknown = flags.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchTime::typeMetadataAccessor();
  lVar9 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  DVar8.unknown = qos.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pOVar3 = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  DVar4.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar3);
  Dispatch::DispatchTime::now(DVar4);
  Dispatch::__infix(DVar8,param_1);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(DVar8.unknown,DVar2.unknown);
  puVar5 = &DAT_100704970;
  _swift_allocObject(&DAT_100704970,0x20,7);
  *(undefined8 *)(puVar5 + 0x10) = local_c0;
  *(undefined8 *)(puVar5 + 0x18) = param_3;
  local_80 = FUN_10001a570;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = thunk_FUN_1001ac5c0;
  puStack_88 = &DAT_100704988;
  local_78 = puVar5;
  aBlock = __Block_copy(&local_a0);
  DVar6.unknown = local_78;
  _swift_retain(param_3);
  _swift_release();
  DVar6 = Dispatch::DispatchQoS::get_unspecified(DVar6);
  local_a0 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar7 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(flags.unknown,&local_a0,puVar5,puVar7,DVar1.unknown,DVar6.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter
            ((DispatchTime)(DVar8.unknown + -extraout_x12),qos,flags);
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(flags.unknown,DVar1.unknown);
  (**(code **)(local_b8 + 8))(qos.unknown,puStack_b0);
  (*pcVar10)(DVar8.unknown + -extraout_x12,DVar2.unknown);
  return;
}

