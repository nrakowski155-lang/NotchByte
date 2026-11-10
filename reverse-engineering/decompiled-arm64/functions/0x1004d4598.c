// rea decompile_all
// name: FUN_1004d4598
// address: 0x1004d4598
// body: available
// range: 0x1004d4598-0x1004d46df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004d4620 to 0x1004d9e70 FUN_1004d9e70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d4598(void *param_1,undefined8 param_2,char param_3)

{
  long lVar1;
  Date self;
  NSDate *pNVar2;
  long extraout_x8;
  char *unaff_x20;
  String SVar3;
  
  lVar1 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  if (param_3 != -1) {
    FUN_1004d9e70();
    SVar3.bridgeObject = param_1;
    SVar3.str = unaff_x20;
    return SVar3;
  }
  FUN_100009368();
  self.unknown = (undefined *)0xd00000000000001a;
  FUN_1004d3e30(0xd00000000000001a,0x80000001005c3d70,0,0);
  pNVar2 = Foundation::Date::_bridgeToObjectiveC(self);
  _objc_msgSend((ID)self.unknown,"stringFromDate:",pNVar2);
  SVar3 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  FUN_100014e90(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),FUN_1004c74cc)
  ;
  return SVar3;
}

