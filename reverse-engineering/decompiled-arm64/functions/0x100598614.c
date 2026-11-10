// rea decompile_all
// name: /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::Date::formatted
// address: 0x100598614
// body: available
// range: 0x100598614-0x10059861f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Foundation.Date.formatted(date: Foundation.Date.FormatStyle.DateStyle, time:
   Foundation.Date.FormatStyle.TimeStyle) -> Swift.String */

String Foundation::Date::formatted(DateStyle date,TimeStyle time,Date param_3)

{
  String SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010059861c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_formatted_1006fd860)();
  SVar1.bridgeObject = time.unknown;
  SVar1.str = date.unknown;
  return SVar1;
}

