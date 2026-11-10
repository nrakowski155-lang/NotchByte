// rea decompile_all
// name: FUN_1004a9740
// address: 0x1004a9740
// body: available
// range: 0x1004a9740-0x1004a9893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a9890 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004a9740(void)

{
  byte bVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  ulong uVar5;
  ID self;
  long unaff_x20;
  
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xe,0,0);
  if (((bVar1 & 1) != 0) &&
     (uVar2 = *(ulong *)(unaff_x20 +
                        _TtC8Settings30ToolbarItemStyleViewController::
                        previousSelectedItemIdentifier), uVar2 != 0)) {
    self = *(ID *)(unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::toolbar);
    IVar3 = _objc_msgSend(self,"items");
    FUN_10000f128(0,&DAT_10077a328,&PTR__OBJC_CLASS___NSToolbarItem_100746c08);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar4 = IVar3;
    uVar5 = uVar2;
    FUN_1004aa5b0(IVar3);
    _swift_bridgeObjectRelease(IVar3);
    if ((uVar5 & 1) == 0) {
      _objc_msgSend(self,"removeItemAtIndex:",IVar4);
      _objc_msgSend(self,"insertItemWithItemIdentifier:atIndex:",uVar2,IVar4);
    }
  }
  IVar4 = _objc_msgSend(*(ID *)(unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::toolbar),
                        "selectedItemIdentifier");
  *(ID *)(unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::previousSelectedItemIdentifier)
       = IVar4;
  return 0;
}

