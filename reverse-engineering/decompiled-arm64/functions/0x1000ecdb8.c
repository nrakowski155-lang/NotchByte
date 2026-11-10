// rea decompile_all
// name: FUN_1000ecdb8
// address: 0x1000ecdb8
// body: available
// range: 0x1000ecdb8-0x1000ed043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ecdb8(void)

{
  DispatchTime DVar1;
  DispatchWorkItemFlags DVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  OS_dispatch_queue *pOVar7;
  DispatchTime DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long unaff_x20;
  DispatchWorkItem *pDVar9;
  undefined8 uVar10;
  DispatchTime deadline;
  DispatchTime DVar11;
  code *pcVar12;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar1 = Dispatch::DispatchTime::typeMetadataAccessor();
  local_a0 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  DVar11.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  deadline.unknown = DVar11.unknown + -extraout_x12;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar2.unknown + -8) + 0x40));
  pDVar9 = *(DispatchWorkItem **)(unaff_x20 + 0x50);
  if (pDVar9 != (DispatchWorkItem *)0x0) {
    _swift_retain(pDVar9);
    Dispatch::DispatchWorkItem::cancel(pDVar9);
    _swift_release(pDVar9);
  }
  puVar3 = &DAT_10070e218;
  _swift_allocObject(&DAT_10070e218,0x18,7);
  _swift_weakInit(puVar3 + 0x10);
  local_70 = FUN_1000f2020;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_10070e460;
  local_68 = puVar3;
  __Block_copy(&local_90);
  local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  _swift_retain(puVar3);
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init
            (deadline.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),&local_98,puVar5,
             puVar6,DVar2.unknown,puVar4);
  pDVar9 = Dispatch::DispatchWorkItem::typeMetadataAccessor();
  _swift_allocObject(pDVar9,*(undefined4 *)(pDVar9 + 0x30),*(undefined2 *)(pDVar9 + 0x34));
  pDVar9 = Dispatch::DispatchWorkItem::_init
                     (pDVar9,(DispatchWorkItemFlags)
                             (deadline.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  puVar5 = local_68;
  _swift_release(puVar3);
  _swift_release(puVar5);
  uVar10 = *(undefined8 *)(unaff_x20 + 0x50);
  *(DispatchWorkItem **)(unaff_x20 + 0x50) = pDVar9;
  _swift_retain(pDVar9);
  _swift_release(uVar10);
  pOVar7 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  DVar8.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar7);
  Dispatch::DispatchTime::now(DVar8);
  Dispatch::__infix(DVar11,1.0);
  pcVar12 = *(code **)(local_a0 + 8);
  (*pcVar12)(DVar11.unknown,DVar1.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::asyncAfter(deadline,pDVar9);
  _swift_release(pDVar9);
  (*pcVar12)(deadline.unknown,DVar1.unknown);
  return;
}

