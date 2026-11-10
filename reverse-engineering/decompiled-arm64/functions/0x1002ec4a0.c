// rea decompile_all
// name: FUN_1002ec4a0
// address: 0x1002ec4a0
// body: available
// range: 0x1002ec4a0-0x1002ec4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002ec4a0(void)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x18;
  FUN_1002fc488();
  if (plVar1 != (long *)0x0) {
    plVar2 = plVar1;
    FUN_1002c7d78();
    *plVar1 = (long)plVar2;
    if (plVar2 != (long *)0x0) {
      FUN_1002c7d78();
      plVar1[1] = (long)plVar2;
      if (plVar2 != (long *)0x0) {
        *(undefined4 *)(plVar1 + 2) = 0x1f;
        return plVar1;
      }
    }
    FUN_1002ec4fc(plVar1);
  }
  return (long *)0x0;
}

