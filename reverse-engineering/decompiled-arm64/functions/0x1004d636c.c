// rea decompile_all
// name: FUN_1004d636c
// address: 0x1004d636c
// body: available
// range: 0x1004d636c-0x1004d6493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d636c(ulong param_1)

{
  char *pcVar1;
  bool bVar2;
  long lVar3;
  Date self;
  NSDate *pNVar4;
  long extraout_x8;
  String SVar5;
  
  lVar3 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  FUN_100009368();
  bVar2 = (param_1 & 1) == 0;
  pcVar1 = "EEE, d MMM yyyy HH:mm:ss ZZZ";
  if (bVar2) {
    pcVar1 = " Return empty array.";
  }
  self.unknown = (undefined *)0xd000000000000017;
  if (bVar2) {
    self.unknown = (undefined *)0xd00000000000001c;
  }
  FUN_1004d3e30(self.unknown,(ulong)pcVar1 | 0x8000000000000000,0,0);
  pNVar4 = Foundation::Date::_bridgeToObjectiveC(self);
  _objc_msgSend((ID)self.unknown,"stringFromDate:",pNVar4);
  SVar5 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  FUN_100014e90(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),FUN_1004c74cc)
  ;
  return SVar5;
}

