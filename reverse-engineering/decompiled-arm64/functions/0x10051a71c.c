// rea decompile_all
// name: FUN_10051a71c
// address: 0x10051a71c
// body: available
// range: 0x10051a71c-0x10051a9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10051a71c(ulong *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  DispatchWorkItemFlags DVar2;
  DispatchQoS DVar3;
  OS_dispatch_queue *pOVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined *puStack_a0;
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  lVar8 = param_2;
  local_b8 = param_4;
  uStack_b0 = param_5;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_98 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar9 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  local_a8 = *(long *)(DVar3.unknown + -8);
  puStack_a0 = DVar3.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  plVar10 = *(long **)((long)param_1 + _TtC10Highlightr20CodeAttributedString::highlightr);
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *param_1) + 0x90))();
  if (lVar8 != 0) {
    (**(code **)(*plVar10 + 0xf8))(param_2,param_3,DVar3.unknown,lVar8,1);
    _swift_bridgeObjectRelease(lVar8);
    pOVar4 = (OS_dispatch_queue *)0x0;
    FUN_10051c94c();
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
    puVar5 = &DAT_1007412e0;
    _swift_allocObject(&DAT_1007412e0,0x38,7);
    *(undefined8 *)(puVar5 + 0x10) = local_b8;
    *(undefined8 *)(puVar5 + 0x18) = uStack_b0;
    *(ulong **)(puVar5 + 0x20) = param_1;
    *(long *)(puVar5 + 0x28) = param_2;
    *(undefined8 *)(puVar5 + 0x30) = param_6;
    local_70 = FUN_10051ca68;
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = thunk_FUN_1001ac5c0;
    puStack_78 = &DAT_1007412f8;
    local_68 = puVar5;
    aBlock = __Block_copy(&local_90);
    DVar3.unknown = local_68;
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar3);
    local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar5 = &DAT_10077e218;
    FUN_100002a04(&DAT_10077e218,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar6 = &DAT_10077e220;
    FUN_1001be828(&DAT_10077e220);
    puVar7 = puVar6;
    FUN_10051c9ec();
    Swift::SetAlgebra::_init(puVar9,&local_90,puVar6,puVar7,DVar2.unknown,puVar5);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async
              ((DispatchQoS)0x0,
               (DispatchWorkItemFlags)(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
    __Block_release(aBlock);
    (**(code **)(local_98 + 8))(puVar9,DVar2.unknown);
    (**(code **)(local_a8 + 8))(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),puStack_a0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10051a9ac);
  (*pcVar1)();
}

