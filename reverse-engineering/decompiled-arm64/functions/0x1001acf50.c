// rea decompile_all
// name: FUN_1001acf50
// address: 0x1001acf50
// body: available
// range: 0x1001acf50-0x1001ad13f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001acf50(void)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  OS_dispatch_queue *pOVar3;
  void *aBlock;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  DispatchQoS unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  puVar5 = PTR_typeMetadataAccessor_100702c88;
  local_98 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar7 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  FUN_1001af850();
  pOVar3 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar3);
  local_70 = FUN_1001b85b8;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_100716dc8;
  aBlock = __Block_copy(&local_90);
  _swift_retain();
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(unaff_x20);
  local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,puVar5,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(puVar7,&local_90,puVar5,puVar6,DVar1.unknown,puVar4);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async
            ((DispatchQoS)0x0,
             (DispatchWorkItemFlags)(puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  __Block_release(aBlock);
  (**(code **)(local_98 + 8))(puVar7,DVar1.unknown);
  (**(code **)(lVar8 + 8))(puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar2.unknown);
  return;
}

