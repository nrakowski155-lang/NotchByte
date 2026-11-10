// rea decompile_all
// name: entry
// address: 0x100002500
// body: available
// range: 0x100002500-0x10000258b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 entry(void)

{
  __int32 _Var1;
  ID IVar2;
  UnsafeMutablePointer<static_Swift_CommandLine_unsafeArgv_getter_:_Swift_UnsafeMutablePointer<Swift_UnsafeMutablePointer<Swift_Int8>_>>
  UVar3;
  
  IVar2 = 0;
  FUN_10015d020();
  _objc_allocWithZone();
  DAT_100782a50 = _objc_msgSend(IVar2,"init");
  DAT_100782a58 =
       NSApplication::sharedApplication((ID)&_OBJC_CLASS___NSApplication,"sharedApplication");
  IVar2 = NSApplication::setDelegate_(DAT_100782a58,"setDelegate:",DAT_100782a50);
  _Var1 = Swift::CommandLine::get_argc((CommandLine)(__int8)IVar2);
  UVar3 = Swift::CommandLine::_get_unsafeArgv((CommandLine)(__int8)_Var1);
  AppKit::_NSApplicationMain
            (_Var1,(UnsafeMutablePointer<AppKit_NSApplicationMain(Swift_Int32,Swift_UnsafeMutablePointer<Swift_UnsafeMutablePointer<Swift_Int8>_>)__>_Swift_Int32>
                    )UVar3.unknown);
  return 0;
}

