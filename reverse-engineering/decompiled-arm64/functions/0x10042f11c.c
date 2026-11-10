// rea decompile_all
// name: FUN_10042f11c
// address: 0x10042f11c
// body: available
// range: 0x10042f11c-0x10042f18b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10042f188 to 0x10059c328 /usr/lib/swift/libswiftCore.dylib::Swift::LazyMapSequence::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042f11c(void)

{
  Iterator IVar1;
  
  FUN_1001d5f9c(&DAT_100776cf0);
  Swift::Result::typeMetadataAccessor();
  FUN_100431eec();
  IVar1 = Swift::LazyMapSequence::Iterator::typeMetadataAccessor();
  Swift::LazyMapSequence::Iterator::_next(IVar1);
  return;
}

