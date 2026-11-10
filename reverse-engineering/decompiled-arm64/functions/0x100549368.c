// rea decompile_all
// name: FUN_100549368
// address: 0x100549368
// body: available
// range: 0x100549368-0x100549723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100549368(undefined *param_1,ulong param_2,undefined8 param_3,ulong param_4,long param_5)

{
  _CocoaArrayWrapper _Var1;
  DispatchWorkItemFlags qos;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  OS_dispatch_queue *pOVar6;
  DispatchQoS DVar7;
  void *aBlock;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar12;
  undefined8 unaff_x20;
  long lVar13;
  code *pcVar14;
  undefined1 auStack_110 [16];
  ulong auStack_100 [4];
  undefined1 auStack_e0 [8];
  ulong local_d8;
  DispatchWorkItemFlags local_d0;
  long local_c8;
  undefined *puStack_c0;
  undefined1 *local_b8;
  long local_b0;
  undefined *local_a8;
  uint local_9c;
  
  local_9c = (uint)param_3;
  uVar11 = param_4;
  local_a8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b0 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  local_b8 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_c0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar12 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
            -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar3 = param_4;
  lVar5 = param_5;
  local_d0.unknown = puVar12;
  FUN_100548cd4(param_4,param_5);
  uVar4 = uVar3;
  FUN_100548d3c();
  FUN_100548a14(uVar3,lVar5,param_3,uVar11);
  if ((uVar4 & 1) != 0) {
    if ((ulong)param_1 >> 0x3e == 0) {
      lVar5 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
      if ((long)param_1 < 0) {
        _Var1.unknown = param_1;
      }
      lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (lVar5 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100549720);
      (*pcVar14)();
    }
    uVar3 = param_2;
    FUN_100596098(param_2,0,0,param_4,*(undefined8 *)(*(long *)(param_5 + 0x10) + 8));
    lVar13 = *(long *)(param_5 + 0x28);
    pcVar14 = *(code **)(lVar13 + 0x10);
    uVar4 = param_4;
    local_d8 = uVar3;
    (*pcVar14)(param_4,lVar13);
    if (uVar4 == param_2) {
      (*pcVar14)(param_4,lVar13);
      FUN_10054bba4();
    }
    if ((local_9c & 1) != 0) {
      FUN_10054bc10(param_2,param_4,param_5);
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(ulong *)(puVar12 + -0x20) = param_4;
    *(long *)(puVar12 + -0x18) = param_5;
    *(undefined8 *)(puVar12 + -0x10) = unaff_x20;
    *(ulong *)(puVar12 + -8) = param_2;
    _swift_bridgeObjectRetain(param_1);
    FUN_100549190(FUN_10054a10c,puVar12 + -0x30,param_1);
    _swift_bridgeObjectRelease(param_1);
    if ((local_9c & 1) == 0) {
      if (uVar4 != param_2) {
        return;
      }
    }
    else {
      if (SCARRY8(local_d8,lVar5 * 2)) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x100549724);
        (*pcVar14)();
      }
      FUN_10054bc10(local_d8 + lVar5 * 2,param_4,param_5);
    }
    pOVar6 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_100780b80,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar6);
    DVar7.unknown = &DAT_100742ac0;
    _swift_allocObject(&DAT_100742ac0,0x28,7);
    *(ulong *)(DVar7.unknown + 0x10) = param_4;
    *(long *)(DVar7.unknown + 0x18) = param_5;
    *(undefined8 *)(DVar7.unknown + 0x20) = unaff_x20;
    aBlock = __Block_copy(&stack0xffffffffffffff68);
    _swift_unknownObjectRetain();
    _swift_release();
    qos.unknown = local_d0.unknown;
    Dispatch::DispatchQoS::get_unspecified(DVar7);
    puVar8 = &DAT_100780b88;
    FUN_100002a04(&DAT_100780b88,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar9 = &DAT_100780b90;
    FUN_1001be828(&DAT_100780b90);
    puVar10 = puVar9;
    FUN_10054a1d4();
    puVar2 = local_a8;
    puVar12 = local_b8;
    Swift::SetAlgebra::_init(local_b8,&stack0xffffffffffffff68,puVar9,puVar10,local_a8,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(local_b0 + 8))(puVar12,puVar2);
    (**(code **)(local_c8 + 8))(qos.unknown,puStack_c0);
  }
  return;
}

