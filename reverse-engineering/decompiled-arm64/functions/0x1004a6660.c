// rea decompile_all
// name: FUN_1004a6660
// address: 0x1004a6660
// body: available
// range: 0x1004a6660-0x1004a677b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a6770 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004a6660(ulong param_1)

{
  code *pcVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ID unaff_x20;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a6778);
    (*pcVar1)();
  }
  if (param_1 < *(ulong *)(*(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) +
                          0x10)) {
    self = *(ID *)(*(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) +
                   param_1 * 0x10 + 0x20);
    IVar2 = _objc_msgSend(unaff_x20,"view");
    IVar3 = _objc_msgSend(self,"view");
    _objc_msgSend(IVar2,"addSubview:",IVar3);
    IVar2 = _objc_msgSend(self,"view");
    FUN_1004aa7b4();
    uVar4 = *(undefined8 *)
             (unaff_x20 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints);
    *(ID *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints) =
         IVar2;
    _swift_bridgeObjectRelease(uVar4);
    FUN_1004a6e50(self,0);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a677c);
  (*pcVar1)();
}

