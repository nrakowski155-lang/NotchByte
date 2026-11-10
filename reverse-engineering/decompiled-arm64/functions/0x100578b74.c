// rea decompile_all
// name: FUN_100578b74
// address: 0x100578b74
// body: available
// range: 0x100578b74-0x100578c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100578b74(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  NSString *pNVar2;
  ID IVar3;
  long unaff_x20;
  ID local_50 [3];
  undefined1 local_38;
  
  puVar1 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(param_2);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  IVar3 = _objc_msgSend((ID)puVar1,"initWithString:",pNVar2);
  puVar1 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  local_50[0] = _objc_msgSend((ID)puVar1,"initWithAttributedString:",IVar3);
  local_50[1] = 0;
  local_50[2] = 0;
  local_38 = 0x50;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              (unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher),local_50);
  return 0;
}

