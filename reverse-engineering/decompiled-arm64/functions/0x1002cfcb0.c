// rea decompile_all
// name: FUN_1002cfcb0
// address: 0x1002cfcb0
// body: available
// range: 0x1002cfcb0-0x1002cfda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cfd9c to 0x1002c7750 FUN_1002c7750 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cfcb0(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (param_3 != 0) {
    param_1[param_3 * 2 + -1] = 0;
    *param_1 = 0;
    if (param_3 - 1 != 0) {
      puVar1 = param_1 + 1;
      FUN_1002cd40c(puVar1,param_2 + 1,param_3 - 1,*param_2);
      param_1[param_3] = puVar1;
      if (2 < param_3) {
        lVar3 = param_3 - 2;
        puVar1 = param_1 + 3;
        puVar5 = param_1 + param_3;
        puVar4 = param_2 + 2;
        do {
          puVar5 = puVar5 + 1;
          puVar2 = puVar1;
          FUN_1002cd318(puVar1,puVar4,lVar3,puVar4[-1]);
          *puVar5 = puVar2;
          puVar1 = puVar1 + 2;
          puVar4 = puVar4 + 1;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
    }
    FUN_1002c7750(param_1,param_1,param_1,param_3 << 1);
    FUN_1002cd4cc(param_4,param_2,param_3);
    FUN_1002c7750(param_1,param_1,param_4,param_3 << 1);
    return;
  }
  return;
}

