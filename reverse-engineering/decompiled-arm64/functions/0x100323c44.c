// rea decompile_all
// name: FUN_100323c44
// address: 0x100323c44
// body: available
// range: 0x100323c44-0x100323cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100323c44(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  
  if (param_1 == 0) {
LAB_100323cc4:
    param_3 = -1;
  }
  else {
    lVar1 = param_1;
    FUN_100309a1c();
    if (param_3 < 0) {
      param_3 = -1;
    }
    lVar4 = (long)param_3;
    do {
      lVar4 = lVar4 + 1;
      if ((int)lVar1 <= lVar4) goto LAB_100323cc4;
      lVar2 = param_1;
      FUN_100309a68(param_1,lVar4);
      if (lVar2 == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = 0 < *(int *)(lVar2 + 8);
      }
      param_3 = param_3 + 1;
    } while (bVar3 != (param_2 != 0));
  }
  return param_3;
}

