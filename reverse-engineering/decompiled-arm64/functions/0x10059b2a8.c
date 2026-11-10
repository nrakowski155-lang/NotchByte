// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::Swift::String::index
// address: 0x10059b2a8
// body: available
// range: 0x10059b2a8-0x10059b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Swift.String.index(_: Swift.String.Index, offsetBy: Swift.Int) -> Swift.String.Index */

Index Swift::String::index(Index param_1,__int64 offsetBy,String param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00010059b2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_index_1007013d0)(param_1._byteNumber,offsetBy,param_3.str,param_3.bridgeObject);
  return (Index)param_1._byteNumber;
}

