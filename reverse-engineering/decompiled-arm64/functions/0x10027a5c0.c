// rea decompile_all
// name: thunk_FUN_1001ac288
// address: 0x10027a5c0
// body: available
// range: 0x10027a5c0-0x10027a5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool thunk_FUN_1001ac288(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  lVar4 = *(long *)(param_2 + 0x10);
  if (lVar4 != 0) {
    if (*(long *)(param_2 + 0x20) == param_1) {
      return true;
    }
    if (lVar4 != 1) {
      lVar6 = 1;
      plVar5 = (long *)(param_2 + 0x28);
      do {
        lVar1 = lVar6 + 1;
        if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1001ac2ec);
          (*pcVar2)();
        }
        lVar3 = *plVar5;
        lVar6 = lVar6 + 1;
        plVar5 = plVar5 + 1;
      } while (lVar3 != param_1 && lVar1 != lVar4);
      return lVar3 == param_1;
    }
  }
  return false;
}

