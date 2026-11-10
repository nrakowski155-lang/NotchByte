// rea decompile_all
// name: FUN_100232d34
// address: 0x100232d34
// body: available
// range: 0x100232d34-0x10023323f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_100232d34(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  DispatchWorkItemFlags DVar4;
  ID self;
  ID IVar5;
  NSString *pNVar6;
  ID IVar7;
  OS_dispatch_queue *pOVar8;
  undefined *puVar9;
  void *aBlock;
  DispatchQoS DVar10;
  undefined *puVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined1 *puVar13;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined *puStack_c0;
  long local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *local_88;
  
  local_d8 = param_2;
  local_d0 = param_3;
  DVar4 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b8 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  puVar13 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_c0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar1 = _TtC13FluidGradient17FluidGradientView::baseLayer;
  self = 0;
  FUN_100234c8c();
  IVar5 = self;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend(IVar5,"init");
  *(ID *)(unaff_x20 + lVar1) = IVar5;
  lVar1 = _TtC13FluidGradient17FluidGradientView::highlightLayer;
  IVar5 = self;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend(IVar5,"init");
  *(ID *)(unaff_x20 + lVar1) = IVar5;
  *(undefined **)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::cancellables) =
       PTR___swiftEmptySetSingleton_1007028f8;
  lVar1 = unaff_x20 + _TtC13FluidGradient17FluidGradientView::delegate;
  *(undefined8 *)(lVar1 + 8) = 0;
  _swift_unknownObjectWeakInit(lVar1,0);
  *(undefined8 *)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::speed) = param_1;
  FUN_10023496c();
  IVar5 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"initWithFrame:",0,0,0,0);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = CIFilter::filterWithName_((ID)&_OBJC_CLASS___CIFilter,"filterWithName:",pNVar6);
  if (IVar7 != 0) {
    _objc_msgSend(*(ID *)(IVar5 + _TtC13FluidGradient17FluidGradientView::highlightLayer),
                  "setCompositingFilter:",IVar7);
  }
  _objc_allocWithZone();
  IVar7 = _objc_msgSend(self,"init");
  _objc_msgSend(IVar5,"setLayer:",IVar7);
  _objc_msgSend(IVar5,"setWantsLayer:",1);
  _objc_msgSend(IVar5,"setPostsFrameChangedNotifications:",1);
  IVar7 = _objc_msgSend(IVar5,"layer");
  if (IVar7 != 0) {
    _objc_msgSend(IVar7,"setDelegate:",IVar5);
  }
  lVar1 = _TtC13FluidGradient17FluidGradientView::baseLayer;
  _objc_msgSend(*(ID *)(IVar5 + _TtC13FluidGradient17FluidGradientView::baseLayer),"setDelegate:",
                IVar5);
  lVar2 = _TtC13FluidGradient17FluidGradientView::highlightLayer;
  _objc_msgSend(*(ID *)(IVar5 + _TtC13FluidGradient17FluidGradientView::highlightLayer),
                "setDelegate:",IVar5);
  IVar7 = _objc_msgSend(IVar5,"layer");
  if (IVar7 != 0) {
    _objc_msgSend(IVar7,"addSublayer:",*(undefined8 *)(IVar5 + lVar1));
  }
  IVar7 = _objc_msgSend(IVar5,"layer");
  if (IVar7 != 0) {
    _objc_msgSend(IVar7,"addSublayer:",*(undefined8 *)(IVar5 + lVar2));
  }
  uVar3 = local_d8;
  FUN_100234528(local_d8,*(undefined8 *)(IVar5 + lVar1));
  _swift_bridgeObjectRelease(uVar3);
  uVar3 = local_d0;
  FUN_100234528(local_d0,*(undefined8 *)(IVar5 + lVar2));
  _swift_bridgeObjectRelease(uVar3);
  pOVar8 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_10076eb78,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar8);
  puVar9 = &DAT_10071bc90;
  _swift_allocObject(&DAT_10071bc90,0x20,7);
  *(ID *)(puVar9 + 0x10) = IVar5;
  *(undefined8 *)(puVar9 + 0x18) = param_1;
  local_90 = FUN_100234b38;
  local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_a8 = 0x42000000;
  local_a0 = FUN_1001ac5c0;
  puStack_98 = &DAT_10071bca8;
  local_88 = puVar9;
  aBlock = __Block_copy(&local_b0);
  DVar10.unknown = local_88;
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(DVar10);
  local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar9 = &DAT_10076eb80;
  FUN_100002a04(&DAT_10076eb80,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar11 = &DAT_10076eb88;
  FUN_1001be828(&DAT_10076eb88);
  puVar12 = &DAT_10076eb90;
  FUN_1001d7668(&DAT_10076eb90,&DAT_10076eb88,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(puVar13,&local_b0,puVar11,puVar12,DVar4.unknown,puVar9);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async
            ((DispatchQoS)0x0,
             (DispatchWorkItemFlags)(puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  __Block_release(aBlock);
  (**(code **)(local_b8 + 8))(puVar13,DVar4.unknown);
  (**(code **)(local_c8 + 8))(puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),puStack_c0);
  return IVar5;
}

