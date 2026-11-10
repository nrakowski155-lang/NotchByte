// rea decompile_all
// name: FUN_1005692f0
// address: 0x1005692f0
// body: available
// range: 0x1005692f0-0x1005693eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1005692f0(void)

{
  Data DVar1;
  undefined *puVar2;
  NSData *pNVar3;
  ID IVar4;
  char *pcVar5;
  ID unaff_x20;
  
  pcVar5 = "contents";
  DVar1.unknown = (undefined *)_objc_msgSend(unaff_x20,"contents");
  IVar4 = 0;
  if (DVar1.unknown != (undefined *)0x0) {
    DVar1 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar1);
    puVar2 = &_OBJC_CLASS___NSImage;
    _objc_allocWithZone();
    FUN_10008645c(DVar1.unknown,pcVar5);
    pNVar3 = Foundation::Data::_bridgeToObjectiveC(DVar1);
    IVar4 = _objc_msgSend((ID)puVar2,"initWithData:",pNVar3);
    FUN_1000863a4(DVar1.unknown,pcVar5);
    if (IVar4 == 0) {
      FUN_1000863a4(DVar1.unknown,pcVar5);
      IVar4 = 0;
    }
    else {
      puVar2 = &_OBJC_CLASS___NSTextAttachmentCell;
      _objc_allocWithZone();
      IVar4 = _objc_msgSend((ID)puVar2,"initImageCell:",IVar4);
      FUN_1000863a4(DVar1.unknown,pcVar5);
    }
  }
  return IVar4;
}

