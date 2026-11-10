// rea decompile_all
// name: FUN_10038a4b8
// address: 0x10038a4b8
// body: available
// range: 0x10038a4b8-0x10038a4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038a4b8(long *param_1)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long *unaff_x20;
  
  lVar2 = *(long *)(*unaff_x20 + 0x10);
  if (lVar2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    pcVar3 = (char *)(*unaff_x20 + 0x60);
    while (*pcVar3 != '\x02') {
      lVar1 = lVar1 + 1;
      pcVar3 = pcVar3 + 0x48;
      if (lVar2 == lVar1) {
        *param_1 = lVar2;
        return;
      }
    }
  }
  *param_1 = lVar1;
  return;
}

