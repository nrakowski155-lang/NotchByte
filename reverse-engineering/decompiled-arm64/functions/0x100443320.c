// rea decompile_all
// name: FUN_100443320
// address: 0x100443320
// body: available
// range: 0x100443320-0x100443387 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100443320(long *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  
  if ((param_2 & 1) == 0) {
    lVar7 = *param_1;
    uVar2 = *(ulong *)(lVar7 + 0x10);
    uVar5 = *(ulong *)(lVar7 + 0x18) >> 1;
    if (uVar2 != uVar5) {
      if ((long)uVar5 <= (long)uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100443380);
        (*pcVar3)();
      }
      if (*(char *)(*(long *)(lVar7 + 8) + uVar2) < '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100443384);
        (*pcVar3)();
      }
      uVar1 = uVar2 + 1;
      if (uVar1 != uVar5) {
        if ((long)uVar5 <= (long)uVar1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100443388);
          (*pcVar3)();
        }
        lVar4 = ~uVar2 + uVar5;
        pcVar6 = (char *)(*(long *)(lVar7 + 8) + uVar1);
        do {
          if (*pcVar6 < '\0') {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10044337c);
            (*pcVar3)();
          }
          lVar4 = lVar4 + -1;
          pcVar6 = pcVar6 + 1;
        } while (lVar4 != 0);
      }
    }
  }
  return;
}

