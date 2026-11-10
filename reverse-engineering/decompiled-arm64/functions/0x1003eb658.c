// rea decompile_all
// name: FUN_1003eb658
// address: 0x1003eb658
// body: available
// range: 0x1003eb658-0x1003eb8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003eb658(undefined8 param_1,DispatchQoS param_2)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ID IVar6;
  void *aBlock;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  puVar9 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar3 = &DAT_100775a90;
  FUN_1001be828();
  _swift_allocObject();
  puVar4 = &DAT_100775a98;
  FUN_1001be828();
  _swift_allocObject();
  puVar5 = &_OBJC_CLASS___NSLock;
  _objc_allocWithZone();
  IVar6 = _objc_msgSend((ID)puVar5,"init");
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(ID *)(puVar4 + 0x10) = IVar6;
  *(undefined **)(puVar4 + 0x18) = puVar5;
  *(undefined2 *)(puVar4 + 0x20) = 0;
  *(undefined **)(puVar3 + 0x10) = puVar4;
  puVar4 = &DAT_1007375d0;
  _swift_allocObject(&DAT_1007375d0,0x28,7);
  *(undefined **)(puVar4 + 0x10) = puVar3;
  *(undefined8 *)(puVar4 + 0x18) = param_1;
  *(undefined **)(puVar4 + 0x20) = param_2.unknown;
  local_70 = FUN_1003eca54;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = FUN_1001ac5c0;
  puStack_78 = &DAT_1007375e8;
  local_68 = puVar4;
  aBlock = __Block_copy(&local_90);
  _swift_retain(puVar3);
  _swift_retain();
  Dispatch::DispatchQoS::get_unspecified(param_2);
  local_98 = puVar5;
  puVar4 = &DAT_100775aa0;
  FUN_100002a04(&DAT_100775aa0,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar5 = &DAT_100775aa8;
  FUN_1001be828(&DAT_100775aa8);
  puVar7 = &DAT_100775ab0;
  FUN_1001d7668(&DAT_100775ab0,&DAT_100775aa8,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(puVar9,&local_98,puVar5,puVar7,DVar1.unknown,puVar4);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async
            ((DispatchQoS)0x0,
             (DispatchWorkItemFlags)(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(puVar9,DVar1.unknown);
  (**(code **)(lVar8 + 8))(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar2.unknown);
  _swift_release(local_68);
  return puVar3;
}

