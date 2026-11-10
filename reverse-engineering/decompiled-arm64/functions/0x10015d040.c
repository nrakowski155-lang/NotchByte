// rea decompile_all
// name: FUN_10015d040
// address: 0x10015d040
// body: available
// range: 0x10015d040-0x10015d43f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015d438 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10015d040(void)

{
  code *pcVar1;
  undefined *puVar2;
  NSString *pNVar3;
  ID self;
  NSString *pNVar4;
  ID IVar5;
  ID self_00;
  
  puVar2 = &_OBJC_CLASS___NSMenu;
  _objc_allocWithZone();
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  self = _objc_msgSend((ID)puVar2,"initWithTitle:",pNVar3);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar5 = _objc_msgSend(self,"addItemWithTitle:action:keyEquivalent:",pNVar3,0,pNVar4);
  puVar2 = &_OBJC_CLASS___NSMenu;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)puVar2,"init");
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"performClose:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"undo:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"redo:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"cut:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"copy:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"paste:",pNVar4);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"addItemWithTitle:action:keyEquivalent:",pNVar3,"selectAll:",pNVar4);
  _objc_msgSend(self,"setSubmenu:forItem:",self_00,IVar5);
  if (*(ID *)PTR__NSApp_1006fdf58 != 0) {
    _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"setMainMenu:",self);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10015d440);
  (*pcVar1)();
}

