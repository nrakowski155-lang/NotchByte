// rea decompile_all
// name: _TtCV9NotchNook16IntegerTextField11Coordinator::control:textView:doCommandBySelector:
// address: 0x100041e7c
// body: available
// range: 0x100041e7c-0x100041f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool _TtCV9NotchNook16IntegerTextField11Coordinator::control_textView_doCommandBySelector_
               (ID param_1,SEL param_2,ID param_3,ID param_4,SEL param_5)

{
  bool bVar1;
  ID self;
  
  bVar1 = ObjectiveC::Selector::___infix
                    ((Selector)param_5,(Selector)"insertNewline:",(Selector)param_3);
  if ((bVar1) && (self = _objc_msgSend(param_3,"window"), self != 0)) {
    _objc_msgSend(self,"makeFirstResponder:",0);
  }
  return (bool)bVar1;
}

