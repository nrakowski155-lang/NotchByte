// rea decompile_all
// name: FUN_1001bccf4
// address: 0x1001bccf4
// body: available
// range: 0x1001bccf4-0x1001bcf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001bccf4(double param_1,double param_2,double param_3)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  FUN_1001bdf24();
  param_1 = param_1 / 95.05;
  if (param_1 <= 0.008856) {
    param_1 = param_1 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(param_1,0x3fd5555555555555);
  }
  param_2 = param_2 / 100.0;
  if (param_2 <= 0.008856) {
    param_2 = param_2 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(param_2,0x3fd5555555555555);
  }
  param_3 = param_3 / 108.9;
  if (param_3 <= 0.008856) {
    param_3 = param_3 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(param_3,0x3fd5555555555555);
  }
  dVar3 = (double)(long)((param_2 * 116.0 + -16.0) * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf30);
    (*pcVar1)();
  }
  if (dVar3 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf34);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf38);
    (*pcVar1)();
  }
  dVar2 = (double)(long)((param_1 - param_2) * 500.0 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf3c);
    (*pcVar1)();
  }
  if (dVar2 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf40);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf44);
    (*pcVar1)();
  }
  dVar2 = (double)(long)((param_2 - param_3) * 200.0 * 1000.0);
  if ((ulong)ABS(dVar2) < 0x7ff0000000000000) {
    if (dVar2 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf4c);
      (*pcVar1)();
    }
    if (dVar2 < 9.223372036854776e+18) {
      return (double)(long)dVar3 / 1000.0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf50);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bcf48);
  (*pcVar1)();
}

