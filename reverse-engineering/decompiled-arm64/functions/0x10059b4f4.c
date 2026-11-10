// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::Swift::RangeExpression::$relative
// address: 0x10059b4f4
// body: available
// range: 0x10059b4f4-0x10059b4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* dispatch thunk of Swift.RangeExpression.relative<A where A1: Swift.Collection, A.Bound ==
   A1.Index>(to: A1) -> Swift.Range<A.Bound> */

Range<dispatch_thunk_of_Swift_RangeExpression_relative<A_where_A1:_Swift_Collection,A_Bound____A1_Index>(to:_A1)__>_Swift_Range<A_Bound>>
 Swift::RangeExpression::_relative
           (Range<dispatch_thunk_of_Swift_RangeExpression_relative<A_where_A1:_Swift_Collection,A_Bound____A1_Index>(to:_A1)__>_Swift_Range<A_Bound>>
            param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010059b4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__relative_1007015e8)();
  return (Range<dispatch_thunk_of_Swift_RangeExpression_relative<A_where_A1:_Swift_Collection,A_Bound____A1_Index>(to:_A1)__>_Swift_Range<A_Bound>>
          )param_1.unknown;
}

