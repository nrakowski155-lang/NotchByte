// rea decompile_all
// name: thunk_FUN_1004397bc
// address: 0x100439a4c
// body: available
// range: 0x100439a4c-0x100439a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 thunk_FUN_1004397bc(long param_1,long param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  if ((param_2 < param_1) || (param_1 <= param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100439804);
    (*pcVar1)();
  }
  if (param_1 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100439808);
    (*pcVar1)();
  }
  uVar2 = param_1 * 8 - 8;
  if (-1 < (long)uVar2) {
    uVar3 = (undefined4)(param_4 >> (uVar2 & 0x38));
    if (0x3f < uVar2) {
      uVar3 = 0;
    }
    return uVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10043980c);
  (*pcVar1)();
}

