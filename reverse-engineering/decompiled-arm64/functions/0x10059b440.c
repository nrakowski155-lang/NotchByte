// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::Sequence::$_copyContents
// address: 0x10059b440
// body: available
// range: 0x10059b440-0x10059b44b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in Swift):Swift.Sequence._copyContents(initializing:
   Swift.UnsafeMutableBufferPointer<A.Element>) -> (A.Iterator, Swift.Int) */

tuple2_conflict2
(extension_Swift)::Swift::Sequence::__copyContents
          (UnsafeMutableBufferPointer<(extension_in_Swift):Swift_Sequence__copyContents(initializing:_Swift_UnsafeMutableBufferPointer<A_Element>)__>__A_Iterator_Swift_Int_>
           initializing)

{
                    /* WARNING: Could not recover jumptable at 0x00010059b448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___copyContents_100701560)();
  return (tuple2_conflict2)initializing.unknown;
}

