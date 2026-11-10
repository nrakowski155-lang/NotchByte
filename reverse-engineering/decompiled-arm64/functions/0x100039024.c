// rea decompile_all
// name: FUN_100039024
// address: 0x100039024
// body: available
// range: 0x100039024-0x100039447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100039024(undefined8 param_1,long param_2)

{
  code *pcVar1;
  DispatchWorkItemFlags DVar2;
  DispatchQoS DVar3;
  long lVar4;
  OS_dispatch_queue *pOVar5;
  undefined *puVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  DispatchWorkItemFlags qos;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  code *local_98;
  undefined *local_90;
  undefined1 auStack_88 [24];
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_c0 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar13 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar15 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  qos.unknown = (undefined *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar11 = *(long *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler);
  if (lVar11 != 0) {
    _swift_beginAccess(lVar11 + 0x18,auStack_88,0,0);
    lVar14 = *(long *)(lVar11 + 0x18);
    if (lVar14 != 0) {
      _swift_retain(lVar11);
      lVar4 = lVar14;
      _CVDisplayLinkIsRunning();
      if ((int)lVar4 != 0) {
        _CVDisplayLinkStop(lVar14);
      }
      _swift_release(lVar11);
    }
  }
  *(undefined1 *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::animating) = 0;
  lVar4 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  lVar14 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
  lVar11 = _TtC9NotchNook23AudioSpectrographNSView::minHeight;
  uVar12 = *(ulong *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights);
  uVar9 = *(ulong *)(uVar12 + 0x10);
  if (uVar9 != 0) {
    if (*(long *)(*(long *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights) +
                 0x10) != 0) {
      uVar16 = *(undefined8 *)(param_2 + _TtC9NotchNook23AudioSpectrographNSView::minHeight);
      uVar9 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar14) = uVar12;
      if ((uVar9 & 1) == 0) {
        FUN_100196560();
        lVar10 = *(long *)(uVar12 + 0x10);
      }
      else {
        lVar10 = *(long *)(uVar12 + 0x10);
      }
      if (lVar10 == 0) goto LAB_1000393ec;
      *(undefined8 *)(uVar12 + 0x20) = uVar16;
      *(ulong *)(param_2 + lVar14) = uVar12;
      uVar12 = *(ulong *)(param_2 + lVar4);
      uVar9 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar4) = uVar12;
      if ((uVar9 & 1) == 0) {
        FUN_100196560();
        lVar10 = *(long *)(uVar12 + 0x10);
      }
      else {
        lVar10 = *(long *)(uVar12 + 0x10);
      }
      if (lVar10 == 0) goto LAB_100039404;
      *(undefined8 *)(uVar12 + 0x20) = uVar16;
      *(ulong *)(param_2 + lVar4) = uVar12;
      uVar12 = *(ulong *)(param_2 + lVar14);
      uVar9 = *(ulong *)(uVar12 + 0x10);
    }
    if (uVar9 < 2) goto LAB_100039284;
    if (1 < *(ulong *)(*(long *)(param_2 + lVar4) + 0x10)) {
      uVar16 = *(undefined8 *)(param_2 + lVar11);
      uVar9 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar14) = uVar12;
      if ((uVar9 & 1) == 0) {
        FUN_100196560();
      }
      if (*(ulong *)(uVar12 + 0x10) < 2) goto LAB_1000393ec;
      *(undefined8 *)(uVar12 + 0x28) = uVar16;
      *(ulong *)(param_2 + lVar14) = uVar12;
      uVar9 = *(ulong *)(param_2 + lVar4);
      uVar12 = uVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar4) = uVar9;
      if ((uVar12 & 1) == 0) {
        FUN_100196560();
      }
      if (*(ulong *)(uVar9 + 0x10) < 2) goto LAB_100039404;
      *(undefined8 *)(uVar9 + 0x28) = uVar16;
      *(ulong *)(param_2 + lVar4) = uVar9;
      uVar12 = *(ulong *)(param_2 + lVar14);
      uVar9 = *(ulong *)(uVar12 + 0x10);
    }
    if ((2 < uVar9) && (2 < *(ulong *)(*(long *)(param_2 + lVar4) + 0x10))) {
      uVar16 = *(undefined8 *)(param_2 + lVar11);
      uVar9 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar14) = uVar12;
      if ((uVar9 & 1) == 0) {
        FUN_100196560();
      }
      if (*(ulong *)(uVar12 + 0x10) < 3) {
LAB_1000393ec:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1000393f0);
        (*pcVar1)();
      }
      *(undefined8 *)(uVar12 + 0x30) = uVar16;
      *(ulong *)(param_2 + lVar14) = uVar12;
      uVar9 = *(ulong *)(param_2 + lVar4);
      uVar12 = uVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_2 + lVar4) = uVar9;
      if ((uVar12 & 1) == 0) {
        FUN_100196560();
      }
      if (*(ulong *)(uVar9 + 0x10) < 3) {
LAB_100039404:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100039408);
        (*pcVar1)();
      }
      *(undefined8 *)(uVar9 + 0x30) = uVar16;
      *(ulong *)(param_2 + lVar4) = uVar9;
    }
  }
LAB_100039284:
  pOVar5 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar5);
  puVar6 = &DAT_100705928;
  _swift_allocObject(&DAT_100705928,0x18,7);
  _swift_unknownObjectWeakInit(puVar6 + 0x10,param_2);
  local_98 = thunk_FUN_10003c0b4;
  local_b8 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_b0 = 0x42000000;
  local_a8 = thunk_FUN_1001ac5c0;
  puStack_a0 = &DAT_100705bf8;
  local_90 = puVar6;
  aBlock = __Block_copy(&local_b8);
  DVar7.unknown = local_90;
  _swift_release();
  DVar7 = Dispatch::DispatchQoS::get_unspecified(DVar7);
  local_b8 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar6 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar8 = puVar6;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(lVar13,&local_b8,puVar6,puVar8,DVar2.unknown,DVar7.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_c0 + 8))(lVar13,DVar2.unknown);
  (**(code **)(lVar15 + 8))(qos.unknown,DVar3.unknown);
  return;
}

