// rea decompile_all
// name: FUN_100474ff4
// address: 0x100474ff4
// body: available
// range: 0x100474ff4-0x100475063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100474ff4(char *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (*param_1 == '+') {
    lVar3 = param_2 + -1;
    if (param_2 < 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100475064);
      (*pcVar1)();
    }
    pcVar2 = (char *)0x0;
    if (param_1 != (char *)0x0) {
      pcVar2 = param_1 + 1;
    }
  }
  else {
    pcVar2 = param_1;
    lVar3 = param_2;
    if (*param_1 == '-') {
      lVar3 = param_2 + -1;
      if (param_2 < 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100475060);
        (*pcVar1)();
      }
      pcVar2 = (char *)0x0;
      if (param_1 != (char *)0x0) {
        pcVar2 = param_1 + 1;
      }
      uVar4 = 1;
      goto LAB_100475048;
    }
  }
  uVar4 = 0;
LAB_100475048:
  FUN_100475230(pcVar2,lVar3,param_3,uVar4,param_4);
  return;
}

