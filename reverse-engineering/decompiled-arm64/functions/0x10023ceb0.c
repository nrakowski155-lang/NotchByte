// rea decompile_all
// name: FUN_10023ceb0
// address: 0x10023ceb0
// body: available
// range: 0x10023ceb0-0x10023cee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023ceb0(undefined8 *param_1,UnsafeBufferPointer<__int8> param_2,long param_3,
                  void *param_4)

{
  char *pcVar1;
  String SVar2;
  tuple2_conflict1 tVar3;
  
  pcVar1 = (char *)0x0;
  if (param_2.unknown != (undefined *)0x0) {
    pcVar1 = (char *)(param_3 - (long)param_2.unknown);
  }
  SVar2.bridgeObject = param_4;
  SVar2.str = pcVar1;
  tVar3 = Swift::String::_fromUTF8Repairing(param_2,SVar2);
  *param_1 = tVar3.result.str;
  param_1[1] = tVar3.result.bridgeObject;
  return;
}

