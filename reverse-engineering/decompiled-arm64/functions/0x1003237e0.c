// rea decompile_all
// name: FUN_1003237e0
// address: 0x1003237e0
// body: available
// range: 0x1003237e0-0x100323857 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003237e0(long *param_1,long param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != (long *)0x0) {
    if (*(long *)(*param_1 + 0x20) == 0) {
      bVar1 = false;
    }
    else {
      if ((*(long *)(*(long *)(*param_1 + 0x20) + 8) != param_2) && (FUN_10029a224(), param_2 != 0))
      {
        FUN_1002994f0(*(undefined8 *)(*(long *)(*param_1 + 0x20) + 8));
        *(long *)(*(long *)(*param_1 + 0x20) + 8) = param_2;
      }
      bVar1 = param_2 != 0;
    }
  }
  return bVar1;
}

