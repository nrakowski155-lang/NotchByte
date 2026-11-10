// rea decompile_all
// name: thunk_FUN_1003ecb2c
// address: 0x1003ecb28
// body: available
// range: 0x1003ecb28-0x1003ecb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_1003ecb2c(ulong param_1,ulong param_2,ulong param_3,long param_4)

{
  code *pcVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = *(ulong *)(param_4 + 0x10);
  if (uVar2 < param_1 || uVar2 < param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb90);
    (*pcVar1)();
  }
  param_3 = param_3 - param_1;
  if ((long)param_2 < 1) {
    if (((long)param_3 < 1) && ((long)param_2 < (long)param_3)) goto LAB_1003ecb68;
  }
  else if ((-1 < (long)param_3) && (param_3 < param_2)) {
LAB_1003ecb68:
    return ZEXT816(1) << 0x40;
  }
  if (SCARRY8(param_1,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb94);
    (*pcVar1)();
  }
  if (param_1 + param_2 <= uVar2) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_1 + param_2;
    return auVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb98);
  (*pcVar1)();
}

