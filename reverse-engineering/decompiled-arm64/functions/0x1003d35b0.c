// rea decompile_all
// name: FUN_1003d35b0
// address: 0x1003d35b0
// body: available
// range: 0x1003d35b0-0x1003d364b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003d35b0(undefined1 *param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  code *pcVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if ((param_3 < param_2) || (param_2 <= param_4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d362c);
    (*pcVar1)();
  }
  if (param_2 + 0xefffffffffffffffU >> 0x3d < 7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d3630);
    (*pcVar1)();
  }
  uVar3 = param_2 * 8 - 8;
  if ((long)uVar3 < -0x40) {
    uVar2 = 0;
    goto LAB_1003d3614;
  }
  if ((long)uVar3 < 0x41) {
    if ((long)uVar3 < 0) {
      uVar2 = 0;
      if (uVar3 != 0xffffffffffffffc0) {
        uVar2 = (char)(param_5 << (8U - (int)(param_2 * 8) & 0x38));
      }
      goto LAB_1003d3614;
    }
    if (uVar3 != 0x40) {
      uVar2 = (char)(param_5 >> (uVar3 & 0x38));
      goto LAB_1003d3614;
    }
  }
  uVar2 = 0;
LAB_1003d3614:
  *param_1 = uVar2;
  auVar4._8_8_ = param_1;
  auVar4._0_8_ = FUN_100003668;
  return auVar4;
}

