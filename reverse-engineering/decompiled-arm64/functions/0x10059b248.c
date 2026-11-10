// rea decompile_all
// name: /usr/lib/swift/libswiftCore.dylib::Swift::String::_fromUTF8Repairing
// address: 0x10059b248
// body: available
// range: 0x10059b248-0x10059b253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* static Swift.String._fromUTF8Repairing(Swift.UnsafeBufferPointer<Swift.UInt8>) -> (result:
   Swift.String, repairsMade: Swift.Bool) */

tuple2_conflict1
Swift::String::_fromUTF8Repairing(UnsafeBufferPointer<__int8> param_1,String param_2)

{
  char *pcVar1;
  void *pvVar2;
  tuple2_conflict1 tVar3;
  
  pvVar2 = param_2.bridgeObject;
  pcVar1 = param_2.str;
                    /* WARNING: Could not recover jumptable at 0x00010059b250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__fromUTF8Repairing_100701388)();
  tVar3.result.bridgeObject = pcVar1;
  tVar3.result.str = param_1.unknown;
  tVar3._16_8_ = pvVar2;
  return tVar3;
}

