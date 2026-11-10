// rea decompile_all
// name: FUN_1004a702c
// address: 0x1004a702c
// body: available
// range: 0x1004a702c-0x1004a70e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a70e0 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004a702c(long param_1,ID param_2)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  long lVar4;
  
  if (*(char *)(param_1 + _TtC8Settings25SettingsTabViewController::isAnimated) == '\x01') {
    lVar4 = *(long *)(param_1 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
    if (lVar4 != 0) {
      uVar1 = 0;
      FUN_1004a9e14(0);
      lVar2 = lVar4;
      _swift_dynamicCastClass(lVar4,uVar1);
      if (lVar2 != 0) {
        _swift_unknownObjectRetain(lVar4);
        FUN_1004a9740();
        _swift_unknownObjectRelease(lVar4);
      }
    }
  }
  IVar3 = _objc_msgSend(param_2,"view");
  FUN_1004aa7b4();
  uVar1 = *(undefined8 *)
           (param_1 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints);
  *(ID *)(param_1 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints) = IVar3;
  _swift_bridgeObjectRelease(uVar1);
  return;
}

