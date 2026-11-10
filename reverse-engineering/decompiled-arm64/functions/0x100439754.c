// rea decompile_all
// name: FUN_100439754
// address: 0x100439754
// body: available
// range: 0x100439754-0x1004397bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100439754(long param_1,long param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  
  if ((param_2 < param_1) || (param_1 <= param_3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004397b0);
    (*pcVar2)();
  }
  if (param_1 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004397b4);
    (*pcVar2)();
  }
  lVar4 = (param_1 + -1) * 8;
  if (-0x81 < lVar4) {
    if (lVar4 < 0x80) {
      uVar3 = param_1 + -1 << 0x3b;
      if (uVar3 != 0) {
        param_4 = 0;
      }
      uVar1 = 0;
      if (uVar3 < 0x800000000000001) {
        uVar1 = param_4;
      }
      return uVar1;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004397bc);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004397b8);
  (*pcVar2)();
}

