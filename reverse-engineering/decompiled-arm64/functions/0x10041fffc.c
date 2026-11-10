// rea decompile_all
// name: FUN_10041fffc
// address: 0x10041fffc
// body: available
// range: 0x10041fffc-0x100420073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041fffc(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  ulong uVar4;
  
  param_4 = param_4 >> 1;
  uVar4 = param_3;
  if (param_4 != param_3) {
    if ((long)param_4 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100420074);
      (*pcVar3)();
    }
    cVar2 = *(char *)(param_2 + param_3);
    while (cVar2 == '\0') {
      uVar4 = uVar4 + 1;
      if (uVar4 == param_4) goto LAB_10042002c;
      if ((long)param_4 <= (long)uVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100420068);
        (*pcVar3)();
      }
      cVar2 = *(char *)(param_2 + uVar4);
    }
  }
  bVar1 = (long)param_4 < (long)uVar4;
  param_4 = uVar4;
  if (bVar1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10042006c);
    (*pcVar3)();
  }
LAB_10042002c:
  if ((long)param_3 <= (long)param_4) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100420070);
  (*pcVar3)();
}

