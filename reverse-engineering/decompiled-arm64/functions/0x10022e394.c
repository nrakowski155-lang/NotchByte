// rea decompile_all
// name: FUN_10022e394
// address: 0x10022e394
// body: available
// range: 0x10022e394-0x10022e3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10022e394(long param_1)

{
  double dVar1;
  code *pcVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  dVar3 = (double)param_1;
  if (9.223372036854776e+18 <= dVar3) {
    return ZEXT816(1) << 0x40;
  }
  if ((((ulong)dVar3 ^ 0xffffffffffffffff) & 0x7ff0000000000000) != 0) {
    if (-9.223372036854778e+18 < dVar3) {
      dVar1 = 0.0;
      if ((long)dVar3 == param_1) {
        dVar1 = dVar3;
      }
      auVar4[8] = (long)dVar3 != param_1;
      auVar4._0_8_ = dVar1;
      auVar4._9_7_ = 0;
      return auVar4;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10022e3f4);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10022e3f0);
  (*pcVar2)();
}

