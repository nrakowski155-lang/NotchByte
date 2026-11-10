// rea decompile_all
// name: FUN_1004a6480
// address: 0x1004a6480
// body: available
// range: 0x1004a6480-0x1004a665f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a6650 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004a6480(long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  ID IVar3;
  NSString *pNVar4;
  ID unaff_x20;
  long lVar5;
  long lVar6;
  code *pcVar7;
  
  plVar1 = (long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeTab);
  if ((char)plVar1[1] == '\x01') {
    FUN_1004a6660(param_1);
  }
  else {
    if (*plVar1 == param_1) {
      *(undefined1 *)(plVar1 + 1) = 0;
      lVar5 = *(long *)(unaff_x20 +
                       _TtC8Settings25SettingsTabViewController::settingsStyleController);
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1004a6660);
        (*pcVar7)();
      }
      lVar6 = ((long *)(unaff_x20 +
                       _TtC8Settings25SettingsTabViewController::settingsStyleController))[1];
      lVar2 = lVar5;
      _swift_getObjectType(lVar5);
      pcVar7 = *(code **)(lVar6 + 0x38);
      _swift_unknownObjectRetain(lVar5);
      (*pcVar7)(param_1,lVar2,lVar6);
      _swift_unknownObjectRelease(lVar5);
      IVar3 = _objc_msgSend(unaff_x20,"view");
      IVar3 = _objc_msgSend(IVar3,"window");
      if (IVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1004a6560);
        (*pcVar7)();
      }
      goto LAB_1004a6600;
    }
    FUN_1004a677c(param_1,param_2 & 1);
  }
  *plVar1 = param_1;
  *(undefined1 *)(plVar1 + 1) = 0;
  lVar5 = *(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004a6658);
    (*pcVar7)();
  }
  lVar6 = ((long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController))
          [1];
  lVar2 = lVar5;
  _swift_getObjectType(lVar5);
  pcVar7 = *(code **)(lVar6 + 0x38);
  _swift_unknownObjectRetain(lVar5);
  (*pcVar7)(param_1,lVar2,lVar6);
  _swift_unknownObjectRelease(lVar5);
  IVar3 = _objc_msgSend(unaff_x20,"view");
  IVar3 = _objc_msgSend(IVar3,"window");
  if (IVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004a665c);
    (*pcVar7)();
  }
LAB_1004a6600:
  FUN_1004a6bd0();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_1);
  _objc_msgSend(IVar3,"setTitle:",pNVar4);
  return 0;
}

