// rea decompile_all
// name: /System/Library/Frameworks/_SwiftData_SwiftUI.framework/Versions/A/_SwiftData_SwiftUI::_SwiftData_SwiftUI::Query::$init
// address: 0x100597e28
// body: available
// range: 0x100597e28-0x100597e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* _SwiftData_SwiftUI.Query.init<A where B == [A], A1: Swift.Comparable>(filter:
   Foundation.Predicate<Pack{A}>?, sort: Swift.KeyPath<A, A1>, order: Foundation.SortOrder,
   transaction: SwiftUI.Transaction?) -> _SwiftData_SwiftUI.Query<A, [A]> */

Query<undefined,Array<undefined>> _SwiftData_SwiftUI::Query::_init(SortOrder filter)

{
  Query<undefined,Array<undefined>> QVar1;
  
  QVar1.unknown = (undefined *)(ulong)(byte)filter.value;
                    /* WARNING: Could not recover jumptable at 0x000100597e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__init_100700f98)();
  return (Query<undefined,Array<undefined>>)QVar1.unknown;
}

