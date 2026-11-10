// rea decompile_all
// name: FUN_100308470
// address: 0x100308470
// body: available
// range: 0x100308470-0x10030858f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030858c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308470(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint local_a0 [14];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100309130(local_a0,0xe,param_2,0xc);
  lVar3 = 0;
  lVar4 = param_1 + 0x10;
  do {
    FUN_100308244(param_5,0);
    FUN_100308264(param_1 + lVar3 * 0xd0,local_a0[lVar3] + (int)lVar3 * 0x1000,param_3,param_4,
                  param_5);
    uVar1 = 0;
    uVar5 = 0xc;
    lVar2 = lVar4;
    do {
      FUN_100308314(lVar2,param_3,
                    (local_a0[lVar3] >> (ulong)(uVar1 & 0x1f) ^ 1) + (int)(lVar3 << (uVar5 & 0x3f)),
                    uVar1,param_4,param_5);
      lVar2 = lVar2 + 0x10;
      uVar1 = uVar1 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    lVar3 = lVar3 + 1;
    lVar4 = lVar4 + 0xd0;
  } while (lVar3 != 0xe);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

