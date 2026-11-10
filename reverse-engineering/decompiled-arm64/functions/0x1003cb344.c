// rea decompile_all
// name: FUN_1003cb344
// address: 0x1003cb344
// body: available
// range: 0x1003cb344-0x1003cb3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003cb390 to 0x10059c760 /usr/lib/swift/libswiftCore.dylib::Swift::_stringCompareWithSmolCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003cb3ac to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003cb344(undefined8 *param_1,long *param_2)

{
  bool bVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  
  _Var2.unknown = (undefined *)*param_1;
  _Var3.unknown = (undefined *)param_1[1];
  if (*(char *)(param_1 + 4) == '\0') {
    if ((char)param_2[4] == '\0') {
LAB_1003cb37c:
      if ((undefined *)*param_2 != _Var2.unknown || _Var3.unknown != (undefined *)param_2[1]) {
        bVar1 = Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var3,(_StringComparisonResult)(__int8)(undefined *)*param_2);
        return (undefined *)(ulong)bVar1;
      }
      return (undefined *)0x1;
    }
  }
  else if (*(char *)(param_1 + 4) == '\x01') {
    if ((char)param_2[4] == '\x01') goto LAB_1003cb37c;
  }
  else if ((char)param_2[4] == '\x02') {
    FUN_10034dfa0(_Var2.unknown,_Var3.unknown,param_1[2],param_1[3],*param_2,param_2[1],param_2[2],
                  param_2[3]);
    return _Var2.unknown;
  }
  return (undefined *)0x0;
}

