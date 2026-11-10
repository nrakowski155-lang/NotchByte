// rea decompile_all
// name: FUN_100578d6c
// address: 0x100578d6c
// body: available
// range: 0x100578d6c-0x100578ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100578d6c(undefined8 param_1)

{
  undefined *self;
  long unaff_x20;
  ID local_40 [3];
  undefined1 local_28;
  
  self = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  local_40[0] = _objc_msgSend((ID)self,"initWithAttributedString:",param_1);
  local_40[1] = 0;
  local_40[2] = 0;
  local_28 = 0x50;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              (unaff_x20 + _TtC11RichTextKit15RichTextContext::actionPublisher),local_40);
  return 0;
}

