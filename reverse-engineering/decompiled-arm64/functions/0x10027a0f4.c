// rea decompile_all
// name: FUN_10027a0f4
// address: 0x10027a0f4
// body: available
// range: 0x10027a0f4-0x10027a183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10027a0f4(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  long lVar1;
  byte bVar2;
  
  lVar1 = 0;
  if (param_1 != (byte *)0x0) {
    lVar1 = (long)param_2 - (long)param_1;
  }
  if (param_3 == (byte *)0x0) {
    if (lVar1 != 0) {
      return false;
    }
  }
  else if (lVar1 != (long)param_4 - (long)param_3) {
    return false;
  }
  if ((((param_1 == (byte *)0x0) || (param_2 == param_1)) || (param_3 == (byte *)0x0)) ||
     (param_4 == param_3)) {
    bVar2 = 0;
  }
  else {
    bVar2 = *param_3 ^ *param_1;
    while ((param_1 = param_1 + 1, param_1 != param_2 && (param_3 = param_3 + 1, param_3 != param_4)
           )) {
      bVar2 = *param_3 ^ *param_1 | bVar2;
    }
  }
  return bVar2 == 0;
}

