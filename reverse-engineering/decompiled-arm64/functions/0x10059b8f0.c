// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::RandomAccessCollection::$get_indices
// address: 0x10059b8f0
// body: available
// range: 0x10059b8f0-0x10059b8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* (extension in Swift):Swift.RandomAccessCollection< where A.Index: Swift.Strideable, A.Indices ==
   Swift.Range<A.Index>, A.Index.Stride == Swift.Int>.indices.getter : Swift.Range<A.Index> */

Range<(extension_in_Swift):Swift_RandomAccessCollection<_where_A_Index:_Swift_Strideable,A_Indices____Swift_Range<A_Index>,A_Index_Stride____Swift_Int>_indices_getter_:_Swift_Range<A_Index>>
 (extension_Swift)::Swift::RandomAccessCollection::_get_indices(void)

{
  Range<(extension_in_Swift):Swift_RandomAccessCollection<_where_A_Index:_Swift_Strideable,A_Indices____Swift_Range<A_Index>,A_Index_Stride____Swift_Int>_indices_getter_:_Swift_Range<A_Index>>
  in_x0;
  
                    /* WARNING: Could not recover jumptable at 0x00010059b8f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__get_indices_100701958)();
  return (Range<(extension_in_Swift):Swift_RandomAccessCollection<_where_A_Index:_Swift_Strideable,A_Indices____Swift_Range<A_Index>,A_Index_Stride____Swift_Int>_indices_getter_:_Swift_Range<A_Index>>
          )in_x0.unknown;
}

