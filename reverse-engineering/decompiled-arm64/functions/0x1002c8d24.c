// rea decompile_all
// name: FUN_1002c8d24
// address: 0x1002c8d24
// body: available
// range: 0x1002c8d24-0x1002c8d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c8d24(long *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar2 = param_1;
  FUN_1002c80ec();
  iVar1 = (int)plVar2;
  if ((iVar1 != 0) && ((int)param_1[2] == 0)) {
    uVar3 = (ulong)(iVar1 - 1);
    param_1 = (long *)*param_1;
    if (1 < iVar1) {
      do {
        if (*param_1 != 0) {
          return;
        }
        uVar3 = uVar3 - 1;
        param_1 = param_1 + 1;
      } while (uVar3 != 0);
    }
  }
  return;
}

