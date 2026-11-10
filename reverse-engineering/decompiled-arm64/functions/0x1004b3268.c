// rea decompile_all
// name: FUN_1004b3268
// address: 0x1004b3268
// body: available
// range: 0x1004b3268-0x1004b330b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004b3308 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004b3268(Date param_1,ulong param_2)

{
  Date DVar1;
  NSDate *pNVar2;
  
                    /* WARNING: Load size is inaccurate */
  DVar1.unknown = *param_1.unknown;
  if ((param_2 & 1) == 0) {
    pNVar2 = Foundation::Date::_bridgeToObjectiveC(param_1);
    FUN_1004b30f4(DVar1.unknown,0xd00000000000001d,0x80000001005c3bc0,pNVar2);
  }
  else {
    pNVar2 = Foundation::Date::_bridgeToObjectiveC(DVar1);
    FUN_1004b30f4(DVar1.unknown,0xd00000000000001d,0x80000001005c3bc0,pNVar2);
  }
  return 0;
}

