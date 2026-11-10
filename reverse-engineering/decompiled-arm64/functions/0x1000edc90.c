// rea decompile_all
// name: FUN_1000edc90
// address: 0x1000edc90
// body: available
// range: 0x1000edc90-0x1000edf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000edcf0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_1000edc90(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ID IVar3;
  class_t *pcVar4;
  class_t *pcVar5;
  undefined *self;
  ID IVar6;
  ID IVar7;
  long unaff_x20;
  objc_super local_60;
  
  if (*(ID *)(unaff_x20 + 0x30) != 0) {
    IVar3 = _objc_msgSend(*(ID *)(unaff_x20 + 0x30),"isVisible");
    if ((int)IVar3 != 0) {
      FUN_1000ebf54();
      return 0;
    }
    *(undefined8 *)(unaff_x20 + 0x30) = 0;
  }
  IVar3 = NSScreen::mainScreen((ID)&_OBJC_CLASS___NSScreen,"mainScreen");
  if (IVar3 != 0) {
    pcVar4 = (class_t *)&DAT_100766040;
    FUN_1000025c4();
    pcVar5 = pcVar4;
    _objc_allocWithZone();
    puVar1 = (undefined8 *)((long)&pcVar5->isa + DAT_10075e888);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar2 = (undefined8 *)((long)&pcVar5->isa + DAT_10075e880);
    *puVar2 = FUN_1000edf6c;
    puVar2[1] = 0;
    *puVar1 = FUN_1000f1c08;
    puVar1[1] = unaff_x20;
    local_60.receiver = (ID)pcVar5;
    local_60.super_class = pcVar4;
    _swift_retain_n();
    IVar3 = _objc_msgSendSuper2(&local_60,"initWithContentRect:styleMask:backing:defer:",0,0,0,0,
                                0x8003,2,1);
    _objc_msgSend(IVar3,"setDelegate:",IVar3);
    _swift_release();
    _objc_msgSend(IVar3,"setReleasedWhenClosed:",0);
    self = &_OBJC_CLASS___NSToolbar;
    _objc_allocWithZone();
    IVar6 = _objc_msgSend((ID)self,"init");
    _objc_msgSend(IVar6,"setShowsBaselineSeparator:",0);
    _objc_msgSend(IVar3,"setTitlebarAppearsTransparent:",1);
    _objc_msgSend(IVar3,"setTitleVisibility:",1);
    _objc_msgSend(IVar3,"setToolbarStyle:",3);
    IVar7 = _objc_msgSend(IVar3,"styleMask");
    _objc_msgSend(IVar3,"setStyleMask:",IVar7 | 1);
    _objc_msgSend(IVar3,"setToolbar:",IVar6);
    _objc_msgSend(IVar3,"setOpaque:",0);
    IVar6 = _objc_msgSend(IVar3,"standardWindowButton:",1);
    if (IVar6 != 0) {
      _objc_msgSend(IVar6,"setHidden:",1);
    }
    IVar6 = _objc_msgSend(IVar3,"standardWindowButton:",2);
    if (IVar6 != 0) {
      _objc_msgSend(IVar6,"setHidden:",1);
    }
    *(ID *)(unaff_x20 + 0x30) = IVar3;
    FUN_1000ebf54(0);
  }
  return 0;
}

