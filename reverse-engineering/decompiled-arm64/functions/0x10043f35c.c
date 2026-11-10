// rea decompile_all
// name: FUN_10043f35c
// address: 0x10043f35c
// body: available
// range: 0x10043f35c-0x10043f3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10043f35c(long param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  
  uVar2 = param_1 - 1;
  if (SBORROW8(param_1,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10043f3a0);
    (*pcVar3)();
  }
  if (param_1 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10043f3a4);
    (*pcVar3)();
  }
  if ((uVar2 & 0x1fffffffffffffff) >> 0x3c != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10043f3a8);
    (*pcVar3)();
  }
  if ((uVar2 & 0x1fffffffffffffff) >> 0x1d == 0) {
    uVar1 = 0;
    if (uVar2 * 8 < 0x20) {
      uVar1 = param_2 >> (ulong)((uint)(uVar2 * 8) & 0x18);
    }
    return uVar1;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10043f3ac);
  (*pcVar3)();
}

