// rea decompile_all
// name: FUN_1004a7f70
// address: 0x1004a7f70
// body: available
// range: 0x1004a7f70-0x1004a829f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a7f70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                long param_5,uint param_6,byte param_7,byte param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  byte bVar7;
  ID IVar8;
  ID self;
  undefined *puVar9;
  ulong uVar10;
  long unaff_x20;
  undefined1 auStack_a8 [24];
  
  _swift_getObjectType();
  lVar4 = _TtC8Settings24SettingsWindowController::tabViewController;
  IVar8 = 0;
  FUN_1004a7814();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar8 = _objc_msgSend(IVar8,"init");
  *(ID *)(unaff_x20 + lVar4) = IVar8;
  if (*(long *)(param_5 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x1004a82a0);
    (*pcVar6)();
  }
  IVar8 = _objc_msgSend(*(ID *)(param_5 + 0x20),"view");
  _objc_msgSend(IVar8,"bounds");
  IVar8 = 0;
  FUN_1004ab144();
  _objc_allocWithZone();
  IVar8 = _objc_msgSend(IVar8,"initWithContentRect:styleMask:backing:defer:",param_1,param_2,param_3
                        ,param_4,3,2,1);
  *(byte *)(unaff_x20 + _TtC8Settings24SettingsWindowController::hidesToolbarForSingleItem) =
       param_8 & 1;
  self = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"initWithWindow:",IVar8);
  lVar4 = _TtC8Settings24SettingsWindowController::tabViewController;
  _objc_msgSend(IVar8,"setContentViewController:",
                *(undefined8 *)(self + _TtC8Settings24SettingsWindowController::tabViewController));
  puVar9 = &DAT_10073e3a0;
  _swift_allocObject(&DAT_10073e3a0,0x18,7);
  *(ID *)(puVar9 + 0x10) = IVar8;
  puVar1 = (undefined8 *)(IVar8 + _TtC8Settings29UserInteractionPausableWindow::onClose);
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  *puVar1 = FUN_1004a8f60;
  puVar1[1] = puVar9;
  FUN_100009ecc(uVar2,uVar3);
  uVar10 = 0;
  if ((param_6 & 1) != 0) {
    uVar10 = (ulong)(1 < *(ulong *)(param_5 + 0x10));
  }
  _objc_msgSend(IVar8,"setTitleVisibility:",uVar10);
  bVar7 = Swift::_stdlib_isOSVersionAtLeast(0xb,0,0);
  if (((bVar7 & 1) != 0) && ((param_6 & 1) == 0)) {
    _objc_msgSend(IVar8,"setToolbarStyle:",2);
  }
  *(byte *)(*(long *)(self + lVar4) + _TtC8Settings25SettingsTabViewController::isAnimated) =
       param_7 & 1;
  FUN_1004a6110(param_5,param_6 & 1);
  _swift_bridgeObjectRelease(param_5);
  IVar8 = _objc_msgSend(self,"window");
  if ((IVar8 != 0) &&
     (IVar8 = _objc_msgSend(IVar8,"toolbar"),
     lVar5 = _TtC8Settings24SettingsWindowController::hidesToolbarForSingleItem, IVar8 != 0)) {
    _swift_beginAccess(self + _TtC8Settings24SettingsWindowController::hidesToolbarForSingleItem,
                       auStack_a8,0,0);
    if (*(char *)(self + lVar5) == '\x01') {
      uVar10 = (ulong)(1 < *(ulong *)(*(long *)(*(long *)(self + lVar4) +
                                               _TtC8Settings25SettingsTabViewController::panes) +
                                     0x10));
    }
    else {
      uVar10 = 1;
    }
    _objc_msgSend(IVar8,"setVisible:",uVar10);
  }
  return self;
}

