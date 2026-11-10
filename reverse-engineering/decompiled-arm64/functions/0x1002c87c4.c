// rea decompile_all
// name: FUN_1002c87c4
// address: 0x1002c87c4
// body: available
// range: 0x1002c87c4-0x1002c883f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c8830 to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002c883c to 0x10032cf78 FUN_10032cf78 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c87c4(void *param_1,ulong param_2,undefined1 *param_3,long param_4)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  ulong uVar8;
  
  uVar3 = param_4 * 8;
  if (param_2 < (ulong)(param_4 << 3)) {
    bVar4 = 0;
    lVar5 = param_2 + param_4 * -8;
    pbVar7 = param_3 + param_2;
    do {
      bVar4 = *pbVar7 | bVar4;
      bVar2 = lVar5 != -1;
      lVar5 = lVar5 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar2);
    if (bVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10032cf78();
    }
  }
  uVar1 = uVar3;
  if (param_2 <= uVar3) {
    uVar1 = param_2;
  }
  if (uVar1 != 0) {
    puVar6 = (undefined1 *)(param_2 + (long)param_1);
    uVar8 = uVar1;
    do {
      puVar6 = puVar6 + -1;
      *puVar6 = *param_3;
      uVar8 = uVar8 - 1;
      param_3 = param_3 + 1;
    } while (uVar8 != 0);
  }
  if (uVar3 < param_2) {
    _bzero(param_1,param_2 - uVar1);
    return;
  }
  return;
}

