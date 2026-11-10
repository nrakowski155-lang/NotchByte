// rea decompile_all
// name: FUN_100232910
// address: 0x100232910
// body: available
// range: 0x100232910-0x100232bff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100232910(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSViewRepresentableContext NVar6;
  OS_dispatch_queue *pOVar7;
  undefined *puVar8;
  void *aBlock;
  DispatchQoS DVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar11;
  long lVar12;
  undefined8 *unaff_x20;
  ulong uVar13;
  long lVar14;
  DispatchWorkItemFlags qos;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_d0;
  OS_dispatch_queue *local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  undefined8 local_68;
  
  local_b8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_a0 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar12 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar12;
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = (undefined *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_10076eb70;
  FUN_1001be828();
  lVar14 = *(long *)(puVar5 + -8);
  lVar12 = *(long *)(lVar14 + 0x40);
  NVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)qos.unknown - (lVar12 + 0xfU & 0xfffffffffffffff0);
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar6);
  uVar2 = *unaff_x20;
  uVar3 = unaff_x20[1];
  FUN_100232324(uVar2,uVar3);
  _swift_release(local_98);
  pOVar7 = (OS_dispatch_queue *)0x0;
  FUN_100232c00();
  local_c8 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar7);
  (**(code **)(lVar14 + 0x10))(lVar15,param_1,puVar5);
  local_68 = unaff_x20[3];
  local_d0 = unaff_x20[4];
  uVar11 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar16 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  uVar13 = lVar12 + uVar16 + 7 & 0xfffffffffffffff8;
  puVar8 = &DAT_10071bb60;
  _swift_allocObject(&DAT_10071bb60,uVar13 + 0x30,uVar11 | 7);
  (**(code **)(lVar14 + 0x20))(puVar8 + uVar16,lVar15,puVar5);
  puVar1 = (undefined8 *)(puVar8 + uVar13);
  uVar17 = *unaff_x20;
  uVar19 = unaff_x20[3];
  uVar18 = unaff_x20[2];
  puVar1[1] = unaff_x20[1];
  *puVar1 = uVar17;
  puVar1[3] = uVar19;
  puVar1[2] = uVar18;
  uVar17 = unaff_x20[4];
  puVar1[5] = unaff_x20[5];
  puVar1[4] = uVar17;
  local_78 = FUN_100232cd0;
  local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_90 = 0x42000000;
  local_88 = FUN_1001ac5c0;
  puStack_80 = &DAT_10071bb78;
  local_70 = puVar8;
  aBlock = __Block_copy(&local_98);
  DVar9.unknown = local_70;
  _swift_bridgeObjectRetain(uVar2);
  _swift_bridgeObjectRetain(uVar3);
  FUN_100003c28(&local_68);
  _swift_retain(local_d0);
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(DVar9);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = &DAT_10076eb80;
  FUN_100002a04(&DAT_10076eb80,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar8 = &DAT_10076eb88;
  FUN_1001be828(&DAT_10076eb88);
  puVar10 = &DAT_10076eb90;
  FUN_1001d7668(&DAT_10076eb90,&DAT_10076eb88,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  puVar4 = local_b8;
  lVar12 = local_c0;
  Swift::SetAlgebra::_init(local_c0,&local_98,puVar8,puVar10,local_b8,puVar5);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_a0 + 8))(lVar12,puVar4);
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  return;
}

