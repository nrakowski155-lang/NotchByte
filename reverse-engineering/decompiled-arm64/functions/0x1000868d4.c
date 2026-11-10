// rea decompile_all
// name: FUN_1000868d4
// address: 0x1000868d4
// body: available
// range: 0x1000868d4-0x100086b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000868d4(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6,long param_7,long param_8)

{
  DispatchWorkItemFlags DVar1;
  undefined *puVar2;
  void *aBlock;
  DispatchQoS DVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar4;
  long extraout_x12;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_f0;
  long local_e8;
  undefined8 local_e0;
  code *pcStack_d8;
  DispatchWorkItemFlags local_d0;
  undefined *local_c8;
  long local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  local_f0 = param_1;
  local_e0 = param_4;
  pcStack_d8 = param_3;
  local_c8 = param_6;
  local_98 = param_5;
  puStack_a0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  puVar2 = (undefined *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_d0.unknown = puVar2;
  puStack_b0 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b8 = *(long *)(puStack_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar10 = (long)puVar2 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = *(long *)(param_8 + -8);
  lVar9 = *(long *)(lVar5 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar10 - (lVar9 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar8 - extraout_x12;
  local_c0 = *(long *)(param_7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  puVar6 = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_e8 = param_7;
  Swift::Array<undefined>::get_subscript(puVar6,param_1,param_2);
  DVar1.unknown = puVar6;
  (*pcStack_d8)(lVar11);
  Dispatch::DispatchWorkItemFlags::get_barrier(DVar1);
  (**(code **)(lVar5 + 0x10))(lVar8,lVar11,param_8);
  uVar4 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar7 = uVar4 + 0x30 & (uVar4 ^ 0xffffffffffffffff);
  puVar2 = &DAT_100709688;
  _swift_allocObject(&DAT_100709688,uVar7 + lVar9,uVar4 | 7);
  DVar3.unknown = local_c8;
  *(long *)(puVar2 + 0x10) = param_7;
  *(long *)(puVar2 + 0x18) = param_8;
  *(undefined **)(puVar2 + 0x20) = local_c8;
  *(undefined8 *)(puVar2 + 0x28) = local_f0;
  (**(code **)(lVar5 + 0x20))(puVar2 + uVar7,lVar8,param_8);
  local_70 = FUN_100086e64;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_1007096a0;
  local_68 = puVar2;
  aBlock = __Block_copy(&local_90);
  _swift_retain();
  DVar1.unknown = local_d0.unknown;
  Dispatch::DispatchQoS::get_unspecified(DVar3);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,DVar1);
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(DVar1.unknown,puStack_a0);
  (**(code **)(local_b8 + 8))(lVar10,puStack_b0);
  (**(code **)(lVar5 + 8))(lVar11,param_8);
  (**(code **)(local_c0 + 8))(puVar6,local_e8);
  _swift_release(local_68);
  return;
}

