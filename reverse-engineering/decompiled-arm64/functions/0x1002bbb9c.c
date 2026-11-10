// rea decompile_all
// name: FUN_1002bbb9c
// address: 0x1002bbb9c
// body: available
// range: 0x1002bbb9c-0x1002bbbff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002bbb9c(long param_1,long param_2)

{
  code *pcVar1;
  
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(long *)(param_1 + 0x10) + 0xa0), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0x198;
  *(long *)(param_1 + 8) = param_2;
  *(undefined4 **)(param_1 + 0x10) = &DAT_100722760;
  if (param_2 != 0) {
    FUN_1002db558(param_2);
  }
  return param_2 != 0;
}

