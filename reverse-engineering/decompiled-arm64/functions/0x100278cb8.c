// rea decompile_all
// name: FUN_100278cb8
// address: 0x100278cb8
// body: available
// range: 0x100278cb8-0x100278d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100278cb8(undefined8 *param_1,undefined8 param_2,long param_3,ulong param_4,ulong param_5,
                  long param_6)

{
  code *pcVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  
  uVar2 = param_5 >> 1;
  if (uVar2 != param_4) {
    plVar3 = (long *)(param_3 + param_4 * 0x60 + 0x10);
    uVar4 = param_4;
    do {
      if ((long)uVar2 <= (long)uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100278d24);
        (*pcVar1)();
      }
      if (*plVar3 <= param_6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100278d28);
        (*pcVar1)();
      }
      uVar4 = uVar4 + 1;
      plVar3 = plVar3 + 0xc;
    } while (uVar2 != uVar4);
    if (*(long *)(param_3 + param_4 * 0x60 + 0x10) != param_6 + 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100278d2c);
      (*pcVar1)();
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  return;
}

