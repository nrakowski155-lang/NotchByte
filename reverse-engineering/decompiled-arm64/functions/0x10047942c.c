// rea decompile_all
// name: FUN_10047942c
// address: 0x10047942c
// body: available
// range: 0x10047942c-0x100479493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047942c(long *param_1,long param_2,long param_3,long param_4,long param_5,char param_6,
                  long param_7)

{
  code *pcVar1;
  ulong uVar2;
  
  if (param_6 == '\0') {
    uVar2 = (ulong)(param_4 != 0);
    if (param_5 != 0) {
      uVar2 = 2;
    }
  }
  else if (param_6 == '\x01') {
    uVar2 = param_5 - param_4;
    if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100479494);
      (*pcVar1)();
    }
    if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10047944c);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = *(ulong *)(param_7 + 0x10);
  }
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10047948c);
    (*pcVar1)();
  }
  if ((long)uVar2 < param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100479490);
    (*pcVar1)();
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(char *)(param_1 + 4) = param_6;
  param_1[5] = param_7;
  return;
}

