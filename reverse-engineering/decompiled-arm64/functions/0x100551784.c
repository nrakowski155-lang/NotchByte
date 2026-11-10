// rea decompile_all
// name: FUN_100551784
// address: 0x100551784
// body: available
// range: 0x100551784-0x100551843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100551784(void)

{
  ID IVar1;
  Data DVar2;
  undefined *self;
  NSData *pNVar3;
  char *pcVar4;
  ID unaff_x20;
  
  IVar1 = _objc_msgSend(unaff_x20,"image");
  if (IVar1 == 0) {
    pcVar4 = "contents";
    DVar2.unknown = (undefined *)_objc_msgSend(unaff_x20,"contents");
    IVar1 = 0;
    if (DVar2.unknown != (undefined *)0x0) {
      DVar2 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar2);
      self = &_OBJC_CLASS___NSImage;
      _objc_allocWithZone();
      pNVar3 = Foundation::Data::_bridgeToObjectiveC(DVar2);
      IVar1 = _objc_msgSend((ID)self,"initWithData:",pNVar3);
      FUN_1000863a4(DVar2.unknown,pcVar4);
    }
  }
  return IVar1;
}

