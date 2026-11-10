// rea decompile_all
// name: FUN_10057c184
// address: 0x10057c184
// body: available
// range: 0x10057c184-0x10057c65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10057c184(undefined *param_1,ulong param_2,ulong param_3)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  code *pcVar5;
  DispatchWorkItemFlags DVar6;
  ID IVar7;
  ID IVar8;
  ID self;
  ulong uVar9;
  OS_dispatch_queue *pOVar10;
  undefined *puVar11;
  void *aBlock;
  DispatchQoS DVar12;
  undefined *puVar13;
  undefined *puVar14;
  char *pcVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  ulong *unaff_x20;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  DispatchWorkItemFlags qos;
  long lVar20;
  ulong uVar21;
  ulong local_e0;
  long local_d8;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *local_88;
  undefined1 auStack_78 [24];
  
  DVar6 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar19 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar17 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_b8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_c0 = *(long *)(puStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  qos.unknown = (undefined *)(lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar16 = (long)unaff_x20 + _TtC11RichTextKit12RichTextView::imageConfiguration;
  _swift_beginAccess(lVar16,auStack_78,0,0);
  lVar20 = *(long *)(lVar16 + 0x48);
  if (lVar20 != 0) {
    if (lVar20 == 1) {
      if ((ulong)param_1 >> 0x3e == 0) {
        local_d8 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
        if ((long)param_1 < 0) {
          _Var1.unknown = param_1;
        }
        local_d8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (local_d8 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10057c650);
        (*pcVar5)();
      }
      local_d0 = lVar19;
      local_c8 = DVar6.unknown;
      IVar7 = _objc_msgSend((ID)unaff_x20,"attributedString");
      local_e0 = _objc_msgSend(IVar7,"length");
      if ((long)param_2 <= (long)local_e0) {
        local_e0 = param_2;
      }
      IVar7 = _objc_msgSend((ID)unaff_x20,"selectedRange");
      if (IVar7 == param_2) {
        pcVar15 = "selectedRange";
        IVar8 = _objc_msgSend((ID)unaff_x20,"selectedRange");
        self = _objc_msgSend((ID)unaff_x20,"textStorage");
        _objc_msgSend(self,"deleteCharactersInRange:",IVar8,pcVar15);
      }
      if ((param_3 & 1) == 0) {
        _swift_bridgeObjectRetain(param_1);
        FUN_10057f544();
        _swift_bridgeObjectRelease(param_1);
        if (IVar7 != param_2) {
          return;
        }
      }
      else {
        IVar7 = _objc_msgSend((ID)unaff_x20,"attributedString");
        uVar9 = _objc_msgSend(IVar7,"length");
        if (SBORROW8(uVar9,param_2)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10057c654);
          (*pcVar5)();
        }
        lVar16 = local_d8 * 2;
        uVar21 = local_e0 & ((long)local_e0 >> 0x3f ^ 0xffffffffffffffffU);
        if ((long)param_2 <= (long)uVar9) {
          uVar9 = param_2;
        }
        _objc_msgSend((ID)unaff_x20,"setSelectedRange:",
                      uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU),0);
        _swift_bridgeObjectRetain(param_1);
        FUN_10057f544();
        _swift_bridgeObjectRelease(param_1);
        uVar9 = uVar21 + lVar16;
        if (SCARRY8(uVar21,lVar16)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10057c658);
          (*pcVar5)();
        }
        IVar7 = _objc_msgSend((ID)unaff_x20,"attributedString");
        IVar7 = _objc_msgSend(IVar7,"length");
        if (SBORROW8(IVar7,uVar9)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10057c65c);
          (*pcVar5)();
        }
        if ((long)IVar7 <= (long)uVar9) {
          uVar9 = IVar7;
        }
        _objc_msgSend((ID)unaff_x20,"setSelectedRange:",
                      uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU),0);
      }
      puVar4 = local_c8;
      lVar16 = local_d0;
      pOVar10 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_100780b80,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar10);
      puVar11 = &DAT_100744f68;
      _swift_allocObject(&DAT_100744f68,0x18,7);
      *(ulong **)(puVar11 + 0x10) = unaff_x20;
      local_90 = FUN_10057f8a8;
      local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_a8 = 0x42000000;
      local_a0 = FUN_1001ac5c0;
      puStack_98 = &DAT_100744f80;
      local_88 = puVar11;
      aBlock = __Block_copy(&local_b0);
      DVar12.unknown = local_88;
      _swift_release();
      Dispatch::DispatchQoS::get_unspecified(DVar12);
      local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar11 = &DAT_100780b88;
      FUN_100002a04(&DAT_100780b88,PTR_typeMetadataAccessor_100702c88,
                    PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
      puVar13 = &DAT_100780b90;
      FUN_1001be828(&DAT_100780b90);
      puVar14 = puVar13;
      FUN_10054a1d4();
      Swift::SetAlgebra::_init(lVar17,&local_b0,puVar13,puVar14,puVar4,puVar11);
      (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
      __Block_release(aBlock);
      (**(code **)(lVar16 + 8))(lVar17,puVar4);
      (**(code **)(local_c0 + 8))(qos.unknown,puStack_b8);
    }
    else {
      uVar2 = *(undefined8 *)(lVar16 + 0x50);
      uVar3 = *(undefined8 *)(lVar16 + 0x58);
      uVar18 = *(undefined8 *)(lVar16 + 0x40);
      pcVar5 = *(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *unaff_x20) + 0x100);
      _swift_bridgeObjectRetain(lVar20);
      _swift_bridgeObjectRetain(uVar3);
      (*pcVar5)(uVar18,lVar20,uVar2,uVar3,0x4b4f,0xe200000000000000);
      FUN_100548a14(uVar18,lVar20,uVar2,uVar3);
    }
  }
  return;
}

