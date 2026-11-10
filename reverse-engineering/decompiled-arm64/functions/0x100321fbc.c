// rea decompile_all
// name: FUN_100321fbc
// address: 0x100321fbc
// body: available
// range: 0x100321fbc-0x100322037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100321fbc(void)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)0x100;
  FUN_1002fc488();
  if (plVar1 != (long *)0x0) {
    *(undefined4 *)(plVar1 + 0x1f) = 1;
    FUN_10030a34c(plVar1 + 1);
    pcVar2 = FUN_100322038;
    FUN_1003099b8();
    *plVar1 = (long)pcVar2;
    FUN_100309a14();
    plVar1[0x1a] = (long)pcVar2;
    FUN_100326024();
    plVar1[0x1b] = (long)pcVar2;
    if (((*plVar1 == 0) || (plVar1[0x1a] == 0)) || (pcVar2 == (code *)0x0)) {
      FUN_100322044(plVar1);
      plVar1 = (long *)0x0;
    }
  }
  return plVar1;
}

