// rea decompile_all
// name: FUN_10003a578
// address: 0x10003a578
// body: available
// range: 0x10003a578-0x10003ae83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003a578(void)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  DispatchWorkItemFlags DVar5;
  DispatchQoS DVar6;
  ID IVar7;
  ulong uVar8;
  ID IVar9;
  DispatchQoS DVar10;
  undefined *puVar11;
  long lVar12;
  OS_dispatch_queue *pOVar13;
  void *pvVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar16;
  double *pdVar17;
  long lVar18;
  ID unaff_x20;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  DispatchWorkItemFlags qos;
  _ArrayBuffer _Var23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  long local_1b0;
  long local_1a8;
  undefined *local_1a0;
  long local_198;
  undefined *local_190;
  DispatchWorkItemFlags local_188;
  undefined *local_180;
  undefined8 uStack_178;
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [96];
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  code *local_b8;
  undefined *local_b0;
  
  DVar5 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar20 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar21 = (long)&local_1b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar6 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar18 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  qos.unknown = (undefined *)(lVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  IVar7 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread,"isMainThread");
  if ((IVar7 & 1) == 0) {
    pOVar13 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar13);
    puVar16 = &DAT_100705928;
    _swift_allocObject(&DAT_100705928,0x18,7);
    _swift_unknownObjectWeakInit(puVar16 + 0x10);
    local_b8 = thunk_FUN_10003c0b4;
    local_d8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_d0 = 0x42000000;
    local_c8 = thunk_FUN_1001ac5c0;
    puStack_c0 = &DAT_100705990;
    local_b0 = puVar16;
    pvVar14 = __Block_copy(&local_d8);
    DVar10.unknown = local_b0;
    _swift_release();
    DVar10 = Dispatch::DispatchQoS::get_unspecified(DVar10);
    local_d8 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10001a5a8();
    puVar16 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar11 = puVar16;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(lVar21,&local_d8,puVar16,puVar11,DVar5.unknown,DVar10.unknown);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(pvVar14);
    (**(code **)(lVar20 + 8))(lVar21,DVar5.unknown);
    (**(code **)(lVar18 + 8))(qos.unknown,DVar6.unknown);
    return;
  }
  puVar16 = &DAT_10075e698;
  local_188.unknown = qos.unknown;
  FUN_1000025c4();
  puVar11 = puVar16;
  _swift_initStackObject();
  dVar24 = 0.01;
  *(undefined8 *)(puVar11 + 0x18) = 4;
  *(undefined8 *)(puVar11 + 0x10) = 2;
  *(undefined8 *)(puVar11 + 0x28) = 0x3ff0000000000000;
  *(undefined8 *)(puVar11 + 0x20) = 0x3f847ae147ae147b;
  dVar29 = *(double *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::volume);
  dVar27 = 0.0;
  if (dVar29 != 0.0) {
    uStack_178 = 4;
    local_180 = (undefined *)0x2;
    _swift_initStackObject(puVar16,auStack_138);
    *(undefined8 *)(puVar16 + 0x18) = uStack_178;
    *(undefined **)(puVar16 + 0x10) = local_180;
    *(undefined8 *)(puVar16 + 0x28) = 0x3ff0000000000000;
    *(undefined8 *)(puVar16 + 0x20) = 0x3fd0000000000000;
    FUN_10003ba6c();
    dVar24 = dVar29;
    _swift_setDeallocating(puVar16);
    dVar27 = dVar29;
  }
  dVar29 = *(double *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barsThickness);
  local_1b0 = lVar18;
  local_180 = puVar11;
  _objc_msgSend(unaff_x20,"bounds");
  _CGRectGetWidth();
  lVar18 = _TtC9NotchNook23AudioSpectrographNSView::barLayers;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::barLayers,auStack_150,0,0)
  ;
  puVar16 = *(undefined **)(unaff_x20 + lVar18);
  local_1a8 = lVar21;
  local_1a0 = DVar6.unknown;
  local_198 = lVar20;
  local_190 = DVar5.unknown;
  if ((ulong)puVar16 >> 0x3e == 0) {
    uVar8 = *(ulong *)(((ulong)puVar16 & 0xffffffffffffff8) + 0x10);
    uVar19 = uVar8;
    if (2 < uVar8) {
      uVar19 = 3;
    }
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar16 & 0xffffffffffffff8);
    if ((long)puVar16 < 0) {
      _Var1.unknown = puVar16;
    }
    uVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    uVar19 = uVar8;
    if (2 < uVar8) {
      uVar19 = 3;
    }
    if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10003ae14);
      (*pcVar3)();
    }
  }
  lVar20 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  if (uVar8 != 0) {
    dVar31 = *(double *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::minHeight);
    lVar21 = 4;
    do {
      IVar7 = lVar21 - 4;
      if (*(ulong *)(*(long *)(unaff_x20 + lVar20) + 0x10) <= IVar7) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10003adec);
        (*pcVar3)();
      }
      dVar25 = dVar27 * *(double *)(*(long *)(unaff_x20 + lVar20) + lVar21 * 8);
      if (dVar25 < dVar31) {
        dVar25 = dVar31;
      }
      dVar26 = (dVar29 + 1.5) * (double)IVar7;
      dVar30 = (dVar24 - ((dVar29 + 1.5) * 3.0 + -1.5)) * 0.5 + dVar26;
      _objc_msgSend(unaff_x20,"bounds");
      _CGRectGetHeight();
      IVar9 = NSBezierPath::bezierPathWithRoundedRect_xRadius_yRadius_
                        ((ID)&_OBJC_CLASS___NSBezierPath,
                         "bezierPathWithRoundedRect:xRadius:yRadius:",dVar30,(dVar26 - dVar25) * 0.5
                         ,dVar29,dVar25,dVar29 * 0.5,dVar29 * 0.5);
      _Var23.unknown = *(undefined **)(unaff_x20 + lVar18);
      if (((ulong)_Var23.unknown & 0xc000000000000001) == 0) {
        if (*(ulong *)(((ulong)_Var23.unknown & 0xffffffffffffff8) + 0x10) <= IVar7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10003adf0);
          (*pcVar3)();
        }
        IVar7 = *(ID *)(_Var23.unknown + lVar21 * 8);
      }
      else {
        _swift_bridgeObjectRetain(_Var23.unknown);
        Swift::_ArrayBuffer::__getElementSlowPath(IVar7,_Var23);
        _swift_bridgeObjectRelease(_Var23.unknown);
      }
      IVar9 = NSBezierPath::CGPath(IVar9,"CGPath");
      _objc_msgSend(IVar7,"setPath:",IVar9);
      lVar21 = lVar21 + 1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  puVar16 = local_180;
  DVar5.unknown = local_188.unknown;
  lVar20 = _TtC9NotchNook23AudioSpectrographNSView::animating;
  lVar18 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  if ((*(byte *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isPlaying) & 1) != 0)
  goto LAB_10003adac;
  lVar21 = *(long *)(*(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights)
                    + 0x10);
  if (lVar21 != 0) {
    pdVar17 = (double *)
              (*(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights) + 0x20
              );
    bVar4 = true;
    do {
      lVar21 = lVar21 + -1;
      if (bVar4) {
        bVar4 = *pdVar17 ==
                *(double *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::minHeight);
        if (lVar21 == 0) goto LAB_10003aa8c;
      }
      else {
        if (lVar21 == 0) goto LAB_10003adb4;
        bVar4 = false;
      }
      pdVar17 = pdVar17 + 1;
    } while( true );
  }
  goto LAB_10003aa90;
LAB_10003aa8c:
  if (!bVar4) {
LAB_10003adb4:
    _swift_bridgeObjectRelease(local_180);
    return;
  }
LAB_10003aa90:
  if ((*(byte *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::animating) & 1) != 0) {
    lVar21 = *(long *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler);
    if (lVar21 != 0) {
      _swift_beginAccess(lVar21 + 0x18,auStack_168,0,0);
      lVar22 = *(long *)(lVar21 + 0x18);
      if (lVar22 != 0) {
        _swift_retain(lVar21);
        lVar12 = lVar22;
        _CVDisplayLinkIsRunning();
        if ((int)lVar12 != 0) {
          _CVDisplayLinkStop(lVar22);
        }
        _swift_release(lVar21);
      }
    }
    *(undefined1 *)(unaff_x20 + lVar20) = 0;
    lVar21 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
    lVar20 = _TtC9NotchNook23AudioSpectrographNSView::minHeight;
    uVar19 = *(ulong *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights);
    uVar8 = *(ulong *)(uVar19 + 0x10);
    if (uVar8 != 0) {
      if (*(long *)(*(long *)(unaff_x20 + lVar18) + 0x10) != 0) {
        uVar28 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::minHeight);
        uVar8 = uVar19;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(unaff_x20 + lVar21) = uVar19;
        if ((uVar8 & 1) == 0) {
          FUN_100196560();
          lVar22 = *(long *)(uVar19 + 0x10);
        }
        else {
          lVar22 = *(long *)(uVar19 + 0x10);
        }
        if (lVar22 == 0) goto LAB_10003ae28;
        *(undefined8 *)(uVar19 + 0x20) = uVar28;
        *(ulong *)(unaff_x20 + lVar21) = uVar19;
        uVar19 = *(ulong *)(unaff_x20 + lVar18);
        uVar8 = uVar19;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(unaff_x20 + lVar18) = uVar19;
        if ((uVar8 & 1) == 0) {
          FUN_100196560();
          lVar22 = *(long *)(uVar19 + 0x10);
        }
        else {
          lVar22 = *(long *)(uVar19 + 0x10);
        }
        if (lVar22 == 0) goto LAB_10003ae40;
        *(undefined8 *)(uVar19 + 0x20) = uVar28;
        *(ulong *)(unaff_x20 + lVar18) = uVar19;
        uVar19 = *(ulong *)(unaff_x20 + lVar21);
        uVar8 = *(ulong *)(uVar19 + 0x10);
      }
      if (1 < uVar8) {
        if (1 < *(ulong *)(*(long *)(unaff_x20 + lVar18) + 0x10)) {
          uVar28 = *(undefined8 *)(unaff_x20 + lVar20);
          uVar8 = uVar19;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar21) = uVar19;
          if ((uVar8 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar19 + 0x10) < 2) goto LAB_10003ae28;
          *(undefined8 *)(uVar19 + 0x28) = uVar28;
          *(ulong *)(unaff_x20 + lVar21) = uVar19;
          uVar8 = *(ulong *)(unaff_x20 + lVar18);
          uVar19 = uVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar18) = uVar8;
          if ((uVar19 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar8 + 0x10) < 2) goto LAB_10003ae40;
          *(undefined8 *)(uVar8 + 0x28) = uVar28;
          *(ulong *)(unaff_x20 + lVar18) = uVar8;
          uVar19 = *(ulong *)(unaff_x20 + lVar21);
          uVar8 = *(ulong *)(uVar19 + 0x10);
        }
        if ((2 < uVar8) && (2 < *(ulong *)(*(long *)(unaff_x20 + lVar18) + 0x10))) {
          uVar28 = *(undefined8 *)(unaff_x20 + lVar20);
          uVar8 = uVar19;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar21) = uVar19;
          if ((uVar8 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar19 + 0x10) < 3) {
LAB_10003ae28:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10003ae2c);
            (*pcVar3)();
          }
          *(undefined8 *)(uVar19 + 0x30) = uVar28;
          *(ulong *)(unaff_x20 + lVar21) = uVar19;
          uVar8 = *(ulong *)(unaff_x20 + lVar18);
          uVar19 = uVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + lVar18) = uVar8;
          if ((uVar19 & 1) == 0) {
            FUN_100196560();
          }
          if (*(ulong *)(uVar8 + 0x10) < 3) {
LAB_10003ae40:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10003ae44);
            (*pcVar3)();
          }
          *(undefined8 *)(uVar8 + 0x30) = uVar28;
          *(ulong *)(unaff_x20 + lVar18) = uVar8;
        }
      }
    }
    pOVar13 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar13);
    puVar11 = &DAT_100705928;
    _swift_allocObject(&DAT_100705928,0x18,7);
    _swift_unknownObjectWeakInit(puVar11 + 0x10);
    local_b8 = thunk_FUN_10003c0b4;
    local_d8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_d0 = 0x42000000;
    local_c8 = thunk_FUN_1001ac5c0;
    puStack_c0 = &DAT_1007059b8;
    local_b0 = puVar11;
    pvVar14 = __Block_copy(&local_d8);
    DVar6.unknown = local_b0;
    _swift_release();
    DVar6 = Dispatch::DispatchQoS::get_unspecified(DVar6);
    local_d8 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10001a5a8();
    puVar11 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar15 = puVar11;
    FUN_10001a5ec();
    puVar2 = local_190;
    lVar18 = local_1a8;
    Swift::SetAlgebra::_init(local_1a8,&local_d8,puVar11,puVar15,local_190,DVar6.unknown);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,DVar5);
    __Block_release(pvVar14);
    (**(code **)(local_198 + 8))(lVar18,puVar2);
    (**(code **)(local_1b0 + 8))(DVar5.unknown,local_1a0);
  }
LAB_10003adac:
  _swift_setDeallocating(puVar16);
  return;
}

