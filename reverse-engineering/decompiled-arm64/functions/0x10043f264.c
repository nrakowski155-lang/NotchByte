// rea decompile_all
// name: FUN_10043f264
// address: 0x10043f264
// body: available
// range: 0x10043f264-0x10043f307 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10043f264(long param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  
  uVar3 = param_1 - 1;
  if (SBORROW8(param_1,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10043f2dc);
    (*pcVar4)();
  }
  if (param_1 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10043f2e0);
    (*pcVar4)();
  }
  lVar5 = uVar3 * 8;
  if (lVar5 < -0x80000000) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10043f2e4);
    (*pcVar4)();
  }
  if (lVar5 < 0x80000000) {
    uVar2 = -(uVar3 >> 0x1c & 1) & 0xffffffff00000000;
    uVar6 = uVar2 | (uVar3 & 0x1fffffff) << 3;
    if ((-0x21 < (long)uVar6) && ((long)uVar6 < 0x21)) {
      if ((long)uVar2 < 0) {
        uVar1 = 0;
        if (uVar3 << 0x23 != -0x2000000000) {
          uVar1 = param_2 << (ulong)(-(int)((uVar3 & 0x1fffffff) << 3) & 0x18);
        }
        return uVar1;
      }
      if (uVar3 << 0x23 != 0x2000000000) {
        return param_2 >> (ulong)((uint)lVar5 & 0x18);
      }
    }
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10043f2e8);
  (*pcVar4)();
}

