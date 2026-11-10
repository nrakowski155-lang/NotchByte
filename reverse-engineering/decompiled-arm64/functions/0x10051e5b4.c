// rea decompile_all
// name: FUN_10051e5b4
// address: 0x10051e5b4
// body: available
// range: 0x10051e5b4-0x10051e6af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10051e5b4(void)

{
  code *pcVar1;
  NSString *pNVar2;
  NSArray *pNVar3;
  ID IVar4;
  ID IVar5;
  long unaff_x20;
  
  IVar5 = *(ID *)(unaff_x20 + 0x30);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar3 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  IVar5 = _objc_msgSend(IVar5,"invokeMethod:withArguments:",pNVar2,pNVar3);
  if (IVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10051e6ac);
    (*pcVar1)();
  }
  IVar5 = _objc_msgSend(IVar5,"toArray");
  if (IVar5 != 0) {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar4 = IVar5;
    FUN_10051cefc(IVar5);
    _swift_bridgeObjectRelease(IVar5);
    return IVar4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10051e6b0);
  (*pcVar1)();
}

