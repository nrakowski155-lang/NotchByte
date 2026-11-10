// rea decompile_all
// name: FUN_1005278ec
// address: 0x1005278ec
// body: available
// range: 0x1005278ec-0x10052796f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10052796c to 0x10059c4e4 /usr/lib/swift/libswiftCore.dylib::(extension_Swift)::Swift::_SwiftNewtypeWrapper::$_toCustomAnyHashable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005278ec(void)

{
  FUN_100002a04(&DAT_10077fdc8,FUN_100527f58,&TargetProtocolConformanceDescriptor_10067d048);
  FUN_100002a04(&DAT_10077fdd0,FUN_100527f58,&TargetProtocolConformanceDescriptor_10067cf9c);
  (extension_Swift)::Swift::_SwiftNewtypeWrapper::__toCustomAnyHashable();
  return;
}

