// rea decompile_all
// name: FUN_1004a6110
// address: 0x1004a6110
// body: available
// range: 0x1004a6110-0x1004a647f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_1004a6110(undefined8 param_1,byte param_2)

{
  ID *pIVar1;
  NSArray *pNVar2;
  undefined *self;
  NSString *pNVar3;
  ID self_00;
  class_t *pcVar4;
  ID IVar5;
  class_t *pcVar6;
  ID IVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  ID unaff_x20;
  long lVar10;
  long lVar11;
  code *pcVar12;
  objc_super local_70;
  objc_super local_60;
  
  uVar9 = *(undefined8 *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes);
  *(undefined8 *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) = param_1;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar9);
  *(byte *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::style) = param_2 & 1;
  uVar9 = param_1;
  FUN_1004a1b0c(param_1);
  FUN_10000f128(0,&DAT_10077a028,&PTR__OBJC_CLASS___NSViewController_100746bf0);
  pNVar2 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uVar9);
  _objc_msgSend(unaff_x20,"setChildViewControllers:",pNVar2);
  self = &_OBJC_CLASS___NSToolbar;
  _objc_allocWithZone();
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  self_00 = _objc_msgSend((ID)self,"initWithIdentifier:",pNVar3);
  _objc_msgSend(self_00,"setAllowsUserCustomization:",0);
  _objc_msgSend(self_00,"setDisplayMode:",1);
  _objc_msgSend(self_00,"setShowsBaselineSeparator:",1);
  _objc_msgSend(self_00,"setDelegate:");
  pcVar4 = (class_t *)0x0;
  if ((param_2 & 1) == 0) {
    FUN_1004a9e14();
    pcVar6 = pcVar4;
    _objc_allocWithZone();
    lVar10 = (long)&pcVar6->isa + _TtC8Settings30ToolbarItemStyleViewController::delegate;
    *(undefined8 *)(lVar10 + 8) = 0;
    _swift_unknownObjectWeakInit(lVar10,0);
    *(undefined8 *)
     ((long)&pcVar6->isa +
     _TtC8Settings30ToolbarItemStyleViewController::previousSelectedItemIdentifier) = 0;
    *(undefined8 *)((long)&pcVar6->isa + _TtC8Settings30ToolbarItemStyleViewController::panes) =
         param_1;
    *(ID *)((long)&pcVar6->isa + _TtC8Settings30ToolbarItemStyleViewController::toolbar) = self_00;
    *(undefined1 *)
     ((long)&pcVar6->isa + _TtC8Settings30ToolbarItemStyleViewController::centerToolbarItems) = 0;
    local_60.receiver = (ID)pcVar6;
    local_60.super_class = pcVar4;
    _swift_bridgeObjectRetain(param_1);
    IVar5 = _objc_msgSendSuper2(&local_60,"init");
    ppuVar8 = &PTR_PTR_10073e488;
  }
  else {
    FUN_1004a5aa8();
    pcVar6 = pcVar4;
    _objc_allocWithZone();
    lVar10 = (long)&pcVar6->isa + _TtC8Settings35SegmentedControlStyleViewController::delegate;
    *(undefined8 *)(lVar10 + 8) = 0;
    _swift_unknownObjectWeakInit(lVar10,0);
    *(undefined8 *)((long)&pcVar6->isa + _TtC8Settings35SegmentedControlStyleViewController::panes)
         = 0;
    local_70.receiver = (ID)pcVar6;
    local_70.super_class = pcVar4;
    _swift_bridgeObjectRetain(param_1);
    IVar5 = _objc_msgSendSuper2(&local_70,"initWithNibName:bundle:",0,0);
    uVar9 = *(undefined8 *)(IVar5 + _TtC8Settings35SegmentedControlStyleViewController::panes);
    *(undefined8 *)(IVar5 + _TtC8Settings35SegmentedControlStyleViewController::panes) = param_1;
    _swift_bridgeObjectRelease(uVar9);
    ppuVar8 = &PTR_PTR_10073e050;
  }
  pIVar1 = (ID *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  IVar7 = *pIVar1;
  *pIVar1 = IVar5;
  pIVar1[1] = (ID)ppuVar8;
  _swift_unknownObjectRelease(IVar7);
  lVar10 = *(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  if (lVar10 != 0) {
    lVar11 = ((long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController
                      ))[1];
    _swift_getObjectType(lVar10);
    pcVar12 = *(code **)(lVar11 + 0x10);
    _swift_unknownObjectRetain(lVar10);
    (*pcVar12)();
    _swift_unknownObjectRelease(lVar10);
    IVar5 = _objc_msgSend(unaff_x20,"view");
    IVar5 = _objc_msgSend(IVar5,"window");
    if (IVar5 != 0) {
      _objc_msgSend(IVar5,"setToolbar:",self_00);
      return 0;
    }
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004a6480);
    (*pcVar12)();
  }
                    /* WARNING: Does not return */
  pcVar12 = (code *)SoftwareBreakpoint(1,0x1004a647c);
  (*pcVar12)();
}

