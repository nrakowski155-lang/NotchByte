// rea decompile_all
// name: FUN_1001d6244
// address: 0x1001d6244
// body: available
// range: 0x1001d6244-0x1001d62fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d6244(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = 1;
  if ((param_1 != param_2) && (param_2 != 0)) {
    while( true ) {
      if (param_1 <= param_2) {
        return 0;
      }
      if (param_2 <= param_1 / 2) break;
      bVar2 = SBORROW8(param_1,param_2);
      param_2 = param_1 - param_2;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001d62f0);
        (*pcVar1)();
      }
      if (param_2 == param_1) {
        return 1;
      }
      if (param_2 == 0) {
        return 1;
      }
    }
    if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001d62f4);
      (*pcVar1)();
    }
    lVar3 = param_1 + -1;
    FUN_1001d6244(lVar3,param_2 + -1);
    lVar4 = param_1 * lVar3;
    if (SUB168(SEXT816(param_1) * SEXT816(lVar3),8) != lVar4 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001d62f8);
      (*pcVar1)();
    }
    if ((param_2 == -1) && (lVar4 == -0x8000000000000000)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001d62fc);
      (*pcVar1)();
    }
    lVar3 = 0;
    if (param_2 != 0) {
      lVar3 = lVar4 / param_2;
    }
  }
  return lVar3;
}

