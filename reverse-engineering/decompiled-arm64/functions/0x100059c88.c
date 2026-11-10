// rea decompile_all
// name: FUN_100059c88
// address: 0x100059c88
// body: available
// range: 0x100059c88-0x100059f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100059c88(undefined8 param_1,DispatchQoS param_2)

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
  undefined8 *unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  DispatchWorkItemFlags qos;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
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
  puVar7 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar1.value);
  lVar8 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar9 = (long)qos.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (**(code **)(lVar8 + 0x68))
            (lVar9,*(undefined4 *)
                    PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_userInitiated_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca0
             ,lVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar9);
  (**(code **)(lVar8 + 8))(lVar9,lVar3);
  puVar4 = &DAT_1007078c0;
  _swift_allocObject(&DAT_1007078c0,0xf8,7);
  uVar10 = unaff_x20[0x14];
  uVar12 = unaff_x20[0x17];
  uVar11 = unaff_x20[0x16];
  *(undefined8 *)(puVar4 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar4 + 0xb0) = uVar10;
  *(undefined8 *)(puVar4 + 200) = uVar12;
  *(undefined8 *)(puVar4 + 0xc0) = uVar11;
  uVar10 = unaff_x20[0x18];
  *(undefined8 *)(puVar4 + 0xd8) = unaff_x20[0x19];
  *(undefined8 *)(puVar4 + 0xd0) = uVar10;
  puVar4[0xe0] = *(undefined1 *)(unaff_x20 + 0x1a);
  uVar10 = unaff_x20[0xc];
  uVar12 = unaff_x20[0xf];
  uVar11 = unaff_x20[0xe];
  *(undefined8 *)(puVar4 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar4 + 0x70) = uVar10;
  *(undefined8 *)(puVar4 + 0x88) = uVar12;
  *(undefined8 *)(puVar4 + 0x80) = uVar11;
  uVar10 = unaff_x20[0x10];
  uVar12 = unaff_x20[0x13];
  uVar11 = unaff_x20[0x12];
  *(undefined8 *)(puVar4 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar4 + 0x90) = uVar10;
  *(undefined8 *)(puVar4 + 0xa8) = uVar12;
  *(undefined8 *)(puVar4 + 0xa0) = uVar11;
  uVar10 = unaff_x20[4];
  uVar12 = unaff_x20[7];
  uVar11 = unaff_x20[6];
  *(undefined8 *)(puVar4 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar4 + 0x30) = uVar10;
  *(undefined8 *)(puVar4 + 0x48) = uVar12;
  *(undefined8 *)(puVar4 + 0x40) = uVar11;
  uVar10 = unaff_x20[8];
  uVar12 = unaff_x20[0xb];
  uVar11 = unaff_x20[10];
  *(undefined8 *)(puVar4 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar4 + 0x50) = uVar10;
  *(undefined8 *)(puVar4 + 0x68) = uVar12;
  *(undefined8 *)(puVar4 + 0x60) = uVar11;
  uVar10 = *unaff_x20;
  uVar12 = unaff_x20[3];
  uVar11 = unaff_x20[2];
  *(undefined8 *)(puVar4 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar4 + 0x10) = uVar10;
  *(undefined8 *)(puVar4 + 0x28) = uVar12;
  *(undefined8 *)(puVar4 + 0x20) = uVar11;
  *(undefined8 *)(puVar4 + 0xe8) = local_b8;
  *(undefined **)(puVar4 + 0xf0) = param_2.unknown;
  local_70 = FUN_10005bb6c;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_1007078d8;
  local_68 = puVar4;
  aBlock = __Block_copy(&local_90);
  FUN_10005b6d0();
  _swift_retain();
  Dispatch::DispatchQoS::get_unspecified(param_2);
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
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  _swift_release(local_68);
  return;
}

