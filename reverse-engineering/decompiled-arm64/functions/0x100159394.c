// rea decompile_all
// name: FUN_100159394
// address: 0x100159394
// body: available
// range: 0x100159394-0x100159423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015940c to 0x10059c760 /usr/lib/swift/libswiftCore.dylib::Swift::_stringCompareWithSmolCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100159394(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  bool bVar4;
  _StringGuts _Var5;
  
  _Var2.unknown = (undefined *)param_1[2];
  _Var5.unknown = (undefined *)param_1[3];
  puVar1 = (undefined *)param_2[2];
  puVar3 = (undefined *)param_2[3];
  if (((undefined *)*param_1 != (undefined *)*param_2 ||
       (undefined *)param_1[1] != (undefined *)param_2[1]) &&
     (bVar4 = Swift::_stringCompareWithSmolCheck
                        ((undefined *)*param_1,(undefined *)param_1[1],
                         (_StringComparisonResult)(__int8)(undefined *)*param_2), !bVar4)) {
    return false;
  }
  if (_Var2.unknown == puVar1 && _Var5.unknown == puVar3) {
    return true;
  }
  bVar4 = Swift::_stringCompareWithSmolCheck(_Var2,_Var5,(_StringComparisonResult)(__int8)puVar1);
  return bVar4;
}

