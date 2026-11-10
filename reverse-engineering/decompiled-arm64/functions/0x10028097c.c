// rea decompile_all
// name: FUN_10028097c
// address: 0x10028097c
// body: available
// range: 0x10028097c-0x100280a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10028097c(code *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  long *unaff_x20;
  long unaff_x21;
  long lVar5;
  long lVar6;
  
  lVar5 = unaff_x20[1];
  if (lVar5 < 1) {
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    lVar6 = *unaff_x20;
    while( true ) {
      uVar3 = 0xffffffffffffffcf;
      (*param_1)();
      if (unaff_x21 != 0) break;
      if ((uVar3 & 1) != 0) {
        do {
          lVar5 = lVar5 + -1;
          if (lVar5 <= lVar4) {
            return lVar4;
          }
          uVar3 = 0;
          (*param_1)();
        } while ((uVar3 & 1) != 0);
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100280a38);
          (*pcVar2)();
        }
        uVar1 = *(undefined1 *)(lVar6 + lVar4);
        *(undefined1 *)(lVar6 + lVar4) = *(undefined1 *)(lVar6 + lVar5);
        *(undefined1 *)(lVar6 + lVar5) = uVar1;
      }
      lVar4 = lVar4 + 1;
      if (lVar5 <= lVar4) {
        return lVar4;
      }
    }
  }
  return lVar4;
}

