// rea decompile_all
// name: FUN_10003aed8
// address: 0x10003aed8
// body: available
// range: 0x10003aed8-0x10003b403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003aed8(void)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  long lVar3;
  OS_dispatch_queue *pOVar4;
  undefined *puVar5;
  void *pvVar6;
  undefined *puVar7;
  DispatchWorkItemFlags DVar8;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar9;
  long lVar10;
  long extraout_x12;
  long unaff_x20;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  DispatchWorkItemFlags qos;
  long lVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined *local_c8;
  long local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  code *local_98;
  undefined *local_90;
  undefined1 auStack_88 [24];
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar16 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar14 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar2.unknown + -8) + 0x40));
  qos.unknown = (undefined *)(lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  if ((*(byte *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isBeingDeallocated) & 1) == 0)
  {
    lVar11 = *(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler);
    local_c0 = extraout_x12;
    if (lVar11 != 0) {
      _swift_beginAccess(lVar11 + 0x18,auStack_88,0,0);
      lVar13 = *(long *)(lVar11 + 0x18);
      if (lVar13 != 0) {
        _swift_retain(lVar11);
        lVar3 = lVar13;
        _CVDisplayLinkIsRunning();
        if ((int)lVar3 != 0) {
          _CVDisplayLinkStop(lVar13);
        }
        _swift_release(lVar11);
      }
    }
    *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::animating) = 0;
    lVar3 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
    lVar13 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
    lVar11 = _TtC9NotchNook23AudioSpectrographNSView::minHeight;
    uVar12 = *(ulong *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights);
    uVar9 = *(ulong *)(uVar12 + 0x10);
    if (uVar9 != 0) {
      if (*(long *)(*(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights) +
                   0x10) != 0) {
        uVar18 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::minHeight);
        uVar9 = uVar12;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(unaff_x20 + lVar13) = uVar12;
        if ((uVar9 & 1) == 0) {
          FUN_100196560();
          lVar10 = *(long *)(uVar12 + 0x10);
        }
        else {
          lVar10 = *(long *)(uVar12 + 0x10);
        }
        if (lVar10 == 0) goto LAB_10003b3a8;
        *(undefined8 *)(uVar12 + 0x20) = uVar18;
        *(ulong *)(unaff_x20 + lVar13) = uVar12;
        uVar12 = *(ulong *)(unaff_x20 + lVar3);
        uVar9 = uVar12;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(unaff_x20 + lVar3) = uVar12;
        if ((uVar9 & 1) == 0) {
          FUN_100196560();
          lVar10 = *(long *)(uVar12 + 0x10);
        }
        else {
          lVar10 = *(long *)(uVar12 + 0x10);
        }
        if (lVar10 == 0) goto LAB_10003b3c0;
        *(undefined8 *)(uVar12 + 0x20) = uVar18;
        *(ulong *)(unaff_x20 + lVar3) = uVar12;
        uVar12 = *(ulong *)(unaff_x20 + lVar13);
        uVar9 = *(ulong *)(uVar12 + 0x10);
      }
      if (1 < uVar9) {
        if (1 < *(ulong *)(*(long *)(unaff_x20 + lVar3) + 0x10)) {
          uVar18 = *(undefined8 *)(unaff_x20 + lVar11);
          uVar9 = uVar12;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar13) = uVar12;
          if ((uVar9 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar12 + 0x10) < 2) goto LAB_10003b3a8;
          *(undefined8 *)(uVar12 + 0x28) = uVar18;
          *(ulong *)(unaff_x20 + lVar13) = uVar12;
          uVar9 = *(ulong *)(unaff_x20 + lVar3);
          uVar12 = uVar9;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar3) = uVar9;
          if ((uVar12 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar9 + 0x10) < 2) goto LAB_10003b3c0;
          *(undefined8 *)(uVar9 + 0x28) = uVar18;
          *(ulong *)(unaff_x20 + lVar3) = uVar9;
          uVar12 = *(ulong *)(unaff_x20 + lVar13);
          uVar9 = *(ulong *)(uVar12 + 0x10);
        }
        if ((2 < uVar9) && (2 < *(ulong *)(*(long *)(unaff_x20 + lVar3) + 0x10))) {
          uVar18 = *(undefined8 *)(unaff_x20 + lVar11);
          uVar9 = uVar12;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar13) = uVar12;
          if ((uVar9 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar12 + 0x10) < 3) {
LAB_10003b3a8:
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x10003b3ac);
            (*pcVar15)();
          }
          *(undefined8 *)(uVar12 + 0x30) = uVar18;
          *(ulong *)(unaff_x20 + lVar13) = uVar12;
          uVar9 = *(ulong *)(unaff_x20 + lVar3);
          uVar12 = uVar9;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar3) = uVar9;
          if ((uVar12 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar9 + 0x10) < 3) {
LAB_10003b3c0:
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x10003b3c4);
            (*pcVar15)();
          }
          *(undefined8 *)(uVar9 + 0x30) = uVar18;
          *(ulong *)(unaff_x20 + lVar3) = uVar9;
        }
      }
    }
    pOVar4 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
    puVar5 = &DAT_100705928;
    local_c8 = DVar2.unknown;
    _swift_allocObject(&DAT_100705928,0x18,7);
    _swift_unknownObjectWeakInit(puVar5 + 0x10);
    local_98 = thunk_FUN_10003c0b4;
    local_b8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_b0 = 0x42000000;
    local_a8 = thunk_FUN_1001ac5c0;
    puStack_a0 = &DAT_100705940;
    local_90 = puVar5;
    pvVar6 = __Block_copy(&local_b8);
    DVar2.unknown = local_90;
    _swift_release();
    DVar2 = Dispatch::DispatchQoS::get_unspecified(DVar2);
    local_b8 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10001a5a8();
    puVar5 = &DAT_1007636f0;
    local_d0 = DVar2.unknown;
    FUN_1000025c4();
    puVar7 = puVar5;
    local_d8 = puVar5;
    FUN_10001a5ec();
    local_e0 = puVar7;
    Swift::SetAlgebra::_init(lVar14,&local_b8,puVar5,puVar7,DVar1.unknown,DVar2.unknown);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(pvVar6);
    pcVar15 = *(code **)(lVar16 + 8);
    (*pcVar15)(lVar14,DVar1.unknown);
    puVar7 = local_c8;
    pcVar17 = *(code **)(local_c0 + 8);
    DVar8.unknown = qos.unknown;
    (*pcVar17)(qos.unknown,local_c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main((OS_dispatch_queue *)DVar8.unknown);
    puVar5 = &DAT_100705928;
    _swift_allocObject(&DAT_100705928,0x18,7);
    _swift_unknownObjectWeakInit(puVar5 + 0x10);
    local_98 = FUN_10003ba64;
    local_b8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_b0 = 0x42000000;
    local_a8 = thunk_FUN_1001ac5c0;
    puStack_a0 = &DAT_100705968;
    local_90 = puVar5;
    pvVar6 = __Block_copy(&local_b8);
    DVar2.unknown = local_90;
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar2);
    local_b8 = PTR___swiftEmptyArrayStorage_1007028e8;
    Swift::SetAlgebra::_init(lVar14,&local_b8,local_d8,local_e0,DVar1.unknown,local_d0);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(pvVar6);
    (*pcVar15)(lVar14,DVar1.unknown);
    (*pcVar17)(qos.unknown,puVar7);
  }
  return;
}

