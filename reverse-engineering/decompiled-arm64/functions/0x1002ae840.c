// rea decompile_all
// name: FUN_1002ae840
// address: 0x1002ae840
// body: available
// range: 0x1002ae840-0x1002ae8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ae8fc to 0x10032c780 FUN_10032c780 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ae840(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = 0;
  do {
    if (0x1a666666666664 < *(ulong *)((long)param_2 + lVar5)) {
      FUN_10032c7a8();
      goto LAB_1002ae8fc;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x28);
  lVar5 = 0;
  uVar1 = param_2[1] + (*param_2 >> 0x33);
  uVar2 = param_2[2] + (uVar1 >> 0x33);
  uVar3 = param_2[3] + (uVar2 >> 0x33);
  uVar4 = param_2[4] + (uVar3 >> 0x33);
  uVar6 = (*param_2 & 0x7ffffffffffff) + (uVar4 >> 0x33) * 0x13;
  uVar1 = (uVar1 & 0x7ffffffffffff) + (uVar6 >> 0x33);
  *param_1 = uVar6 & 0x7ffffffffffff;
  param_1[1] = uVar1 & 0x7ffffffffffff;
  param_1[2] = (uVar2 & 0x7ffffffffffff) + (uVar1 >> 0x33);
  param_1[3] = uVar3 & 0x7ffffffffffff;
  param_1[4] = uVar4 & 0x7ffffffffffff;
  while (*(ulong *)((long)param_1 + lVar5) < 0x8cccccccccccd) {
    lVar5 = lVar5 + 8;
    if (lVar5 == 0x28) {
      return;
    }
  }
LAB_1002ae8fc:
                    /* WARNING: Subroutine does not return */
  FUN_10032c780();
}

