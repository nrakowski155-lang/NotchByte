// rea decompile_all
// name: FUN_100323a9c
// address: 0x100323a9c
// body: available
// range: 0x100323a9c-0x100323acf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100323a9c(int param_1)

{
  int *piVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    piVar1 = (int *)((long)&DAT_10072e968 + lVar3);
    if (*piVar1 == param_1) break;
    bVar2 = lVar3 != 0x78;
    lVar3 = lVar3 + 0x18;
  } while (bVar2);
  return *piVar1 == param_1;
}

