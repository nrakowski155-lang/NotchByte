// rea decompile_all
// name: FUN_10043f1c8
// address: 0x10043f1c8
// body: available
// range: 0x10043f1c8-0x10043f263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10043f1c8(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  
  uVar4 = param_1 - 1;
  if (SBORROW8(param_1,1)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10043f258);
    (*pcVar5)();
  }
  if (param_1 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10043f25c);
    (*pcVar5)();
  }
  uVar6 = uVar4 * 8;
  if ((long)uVar6 < -0x8000) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10043f260);
    (*pcVar5)();
  }
  if ((long)uVar6 < 0x8000) {
    uVar3 = -(uVar4 >> 0xc & 1);
    if ((uVar3 & 0xffffffffffff0000 | (uVar4 & 0x1fff) << 3) - 0x11 < 0xffffffffffffffdf) {
      return 0;
    }
    uVar2 = 0;
    if (uVar4 << 0x33 != 0x10000000000000) {
      uVar2 = (param_2 & 0xffff) >> (uVar6 & 8);
    }
    uVar1 = 0;
    if (uVar4 << 0x33 != -0x10000000000000) {
      uVar1 = param_2 << (ulong)(-(int)((uVar4 & 0x1fff) << 3) & 8);
    }
    if ((uVar3 & 0x8000000000000000) != 0) {
      uVar2 = uVar1;
    }
    return uVar2;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10043f264);
  (*pcVar5)();
}

