// rea decompile_all
// name: FUN_10034e858
// address: 0x10034e858
// body: available
// range: 0x10034e858-0x10034e8df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034e858(long param_1,undefined *param_2,ulong param_3)

{
  code *pcVar1;
  Hasher HVar2;
  Hasher HVar3;
  byte *pbVar4;
  long lVar5;
  
  HVar3.unknown = param_2;
  Swift::Hasher::init(0);
  param_3 = param_3 >> 1;
  HVar2.unknown = param_3 - param_2;
  if (SBORROW8(param_3,(long)param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10034e8dc);
    (*pcVar1)();
  }
  Swift::Hasher::_combine((__uint64)HVar2.unknown,HVar3);
  lVar5 = param_3 - (long)param_2;
  if (lVar5 != 0) {
    if ((long)param_3 < (long)param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10034e8e0);
      (*pcVar1)();
    }
    pbVar4 = param_2 + param_1;
    do {
      HVar2.unknown = (undefined *)(ulong)*pbVar4;
      Swift::Hasher::_combine(*pbVar4,HVar3);
      lVar5 = lVar5 + -1;
      pbVar4 = pbVar4 + 1;
    } while (lVar5 != 0);
  }
  Swift::Hasher::_finalize(HVar2);
  return;
}

