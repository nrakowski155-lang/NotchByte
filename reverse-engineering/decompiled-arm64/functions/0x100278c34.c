// rea decompile_all
// name: FUN_100278c34
// address: 0x100278c34
// body: available
// range: 0x100278c34-0x100278cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100278c34(undefined8 param_1,long param_2,ulong param_3,ulong param_4,long param_5)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  
  param_4 = param_4 >> 1;
  uVar3 = param_3;
  if (param_4 != param_3) {
    plVar4 = (long *)(param_2 + param_3 * 0x60 + 0x10);
    uVar2 = param_3;
    do {
      if ((long)param_4 <= (long)uVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100278ca8);
        (*pcVar1)();
      }
      uVar3 = uVar2;
      if (*plVar4 <= *(long *)(param_5 + 0x10)) break;
      uVar2 = uVar2 + 1;
      plVar4 = plVar4 + 0xc;
      uVar3 = param_4;
    } while (param_4 != uVar2);
    if ((long)uVar3 < (long)param_3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100278cac);
      (*pcVar1)();
    }
  }
  if ((long)param_4 < (long)param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100278cb0);
    (*pcVar1)();
  }
  if ((long)param_4 < (long)uVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100278cb4);
    (*pcVar1)();
  }
  if ((long)uVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100278cb8);
    (*pcVar1)();
  }
  return;
}

