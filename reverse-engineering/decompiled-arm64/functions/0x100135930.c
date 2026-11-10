// rea decompile_all
// name: FUN_100135930
// address: 0x100135930
// body: available
// range: 0x100135930-0x100135b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100135930(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  DispatchWorkItemFlags qos;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  OS_dispatch_queue *pOVar14;
  undefined *puVar15;
  void *aBlock;
  DispatchQoS DVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  long unaff_x22;
  ulong uVar21;
  ulong uVar22;
  
  uVar13 = *(undefined1 *)(unaff_x22 + 0xe0);
  uVar2 = *(undefined8 *)(unaff_x22 + 0xb0);
  lVar3 = *(long *)(unaff_x22 + 0xa0);
  lVar8 = *(long *)(unaff_x22 + 0xa8);
  lVar4 = *(long *)(unaff_x22 + 0x90);
  qos.unknown = *(undefined **)(unaff_x22 + 0x98);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x80);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x88);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x70);
  lVar10 = *(long *)(unaff_x22 + 0x78);
  DVar16.unknown = *(undefined **)(unaff_x22 + 0x60);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x68);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x50);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x58);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x48);
  _swift_release(*(undefined8 *)(unaff_x22 + 0xb8));
  pOVar14 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar14);
  FUN_100137110(uVar11,uVar2);
  uVar19 = (ulong)*(byte *)(lVar3 + 0x50);
  uVar21 = uVar19 + 0x10 & (uVar19 ^ 0xffffffffffffffff);
  uVar1 = uVar21 + lVar8;
  uVar22 = uVar1 & 0xfffffffffffffff8;
  puVar15 = &DAT_100711b78;
  _swift_allocObject(&DAT_100711b78,uVar22 + 0x28,uVar19 | 7);
  FUN_100137158(uVar2,puVar15 + uVar21);
  puVar15[uVar1] = uVar13;
  *(undefined8 *)(puVar15 + uVar22 + 8) = uVar20;
  *(undefined8 *)(puVar15 + uVar22 + 0x10) = uVar7;
  *(undefined8 *)(puVar15 + uVar22 + 0x18) = uVar12;
  *(undefined **)(puVar15 + uVar22 + 0x20) = DVar16.unknown;
  *(code **)(unaff_x22 + 0x30) = FUN_100137ac8;
  *(undefined **)(unaff_x22 + 0x38) = puVar15;
  *(undefined8 *)(unaff_x22 + 0x10) = PTR___NSConcreteStackBlock_1006fe2c8;
  *(undefined8 *)(unaff_x22 + 0x18) = 0x42000000;
  *(code **)(unaff_x22 + 0x20) = thunk_FUN_1001ac5c0;
  *(undefined **)(unaff_x22 + 0x28) = &DAT_100711b90;
  aBlock = __Block_copy((undefined8 *)(unaff_x22 + 0x10));
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRetain();
  Dispatch::DispatchQoS::get_unspecified(DVar16);
  *(undefined8 *)(unaff_x22 + 0x40) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar17 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar15 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar18 = &DAT_10075eed0;
  FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(uVar5,(undefined8 *)(unaff_x22 + 0x40),puVar15,puVar18,uVar6,puVar17);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(lVar10 + 8))(uVar5,uVar6);
  (**(code **)(lVar4 + 8))(qos.unknown,uVar9);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x38));
  _swift_task_dealloc(uVar2);
  _swift_task_dealloc(qos.unknown);
  _swift_task_dealloc(uVar5);
                    /* WARNING: Could not recover jumptable at 0x000100135b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

