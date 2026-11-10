// rea decompile_all
// name: FUN_1001cd448
// address: 0x1001cd448
// body: available
// range: 0x1001cd448-0x1001cd493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001cd448(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long unaff_x20;
  
  lVar3 = *(long *)(unaff_x20 + *(int *)(param_2 + 0x24));
  if (lVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001cd48c);
    (*pcVar2)();
  }
  lVar5 = *(long *)(unaff_x20 + *(int *)(param_2 + 0x28));
  if (lVar5 != -0x8000000000000000 || lVar3 != -1) {
    lVar1 = 0;
    if (lVar3 != 0) {
      lVar1 = lVar5 / lVar3;
    }
    uVar4 = (ulong)(param_1 < lVar5 - lVar1 * lVar3);
    if (!SCARRY8(lVar1,uVar4)) {
      return lVar1 + uVar4;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001cd490);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001cd494);
  (*pcVar2)();
}

