// rea decompile_all
// name: FUN_100438820
// address: 0x100438820
// body: available
// range: 0x100438820-0x10043886b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100438820(undefined8 param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  
  if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100438864);
    (*pcVar1)();
  }
  if (6 < param_2 + 0xefffffffffffffffU >> 0x3d) {
    uVar2 = (param_2 - 1U) * 8;
    if ((param_2 - 1U & 0x1fffffffffffffff) >> 0x3c == 0) {
      uVar3 = (undefined4)(param_3 >> (uVar2 & 0x38));
      if (0x3f < uVar2) {
        uVar3 = 0;
      }
      auVar4._8_4_ = uVar3;
      auVar4._0_8_ = FUN_100003668;
      auVar4._12_4_ = 0;
      return auVar4;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10043886c);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100438868);
  (*pcVar1)();
}

