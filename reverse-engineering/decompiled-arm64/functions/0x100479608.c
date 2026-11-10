// rea decompile_all
// name: FUN_100479608
// address: 0x100479608
// body: available
// range: 0x100479608-0x1004796f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_100479608(void)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  
  IVar2 = NSAppleEventManager::sharedAppleEventManager
                    ((ID)&_OBJC_CLASS___NSAppleEventManager,"sharedAppleEventManager");
  IVar2 = NSAppleEventManager::currentAppleEvent(IVar2,"currentAppleEvent");
  if (((IVar2 == 0) ||
      (IVar3 = NSAppleEventManager::eventID(IVar2,"eventID"), (int)IVar3 != 0x6f617070)) ||
     (IVar2 = NSAppleEventManager::paramDescriptorForKeyword_
                        (IVar2,"paramDescriptorForKeyword:",0x70726474), IVar2 == 0)) {
    bVar1 = false;
  }
  else {
    IVar2 = NSAppleEventManager::enumCodeValue(IVar2,"enumCodeValue");
    bVar1 = (int)IVar2 == 0x6c676974;
  }
  return bVar1;
}

