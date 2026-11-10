// rea decompile_all
// name: FUN_100592888
// address: 0x100592888
// body: available
// range: 0x100592888-0x100592ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100592ab0 to 0x100593868 FUN_100593868 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100592888(void)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  OS_dispatch_queue *pOVar3;
  undefined *puVar4;
  void *aBlock;
  DispatchQoS DVar5;
  undefined *puVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar8;
  DispatchWorkItemFlags qos;
  long lVar9;
  long lVar10;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar9 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  qos.unknown = (undefined *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  if (*(char *)(unaff_x20 +
               _TtC11RichTextKit19RichTextCoordinator::shouldDelaySyncContextWithTextView) == '\x01'
     ) {
    pOVar3 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_100780b80,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar3);
    puVar4 = &DAT_100745e68;
    _swift_allocObject(&DAT_100745e68,0x18,7);
    *(long *)(puVar4 + 0x10) = unaff_x20;
    local_70 = FUN_100595db4;
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = FUN_1001ac5c0;
    puStack_78 = &DAT_100745e80;
    local_68 = puVar4;
    aBlock = __Block_copy(&local_90);
    DVar5.unknown = local_68;
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar5);
    local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar4 = &DAT_100780b88;
    FUN_100002a04(&DAT_100780b88,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar6 = &DAT_100780b90;
    FUN_1001be828(&DAT_100780b90);
    puVar7 = puVar6;
    FUN_10054a1d4();
    Swift::SetAlgebra::_init(lVar8,&local_90,puVar6,puVar7,DVar1.unknown,puVar4);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(lVar9 + 8))(lVar8,DVar1.unknown);
    (**(code **)(lVar10 + 8))(qos.unknown,DVar2.unknown);
    return;
  }
  FUN_100593868();
  return;
}

