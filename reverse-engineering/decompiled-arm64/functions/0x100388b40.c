// rea decompile_all
// name: FUN_100388b40
// address: 0x100388b40
// body: available
// range: 0x100388b40-0x100388bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100388b40(long param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    lVar5 = 0;
LAB_100388b70:
    if (lVar5 != lVar4) {
      lVar3 = 1;
      while( true ) {
        if (lVar4 < lVar5) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100388bf0);
          (*pcVar1)();
        }
        if (lVar5 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100388bf4);
          (*pcVar1)();
        }
        if (lVar4 <= lVar5) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100388bf8);
          (*pcVar1)();
        }
        lVar6 = lVar5 + 1;
        if (lVar6 == lVar4) break;
        pcVar7 = (char *)(param_1 + 0xa8 + lVar5 * 0x48);
        while( true ) {
          if (lVar4 <= lVar6) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100388bec);
            (*pcVar1)();
          }
          if (*pcVar7 == '\x02') break;
          lVar6 = lVar6 + 1;
          pcVar7 = pcVar7 + 0x48;
          if (lVar4 == lVar6) {
            return lVar3;
          }
        }
        bVar2 = SCARRY8(lVar3,1);
        lVar3 = lVar3 + 1;
        lVar5 = lVar6;
        if (bVar2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100388be8);
          (*pcVar1)();
        }
      }
      return lVar3;
    }
  }
  else {
    lVar5 = 0;
    pcVar7 = (char *)(param_1 + 0x60);
    do {
      if (*pcVar7 == '\x02') goto LAB_100388b70;
      lVar5 = lVar5 + 1;
      pcVar7 = pcVar7 + 0x48;
    } while (lVar4 != lVar5);
  }
  return 0;
}

