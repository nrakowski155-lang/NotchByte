// rea decompile_all
// name: FUN_100265bfc
// address: 0x100265bfc
// body: available
// range: 0x100265bfc-0x100265c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100265bfc(undefined8 param_1,long param_2,undefined4 param_3)

{
  code *pcVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  if (SBORROW8(param_2,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100265c40);
    (*pcVar1)();
  }
  if (param_2 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100265c44);
    (*pcVar1)();
  }
  uVar2 = (param_2 - 1U) * 8;
  if ((param_2 - 1U & 0x1fffffffffffffff) >> 0x3c != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100265c48);
    (*pcVar1)();
  }
  if (uVar2 < 0x100) {
    if (uVar2 != 0) {
      param_3 = 0;
    }
    auVar3._8_4_ = param_3;
    auVar3._0_8_ = FUN_100003668;
    auVar3._12_4_ = 0;
    return auVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100265c4c);
  (*pcVar1)();
}

