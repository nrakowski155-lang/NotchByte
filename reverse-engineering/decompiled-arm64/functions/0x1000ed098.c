// rea decompile_all
// name: FUN_1000ed098
// address: 0x1000ed098
// body: available
// range: 0x1000ed098-0x1000ed497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000ed098(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ID IVar4;
  ID IVar5;
  NSHostingView *pNVar6;
  undefined *puVar7;
  code *pcVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x12;
  long extraout_x13;
  long lVar12;
  long unaff_x20;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ID IVar17;
  ID local_c0;
  undefined1 auStack_88 [40];
  
  lVar3 = 0;
  FUN_1000f0ad0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar16 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar16 - extraout_x12;
  IVar4 = *(ID *)(unaff_x20 + 0x10);
  lVar15 = *(long *)(IVar4 + 0x10);
  if (lVar15 != 0) {
    lVar13 = IVar4 + ((ulong)*(byte *)(extraout_x13 + 0x50) + 0x20 &
                     ((ulong)*(byte *)(extraout_x13 + 0x50) ^ 0xffffffffffffffff));
    lVar12 = *(long *)(extraout_x13 + 0x48);
    local_c0 = IVar4;
    _swift_bridgeObjectRetain();
    do {
      FUN_100009368(lVar13,lVar14,FUN_1000f0ad0);
      IVar17 = *(ID *)(lVar14 + *(int *)(lVar3 + 0x14));
      IVar4 = _objc_msgSend(IVar17,"window");
      if (IVar4 != 0) {
        IVar5 = NSNotificationCenter::defaultCenter
                          ((ID)&_OBJC_CLASS___NSNotificationCenter,"defaultCenter");
        NSNotificationCenter::removeObserver_(IVar5,"removeObserver:",IVar4);
        pNVar6 = (NSHostingView *)_objc_msgSend(IVar4,"contentView");
        if (pNVar6 != (NSHostingView *)0x0) {
          puVar7 = &DAT_100766038;
          FUN_1000025c4();
          _swift_dynamicCastClass();
          if (pNVar6 != (NSHostingView *)0x0) {
            pcVar8 = (code *)auStack_88;
            SwiftUI::NSHostingView::modify_rootView(pNVar6);
            lVar9 = 0;
            FUN_100124928();
            puVar1 = (undefined8 *)(puVar7 + *(int *)(lVar9 + 0x44));
            uVar10 = puVar1[1];
            *puVar1 = FUN_100003668;
            puVar1[1] = 0;
            _swift_release(uVar10);
            lVar11 = 0;
            (*pcVar8)(auStack_88);
            pcVar8 = (code *)auStack_88;
            SwiftUI::NSHostingView::modify_rootView();
            puVar1 = (undefined8 *)(lVar11 + *(int *)(lVar9 + 0x40));
            uVar10 = *puVar1;
            uVar2 = puVar1[1];
            *puVar1 = FUN_100003668;
            puVar1[1] = 0;
            FUN_100009ecc(uVar10,uVar2);
            (*pcVar8)(auStack_88,0);
          }
        }
        _objc_msgSend(IVar4,"setContentView:",0);
      }
      _objc_msgSend(IVar17,"close");
      FUN_1000d4d3c();
      FUN_100014e90(lVar14,FUN_1000f0ad0);
      lVar13 = lVar13 + lVar12;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    _swift_bridgeObjectRelease(local_c0);
    IVar4 = *(ID *)(unaff_x20 + 0x10);
  }
  *(undefined **)(unaff_x20 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  _swift_bridgeObjectRelease(IVar4);
  __objc_autoreleasePoolPush();
  IVar5 = NSScreen::screens((ID)&_OBJC_CLASS___NSScreen,"screens");
  FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  _swift_retain(unaff_x20);
  IVar17 = IVar5;
  FUN_1000f0f90(IVar5,unaff_x20);
  _swift_bridgeObjectRelease(IVar5);
  _swift_release(unaff_x20);
  uVar10 = *(undefined8 *)(unaff_x20 + 0x10);
  *(ID *)(unaff_x20 + 0x10) = IVar17;
  _swift_bridgeObjectRelease(uVar10);
  __objc_autoreleasePoolPop(IVar4);
  lVar14 = *(long *)(unaff_x20 + 0x10);
  lVar15 = *(long *)(lVar14 + 0x10);
  if (lVar15 != 0) {
    lVar13 = lVar14 + ((ulong)*(byte *)(extraout_x13 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(extraout_x13 + 0x50) ^ 0xffffffffffffffff));
    lVar12 = *(long *)(extraout_x13 + 0x48);
    _swift_bridgeObjectRetain_n(lVar14,2);
    do {
      FUN_100009368(lVar13,lVar16,FUN_1000f0ad0);
      IVar4 = _objc_msgSend(*(ID *)(lVar16 + *(int *)(lVar3 + 0x14)),"window");
      _objc_msgSend(IVar4,"orderFrontRegardless");
      FUN_100014e90(lVar16,FUN_1000f0ad0);
      lVar13 = lVar13 + lVar12;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    _swift_bridgeObjectRelease_n(lVar14,2);
  }
  return;
}

