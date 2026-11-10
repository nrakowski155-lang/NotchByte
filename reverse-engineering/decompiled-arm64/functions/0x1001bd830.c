// rea decompile_all
// name: FUN_1001bd830
// address: 0x1001bd830
// body: available
// range: 0x1001bd830-0x1001bd8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1001bd830(double param_1)

{
  ID IVar1;
  double dVar2;
  double dVar3;
  
  IVar1 = NSColor::whiteColor((ID)&_OBJC_CLASS___NSColor,"whiteColor");
  dVar2 = 1.0;
  if (param_1 <= 1.0) {
    dVar2 = param_1;
  }
  dVar3 = 0.0;
  if (0.0 < dVar2) {
    dVar3 = dVar2;
  }
  FUN_1001bd748(dVar3,IVar1);
  return IVar1;
}

