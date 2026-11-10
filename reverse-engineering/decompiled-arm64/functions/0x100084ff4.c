// rea decompile_all
// name: FUN_100084ff4
// address: 0x100084ff4
// body: available
// range: 0x100084ff4-0x1000852a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100084ff4(undefined8 param_1,long param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  QoSClass QVar2;
  undefined7 extraout_var;
  DispatchQoS aBlock;
  DispatchQoS DVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  DispatchWorkItemFlags qos;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  long lVar3;
  
  local_e0 = param_1;
  local_d8 = param_3;
  local_d0 = param_4;
  local_c8 = param_5;
  local_b8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar3 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar3;
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = (undefined *)(lVar3 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  FUN_1000025c4();
  lVar8 = *(long *)(param_2 + -8);
  lVar12 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)qos.unknown - (lVar12 + 0xfU & 0xfffffffffffffff0);
  QVar2 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar2.value);
  lVar9 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar13 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (**(code **)(lVar9 + 0x68))
            (lVar13,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_userInitiated_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca0
             ,lVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar13);
  (**(code **)(lVar9 + 8))(lVar13,lVar3);
  (**(code **)(lVar8 + 0x10))(lVar11,local_e0,param_2);
  uVar7 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar10 = uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff);
  lVar3 = local_d8;
  _swift_allocObject(local_d8,uVar10 + lVar12,uVar7 | 7);
  (**(code **)(lVar8 + 0x20))(lVar3 + uVar10,lVar11,param_2);
  local_70 = local_d0;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  uStack_78 = local_c8;
  local_68 = lVar3;
  aBlock.unknown = __Block_copy(&local_90);
  DVar4 = Dispatch::DispatchQoS::get_unspecified(aBlock);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  puVar1 = local_b8;
  lVar3 = local_c0;
  Swift::SetAlgebra::_init(local_c0,&local_98,puVar5,puVar6,local_b8,DVar4.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock.unknown);
  (**(code **)(local_a0 + 8))(lVar3,puVar1);
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  _swift_release(local_68);
  return;
}

