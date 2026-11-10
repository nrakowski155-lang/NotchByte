// rea decompile_all
// name: FUN_10031e25c
// address: 0x10031e25c
// body: available
// range: 0x10031e25c-0x10031e31b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031e318 to 0x10031ed4c FUN_10031ed4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031e25c(long param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = param_1;
  FUN_10031e31c();
  if (((int)lVar3 != 0) && (param_2 != -1)) {
    piVar2 = &DAT_10072e828;
    lVar3 = 9;
    do {
      if (*piVar2 == param_2) {
        if ((param_2 != 7) && ((int)param_3 != 0)) {
          uVar1 = *(uint *)(param_1 + 0x30);
          if (((uVar1 >> 1 & 1) != 0) && ((*(byte *)(param_1 + 0x34) >> 2 & 1) == 0)) {
            return;
          }
          if ((((uVar1 ^ 0xffffffff) & 0x2040) != 0) && ((uVar1 & 0x11) != 0x11)) {
            return;
          }
        }
        (**(code **)(piVar2 + 2))(piVar2,param_1,param_3);
        return;
      }
      piVar2 = piVar2 + 6;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}

