// rea decompile_all
// name: FUN_10034e7f4
// address: 0x10034e7f4
// body: available
// range: 0x10034e7f4-0x10034e857 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034e7f4(undefined8 param_1,Hasher param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  Hasher HVar2;
  __uint8 *p_Var3;
  long lVar4;
  
  param_4 = param_4 >> 1;
  if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10034e854);
    (*pcVar1)();
  }
  HVar2.unknown = param_2.unknown;
  Swift::Hasher::_combine(param_4 - param_3,param_2);
  lVar4 = param_4 - param_3;
  if (lVar4 != 0) {
    if ((long)param_4 < param_3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10034e858);
      (*pcVar1)();
    }
    p_Var3 = param_2.unknown + param_3;
    do {
      Swift::Hasher::_combine(*p_Var3,HVar2);
      lVar4 = lVar4 + -1;
      p_Var3 = p_Var3 + 1;
    } while (lVar4 != 0);
  }
  return;
}

