// rea decompile_all
// name: FUN_1000d9b4c
// address: 0x1000d9b4c
// body: available
// range: 0x1000d9b4c-0x1000d9dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d9b4c(undefined8 param_1,undefined8 param_2)

{
  QoSClass QVar1;
  undefined *puVar2;
  undefined7 extraout_var;
  undefined *puVar4;
  DispatchQoS aBlock;
  DispatchQoS DVar5;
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
  long lVar14;
  OS_dispatch_queue *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined *local_b8;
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
  
  local_c8 = param_1;
  local_c0 = param_2;
  local_b8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar9 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = (undefined *)(lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_100762a58;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar2 + -8);
  lVar11 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)qos.unknown - (lVar11 + 0xfU & 0xfffffffffffffff0);
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,QVar1.value);
  lVar13 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar12 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10001a508(0);
  (**(code **)(lVar13 + 0x68))
            (lVar12,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_userInitiated_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca0
             ,lVar3);
  local_d0 = (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar12);
  (**(code **)(lVar13 + 8))(lVar12,lVar3);
  (**(code **)(lVar8 + 0x10))(lVar14,local_c8,puVar2);
  uVar7 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar10 = uVar7 + 0x18 & (uVar7 ^ 0xffffffffffffffff);
  puVar4 = &DAT_10070cee8;
  _swift_allocObject(&DAT_10070cee8,uVar10 + lVar11,uVar7 | 7);
  *(undefined8 *)(puVar4 + 0x10) = local_c0;
  (**(code **)(lVar8 + 0x20))(puVar4 + uVar10,lVar14,puVar2);
  local_70 = FUN_1000d9f18;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_10070cf00;
  local_68 = puVar4;
  aBlock.unknown = __Block_copy(&local_90);
  DVar5 = Dispatch::DispatchQoS::get_unspecified(aBlock);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar2 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar2;
  FUN_10001a5ec();
  puVar4 = local_b8;
  Swift::SetAlgebra::_init(lVar9,&local_98,puVar2,puVar6,local_b8,DVar5.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock.unknown);
  (**(code **)(local_a0 + 8))(lVar9,puVar4);
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  _swift_release(local_68);
  return;
}

