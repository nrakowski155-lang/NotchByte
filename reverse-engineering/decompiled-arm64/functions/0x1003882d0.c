// rea decompile_all
// name: FUN_1003882d0
// address: 0x1003882d0
// body: available
// range: 0x1003882d0-0x100388343 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_1003882d0(long param_1,ulong param_2,ulong param_3)

{
  code *pcVar1;
  
  param_3 = param_3 >> 1;
  if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100388334);
    (*pcVar1)();
  }
  if (param_3 == param_2) {
    return 0;
  }
  if (param_3 - param_2 == 1) {
    if ((long)param_2 < (long)param_3) {
      return (ushort)*(byte *)(param_1 + param_2) << 8;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100388338);
    (*pcVar1)();
  }
  if (param_3 - param_2 != 2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10038833c);
    (*pcVar1)();
  }
  if ((long)param_2 < (long)param_3) {
    if ((long)(param_2 + 1) < (long)param_3) {
      return CONCAT11(*(undefined1 *)(param_1 + param_2),*(undefined1 *)(param_1 + param_2 + 1));
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100388344);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100388340);
  (*pcVar1)();
}

