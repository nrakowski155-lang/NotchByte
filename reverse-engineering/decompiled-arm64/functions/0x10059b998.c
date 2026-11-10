// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::Collection::get_underestimatedCount
// address: 0x10059b998
// body: available
// range: 0x10059b998-0x10059b9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in Swift):Swift.Collection.underestimatedCount.getter : Swift.Int */

__int64 (extension_Swift)::Swift::Collection::get_underestimatedCount(void)

{
  __int64 in_x0;
  
                    /* WARNING: Could not recover jumptable at 0x00010059b9a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_get_underestimatedCount_1007019e0)();
  return in_x0;
}

