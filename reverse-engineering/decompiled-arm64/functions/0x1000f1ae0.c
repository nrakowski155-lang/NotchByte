// rea decompile_all
// name: thunk_FUN_1000ef450
// address: 0x1000f1ae0
// body: available
// range: 0x1000f1ae0-0x1000f1ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void thunk_FUN_1000ef450(UUID param_1)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 *puVar4;
  ID self;
  undefined8 uVar5;
  UUID UVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar7;
  long lVar8;
  long unaff_x20;
  long lVar9;
  UUID UVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 auStack_70 [8];
  long lStack_68;
  
  puVar2 = &DAT_100766030;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar12 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1000f0ad0();
  lVar13 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  UVar10.unknown = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = *(long *)(unaff_x20 + 0x10);
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 == 0) {
    _swift_bridgeObjectRetain(lVar9);
    uVar5 = 1;
    lVar8 = (long)UVar10.unknown - extraout_x12;
  }
  else {
    lVar11 = lVar9 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                     ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
    lVar7 = *(long *)(lVar13 + 0x48);
    lStack_68 = (long)UVar10.unknown - extraout_x12;
    _swift_bridgeObjectRetain(lVar9);
    do {
      UVar6.unknown = FUN_1000f0ad0;
      FUN_100009368(lVar11,UVar10.unknown);
      bVar1 = Foundation::UUID::___infix(UVar10,param_1,UVar6);
      if (bVar1) {
        FUN_1000f19d4(UVar10.unknown,puVar12);
        uVar5 = 0;
        lVar8 = lStack_68;
        goto LAB_1000ef598;
      }
      FUN_100014e90(UVar10.unknown,FUN_1000f0ad0);
      lVar11 = lVar11 + lVar7;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    uVar5 = 1;
    lVar8 = lStack_68;
  }
LAB_1000ef598:
  (**(code **)(lVar13 + 0x38))(puVar12,uVar5,1,lVar3);
  _swift_bridgeObjectRelease(lVar9);
  puVar4 = puVar12;
  (**(code **)(lVar13 + 0x30))(puVar12,1,lVar3);
  if ((int)puVar4 == 1) {
    FUN_100009a38(puVar12,&DAT_100766030);
  }
  else {
    FUN_1000f19d4(puVar12,lVar8);
    self = _objc_msgSend(*(ID *)(lVar8 + *(int *)(lVar3 + 0x14)),"window");
    if (self != 0) {
      uVar5 = 0;
      FUN_1001199ec(0);
      _swift_dynamicCastClass(self,uVar5);
      if (self != 0) {
        *(undefined1 *)(self + _TtC9NotchNook20ForceFocusableWindow::canThisWindowBecomeKeyWindow) =
             1;
        _objc_msgSend(self,"makeKeyAndOrderFront:",0);
      }
    }
    FUN_100014e90(lVar8,FUN_1000f0ad0);
  }
  return;
}

