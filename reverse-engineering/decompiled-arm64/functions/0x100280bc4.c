// rea decompile_all
// name: FUN_100280bc4
// address: 0x100280bc4
// body: available
// range: 0x100280bc4-0x100280c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100280bc4(ulong param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  if ((0x10 < param_1) || (0x10 < param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100280c28);
    (*pcVar1)();
  }
  lVar2 = param_3 - param_1;
  if (param_2 < 1) {
    if ((lVar2 < 1) && (param_2 < lVar2)) goto LAB_100280c00;
  }
  else if ((-1 < lVar2) && (lVar2 < param_2)) {
LAB_100280c00:
    return ZEXT816(1) << 0x40;
  }
  if (SCARRY8(param_1,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100280c2c);
    (*pcVar1)();
  }
  if (0x10 < param_1 + param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100280c30);
    (*pcVar1)();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1 + param_2;
  return auVar3;
}

