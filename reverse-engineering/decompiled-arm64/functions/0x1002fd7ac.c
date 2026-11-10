// rea decompile_all
// name: FUN_1002fd7ac
// address: 0x1002fd7ac
// body: available
// range: 0x1002fd7ac-0x1002fd817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002fd7ac(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  ulong uVar3;
  
  if (param_1 == 0x18c) {
    piVar2 = (int *)&UNK_10066a68c;
    bVar1 = true;
  }
  else {
    uVar3 = 0xffffffffffffffff;
    piVar2 = (int *)&UNK_10066a68c;
    do {
      if (uVar3 == 0x10) {
        return false;
      }
      piVar2 = piVar2 + 3;
      uVar3 = uVar3 + 1;
    } while (*piVar2 != param_1);
    bVar1 = uVar3 < 0x11;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = piVar2[1];
  }
  if (param_3 != (int *)0x0) {
    *param_3 = piVar2[2];
  }
  return bVar1;
}

