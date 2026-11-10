// rea decompile_all
// name: FUN_10057e3f0
// address: 0x10057e3f0
// body: available
// range: 0x10057e3f0-0x10057e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057e5bc to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10057e3f0(void)

{
  ulong uVar1;
  code *pcVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  NSString *pNVar6;
  char *pcVar7;
  char *pcVar8;
  ID unaff_x20;
  ulong uVar9;
  String SVar10;
  
  self = _objc_msgSend((ID)&_OBJC_CLASS___NSPasteboard,"generalPasteboard");
  pcVar7 = "selectedRange";
  IVar3 = _objc_msgSend(unaff_x20,"selectedRange");
  IVar4 = _objc_msgSend(unaff_x20,"attributedString");
  IVar4 = _objc_msgSend(IVar4,"length");
  if (SBORROW8(IVar4,IVar3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10057e5c4);
    (*pcVar2)();
  }
  uVar9 = IVar3;
  if ((long)IVar4 <= (long)IVar3) {
    uVar9 = IVar4;
  }
  uVar9 = uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU);
  IVar5 = _objc_msgSend(unaff_x20,"attributedString");
  IVar5 = _objc_msgSend(IVar5,"length");
  if (!SBORROW8(IVar5,uVar9)) {
    uVar1 = uVar9;
    if ((long)IVar5 <= (long)uVar9) {
      uVar1 = IVar5;
    }
    pcVar8 = (char *)(IVar4 - IVar3 & ((long)(IVar4 - IVar3) >> 0x3f ^ 0xffffffffffffffffU));
    if ((long)pcVar7 <= (long)pcVar8) {
      pcVar8 = pcVar7;
    }
    pcVar7 = (char *)(IVar5 - uVar9 & ((long)(IVar5 - uVar9) >> 0x3f ^ 0xffffffffffffffffU));
    if ((long)pcVar8 <= (long)pcVar7) {
      pcVar7 = pcVar8;
    }
    IVar3 = _objc_msgSend(unaff_x20,"attributedString");
    IVar3 = _objc_msgSend(IVar3,"attributedSubstringFromRange:",
                          uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU),pcVar7);
    _objc_msgSend(self,"clearContents");
    pNVar6 = (NSString *)_objc_msgSend(IVar3,"string");
    if (pNVar6 == (NSString *)0x0) {
      SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar10.bridgeObject);
    }
    _objc_msgSend(self,"setString:forType:",pNVar6,
                  *(undefined8 *)PTR__NSPasteboardTypeString_1006fdff8);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10057e5c8);
  (*pcVar2)();
}

