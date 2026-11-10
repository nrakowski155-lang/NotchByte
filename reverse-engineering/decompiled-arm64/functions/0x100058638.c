// rea decompile_all
// name: FUN_100058638
// address: 0x100058638
// body: available
// range: 0x100058638-0x1000588ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100058638(void)

{
  QoSClass QVar1;
  DispatchWorkItemFlags DVar2;
  undefined7 extraout_var;
  undefined *puVar4;
  void *aBlock;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  DispatchQoS unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  DispatchWorkItemFlags qos;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  long lVar3;
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar7 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  qos.unknown = puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar1.value);
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar10 = (long)qos.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (**(code **)(lVar9 + 0x68))
            (lVar10,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_userInitiated_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca0
             ,lVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar10);
  (**(code **)(lVar9 + 8))(lVar10,lVar3);
  puVar4 = &DAT_100707988;
  _swift_allocObject(&DAT_100707988,0xe1,7);
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0xa0);
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0xb8);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0xb0);
  *(undefined8 *)(puVar4 + 0xb8) = *(undefined8 *)((long)unaff_x20.unknown + 0xa8);
  *(undefined8 *)(puVar4 + 0xb0) = uVar11;
  *(undefined8 *)(puVar4 + 200) = uVar13;
  *(undefined8 *)(puVar4 + 0xc0) = uVar12;
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0xc0);
  *(undefined8 *)(puVar4 + 0xd8) = *(undefined8 *)((long)unaff_x20.unknown + 200);
  *(undefined8 *)(puVar4 + 0xd0) = uVar11;
  puVar4[0xe0] = *(undefined1 *)((long)unaff_x20.unknown + 0xd0);
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0x60);
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0x78);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0x70);
  *(undefined8 *)(puVar4 + 0x78) = *(undefined8 *)((long)unaff_x20.unknown + 0x68);
  *(undefined8 *)(puVar4 + 0x70) = uVar11;
  *(undefined8 *)(puVar4 + 0x88) = uVar13;
  *(undefined8 *)(puVar4 + 0x80) = uVar12;
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0x80);
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0x98);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0x90);
  *(undefined8 *)(puVar4 + 0x98) = *(undefined8 *)((long)unaff_x20.unknown + 0x88);
  *(undefined8 *)(puVar4 + 0x90) = uVar11;
  *(undefined8 *)(puVar4 + 0xa8) = uVar13;
  *(undefined8 *)(puVar4 + 0xa0) = uVar12;
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0x38);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
  *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
  *(undefined8 *)(puVar4 + 0x30) = uVar11;
  *(undefined8 *)(puVar4 + 0x48) = uVar13;
  *(undefined8 *)(puVar4 + 0x40) = uVar12;
  uVar11 = *(undefined8 *)((long)unaff_x20.unknown + 0x40);
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0x58);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0x50);
  *(undefined8 *)(puVar4 + 0x58) = *(undefined8 *)((long)unaff_x20.unknown + 0x48);
  *(undefined8 *)(puVar4 + 0x50) = uVar11;
  *(undefined8 *)(puVar4 + 0x68) = uVar13;
  *(undefined8 *)(puVar4 + 0x60) = uVar12;
  uVar11 = *(undefined8 *)unaff_x20.unknown;
  uVar13 = *(undefined8 *)((long)unaff_x20.unknown + 0x18);
  uVar12 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
  *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)((long)unaff_x20.unknown + 8);
  *(undefined8 *)(puVar4 + 0x10) = uVar11;
  *(undefined8 *)(puVar4 + 0x28) = uVar13;
  *(undefined8 *)(puVar4 + 0x20) = uVar12;
  local_70 = FUN_10005bbb4;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_1007079a0;
  local_68 = puVar4;
  aBlock = __Block_copy(&local_90);
  FUN_10005b6d0();
  Dispatch::DispatchQoS::get_unspecified(unaff_x20);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar4 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = &DAT_10075eed0;
  FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(puVar7,&local_98,puVar4,puVar6,DVar2.unknown,puVar5);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_a0 + 8))(puVar7,DVar2.unknown);
  (**(code **)(lVar8 + 8))(qos.unknown,local_a8);
  _swift_release(local_68);
  return;
}

