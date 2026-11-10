// rea decompile_all
// name: FUN_1004a8590
// address: 0x1004a8590
// body: available
// range: 0x1004a8590-0x1004a87e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a87c0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004a8590(ulong param_1,long param_2)

{
  code *pcVar1;
  byte bVar2;
  ID IVar3;
  undefined8 uVar4;
  NSString *pNVar5;
  ID unaff_x20;
  long lVar6;
  undefined8 uVar7;
  
  IVar3 = _objc_msgSend(unaff_x20,"window");
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"setContentViewController:",
                  *(undefined8 *)
                   (unaff_x20 + _TtC8Settings24SettingsWindowController::tabViewController));
  }
  if (param_2 == 0) {
    lVar6 = *(long *)(unaff_x20 + _TtC8Settings24SettingsWindowController::tabViewController);
    if (*(char *)(lVar6 + _TtC8Settings25SettingsTabViewController::activeTab + 8) != '\x01')
    goto LAB_1004a8680;
LAB_1004a8674:
    uVar4 = 0;
  }
  else {
    lVar6 = *(long *)(unaff_x20 + _TtC8Settings24SettingsWindowController::tabViewController);
    uVar7 = *(undefined8 *)(lVar6 + _TtC8Settings25SettingsTabViewController::panes);
    _swift_bridgeObjectRetain(param_2);
    uVar4 = uVar7;
    _swift_bridgeObjectRetain(uVar7);
    FUN_1004a9530();
    _swift_bridgeObjectRelease(uVar7);
    _swift_bridgeObjectRelease(param_2);
    if ((param_1 & 1) != 0) goto LAB_1004a8674;
  }
  FUN_1004a6480(uVar4,0);
LAB_1004a8680:
  bVar2 = Swift::_stdlib_isOSVersionAtLeast(0xe,0,0);
  IVar3 = *(ID *)PTR__NSApp_1006fdf58;
  if ((bVar2 & 1) == 0) {
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a87e8);
      (*pcVar1)();
    }
    _objc_msgSend(IVar3,"activateIgnoringOtherApps:",1);
  }
  else {
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a87e4);
      (*pcVar1)();
    }
    _objc_msgSend(IVar3,"activate");
  }
  IVar3 = _objc_msgSend(unaff_x20,"window");
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"setContentViewController:",lVar6);
  }
  _objc_msgSend(unaff_x20,"showWindow:");
  IVar3 = _objc_msgSend(unaff_x20,"window");
  if (IVar3 == 0) {
    return 0;
  }
  _objc_msgSend(IVar3,"center");
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(IVar3,"setFrameUsingName:",pNVar5);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(IVar3,"setFrameAutosaveName:",pNVar5);
  return 0;
}

