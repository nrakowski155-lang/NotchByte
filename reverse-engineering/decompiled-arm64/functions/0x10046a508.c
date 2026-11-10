// rea decompile_all
// name: FUN_10046a508
// address: 0x10046a508
// body: available
// range: 0x10046a508-0x10046a59f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10046a508(long param_1,long param_2,long param_3,long param_4,char param_5,long param_6)

{
  code *pcVar1;
  ulong uVar2;
  
  if (param_5 == '\0') {
    uVar2 = (ulong)(param_3 != 0);
    if (param_4 != 0) {
      uVar2 = 2;
    }
  }
  else if (param_5 == '\x01') {
    uVar2 = param_4 - param_3;
    if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10046a524);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = *(ulong *)(param_6 + 0x10);
  }
  if ((param_1 < 0) || ((long)uVar2 < param_1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046a59c);
    (*pcVar1)();
  }
  if (param_5 == '\0') {
    uVar2 = (ulong)(param_3 != 0);
    if (param_4 != 0) {
      uVar2 = 2;
    }
  }
  else if (param_5 == '\x01') {
    uVar2 = param_4 - param_3;
    if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10046a568);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = *(ulong *)(param_6 + 0x10);
  }
  if ((-1 < param_2) && (param_2 <= (long)uVar2)) {
    return param_2 - param_1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10046a5a0);
  (*pcVar1)();
}

