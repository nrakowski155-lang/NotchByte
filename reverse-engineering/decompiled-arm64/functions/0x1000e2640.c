// rea decompile_all
// name: FUN_1000e2640
// address: 0x1000e2640
// body: available
// range: 0x1000e2640-0x1000e269b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1000e2640(long param_1,uint param_2,double param_3,uint param_4,long param_5,uint param_6,
             double param_7,uint param_8)

{
  if ((((param_1 == param_5) && (param_2 = param_2 ^ param_6, (param_2 & 1) == 0)) &&
      ((param_2 >> 8 & 1) == 0)) && ((param_2 >> 0x10 & 1) == 0)) {
    if ((param_4 & 1) == 0) {
      if (((param_8 & 1) == 0) && (param_3 == param_7)) {
        return 1;
      }
    }
    else if ((param_8 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

