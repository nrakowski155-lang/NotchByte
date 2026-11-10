// rea decompile_all
// name: FUN_100291da0
// address: 0x100291da0
// body: available
// range: 0x100291da0-0x100291e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100291da0(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  code *pcVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong local_38;
  
  if (0 < param_1) {
    lVar4 = (long)param_3 - (long)param_2;
    lVar2 = 0;
    if (param_2 != (undefined1 *)0x0) {
      lVar2 = lVar4;
    }
    if (lVar2 < param_1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100291e68);
      (*pcVar1)();
    }
    if ((param_2 != (undefined1 *)0x0) && (8 < lVar4)) {
      puVar3 = (ulong *)(param_2 + -8);
      do {
        lVar2 = lVar4;
        local_38 = 0;
        _swift_stdlib_random(&local_38,8);
        puVar3 = puVar3 + 1;
        *puVar3 = local_38;
        lVar4 = lVar2 + -8;
        param_2 = param_2 + 8;
      } while (8 < lVar4);
      param_3 = (undefined1 *)((long)puVar3 + lVar2);
    }
    local_38 = 0;
    _swift_stdlib_random(&local_38,8);
    if (param_2 != (undefined1 *)0x0) {
      lVar2 = (long)param_3 - (long)param_2;
      for (; 0 < lVar2; lVar2 = lVar2 + -1) {
        *param_2 = (char)local_38;
        local_38 = local_38 >> 8;
        param_2 = param_2 + 1;
      }
    }
  }
  return;
}

