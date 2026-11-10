// rea decompile_all
// name: FUN_100431b70
// address: 0x100431b70
// body: available
// range: 0x100431b70-0x100431c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100431c48 to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100431b70(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  if ((*param_1 == *param_2) && ((char)param_1[1] == (char)param_2[1])) {
    uVar1 = param_1[3];
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      if ((*(byte *)(param_2 + 7) & 1) == 0) {
        lVar2 = param_1[6];
        lVar3 = param_2[6];
        FUN_100431678(uVar1,param_1[4],param_1[5],param_2[3],param_2[4],param_2[5]);
        if (((uVar1 & 1) != 0) && (lVar2 == lVar3)) goto LAB_100431c2c;
      }
    }
    else if (((*(byte *)(param_2 + 7) & 1) != 0) &&
            (FUN_10034e458(uVar1,param_1[4]), (uVar1 & 1) != 0)) {
LAB_100431c2c:
      lVar2 = param_1[9];
      FUN_10034e458(lVar2,param_1[10],param_1[0xb],param_2[9],param_2[10],param_2[0xb]);
      return lVar2;
    }
  }
  return 0;
}

