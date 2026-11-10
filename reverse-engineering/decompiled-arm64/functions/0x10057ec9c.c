// rea decompile_all
// name: FUN_10057ec9c
// address: 0x10057ec9c
// body: available
// range: 0x10057ec9c-0x10057ed63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

bool FUN_10057ec9c(void)

{
  bool bVar1;
  ID self;
  NSObject *pNVar2;
  NSObject *unaff_x20;
  
  self = _objc_msgSend((ID)unaff_x20,"window");
  pNVar2 = (NSObject *)_objc_msgSend(self,"firstResponder");
  if (pNVar2 == (NSObject *)0x0) {
    bVar1 = false;
  }
  else {
    FUN_10000f128(0,&DAT_1007821b0,&PTR__OBJC_CLASS___NSResponder_100746c20);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar2,unaff_x20);
  }
  return bVar1;
}

