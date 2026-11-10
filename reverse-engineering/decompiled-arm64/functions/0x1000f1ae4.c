// rea decompile_all
// name: thunk_FUN_1000ef688
// address: 0x1000f1ae4
// body: available
// range: 0x1000f1ae4-0x1000f1ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void thunk_FUN_1000ef688(UUID param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  long lVar4;
  undefined1 *puVar5;
  ID self;
  NSHostingView *pNVar6;
  code *pcVar7;
  undefined8 uVar8;
  UUID UVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar10;
  long lVar11;
  long unaff_x20;
  undefined1 *puVar12;
  long lVar13;
  UUID UVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  long lStack_88;
  undefined1 auStack_80 [32];
  
  puVar3 = &DAT_100766030;
  uStack_8c = param_2;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar12 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1000f0ad0();
  lVar16 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  UVar14.unknown = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = *(long *)(unaff_x20 + 0x10);
  lVar11 = *(long *)(lVar13 + 0x10);
  if (lVar11 == 0) {
    _swift_bridgeObjectRetain(lVar13);
    uVar8 = 1;
    lVar11 = (long)UVar14.unknown - extraout_x12;
  }
  else {
    lVar15 = lVar13 + ((ulong)*(byte *)(lVar16 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(lVar16 + 0x50) ^ 0xffffffffffffffff));
    lVar10 = *(long *)(lVar16 + 0x48);
    lStack_88 = (long)UVar14.unknown - extraout_x12;
    _swift_bridgeObjectRetain(lVar13);
    do {
      UVar9.unknown = FUN_1000f0ad0;
      FUN_100009368(lVar15,UVar14.unknown);
      bVar2 = Foundation::UUID::___infix(UVar14,param_1,UVar9);
      if (bVar2) {
        FUN_1000f19d4(UVar14.unknown,puVar12);
        uVar8 = 0;
        lVar11 = lStack_88;
        goto LAB_1000ef7d4;
      }
      FUN_100014e90(UVar14.unknown,FUN_1000f0ad0);
      lVar15 = lVar15 + lVar10;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    uVar8 = 1;
    lVar11 = lStack_88;
  }
LAB_1000ef7d4:
  (**(code **)(lVar16 + 0x38))(puVar12,uVar8,1,lVar4);
  _swift_bridgeObjectRelease(lVar13);
  puVar5 = puVar12;
  (**(code **)(lVar16 + 0x30))(puVar12,1,lVar4);
  if ((int)puVar5 == 1) {
    FUN_100009a38(puVar12,&DAT_100766030);
  }
  else {
    FUN_1000f19d4(puVar12,lVar11);
    self = _objc_msgSend(*(ID *)(lVar11 + *(int *)(lVar4 + 0x14)),"window");
    if (self != 0) {
      uVar8 = 0;
      FUN_1001199ec(0);
      _swift_dynamicCastClass(self,uVar8);
      if (self != 0) {
        bVar1 = (byte)uStack_8c & 1;
        *(byte *)(self + _TtC9NotchNook20ForceFocusableWindow::canThisWindowBecomeKeyWindow) = bVar1
        ;
        pNVar6 = (NSHostingView *)_objc_msgSend(self,"contentView");
        if (pNVar6 != (NSHostingView *)0x0) {
          puVar3 = &DAT_100766038;
          FUN_1000025c4();
          _swift_dynamicCastClass();
          if (pNVar6 != (NSHostingView *)0x0) {
            pcVar7 = (code *)auStack_80;
            SwiftUI::NSHostingView::modify_rootView(pNVar6);
            lVar4 = 0;
            FUN_100124928();
            puVar3[*(int *)(lVar4 + 0x4c)] = bVar1;
            (*pcVar7)(auStack_80,0);
          }
        }
      }
    }
    FUN_100014e90(lVar11,FUN_1000f0ad0);
  }
  return;
}

