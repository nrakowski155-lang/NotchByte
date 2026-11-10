// rea decompile_all
// name: FUN_100558574
// address: 0x100558574
// body: available
// range: 0x100558574-0x100558607 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100558604 to 0x10059c760 /usr/lib/swift/libswiftCore.dylib::Swift::_stringCompareWithSmolCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100558574(_StringGuts param_1,_StringGuts param_2,_StringGuts param_3,_StringGuts param_4,
                  undefined *param_5,undefined *param_6,undefined *param_7,undefined *param_8)

{
  bool bVar1;
  
  if (((param_1.unknown != param_5) || (param_2.unknown != param_6)) &&
     (bVar1 = Swift::_stringCompareWithSmolCheck
                        (param_1,param_2,(_StringComparisonResult)(__int8)param_5), !bVar1)) {
    return false;
  }
  if ((param_3.unknown == param_7) && (param_4.unknown == param_8)) {
    return true;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck
                    (param_3,param_4,(_StringComparisonResult)(__int8)param_7);
  return bVar1;
}

