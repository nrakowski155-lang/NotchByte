// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::Sequence::$_copyToContiguousArray
// address: 0x1001c5730
// body: available
// range: 0x1001c5730-0x1001c5733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001c5730 to 0x10059b44c /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::Sequence::$_copyToContiguousArray (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ContiguousArray<(extension_in_Swift):Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
 (extension_Swift)::Swift::Sequence::__copyToContiguousArray(void)

{
  ContiguousArray<(extension_in_Swift):Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
  CVar1;
  
  CVar1 = __copyToContiguousArray();
  return (ContiguousArray<(extension_in_Swift):Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
          )CVar1.unknown;
}

