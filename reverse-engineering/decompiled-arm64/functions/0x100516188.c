// rea decompile_all
// name: FUN_100516188
// address: 0x100516188
// body: available
// range: 0x100516188-0x100516203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100516188(ulong param_1,ulong param_2,_StringGuts param_3,Range<__int64> param_4,
                  ulong param_5,ulong param_6,undefined *param_7,undefined *param_8)

{
  bool bVar1;
  
  if ((((param_3.unknown == param_7) && (param_4.unknown == param_8)) &&
      ((undefined *)(param_1 >> 0x10) == (undefined *)(param_5 >> 0x10))) &&
     ((undefined *)(param_2 >> 0x10) == (undefined *)(param_6 >> 0x10))) {
    return true;
  }
  bVar1 = Swift::_stringCompareInternal
                    (param_3,param_4,(undefined *)(param_1 >> 0x10),(undefined *)(param_2 >> 0x10),
                     (_StringComparisonResult)(__int8)param_7);
  return bVar1;
}

