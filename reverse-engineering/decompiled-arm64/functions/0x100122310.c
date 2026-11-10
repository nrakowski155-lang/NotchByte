// rea decompile_all
// name: FUN_100122310
// address: 0x100122310
// body: available
// range: 0x100122310-0x1001223bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100122310(void)

{
  code *pcVar1;
  double *unaff_x20;
  double dVar2;
  double dVar3;
  
  dVar2 = *unaff_x20 / (unaff_x20[5] + unaff_x20[6]);
  if (dVar2 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001223ac);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001223b0);
    (*pcVar1)();
  }
  dVar3 = unaff_x20[1] * (double)(long)dVar2;
  if ((0x7fefffffffffffff < (ulong)ABS(dVar2)) || (0x7fefffffffffffff < (ulong)ABS(dVar3))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001223b4);
    (*pcVar1)();
  }
  if (dVar3 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001223b8);
    (*pcVar1)();
  }
  if (dVar3 < 9.223372036854776e+18) {
    return (long)dVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001223bc);
  (*pcVar1)();
}

