// rea decompile_all
// name: FUN_10022ec24
// address: 0x10022ec24
// body: available
// range: 0x10022ec24-0x10022ec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10022ec24(long param_1)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  float fVar4;
  
  fVar4 = (float)param_1;
  if (9.223372e+18 <= fVar4) {
    bVar2 = true;
    uVar3 = 0;
  }
  else {
    if ((((uint)fVar4 ^ 0xffffffff) & 0x7f800000) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10022ec90);
      (*pcVar1)();
    }
    if (fVar4 <= -9.223373e+18) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10022ec94);
      (*pcVar1)();
    }
    bVar2 = (long)fVar4 != param_1;
    uVar3 = 0;
    if (!bVar2) {
      uVar3 = (ulong)(uint)fVar4;
    }
  }
  return uVar3 | (ulong)bVar2 << 0x20;
}

