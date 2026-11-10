// rea decompile_all
// name: FUN_1002aa63c
// address: 0x1002aa63c
// body: available
// range: 0x1002aa63c-0x1002aa73b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aa738 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa63c(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5,
                  undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  byte abStack_80 [16];
  undefined8 local_70;
  ulong uStack_68;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_70 = *param_4;
  uStack_68 = param_4[1] | 0x8000000000000000;
  if (param_3 != 0) {
    uVar6 = 0;
    do {
      (*param_5)(&local_70,abStack_80,param_6);
      uVar1 = param_3 - uVar6;
      if (0xf < uVar1) {
        uVar1 = 0x10;
      }
      local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 1);
      if (param_3 != uVar6) {
        uVar2 = uVar1;
        if (uVar1 < 2) {
          uVar2 = 1;
        }
        pbVar3 = (byte *)(param_1 + uVar6);
        pbVar4 = (byte *)(param_2 + uVar6);
        pbVar5 = abStack_80;
        do {
          *pbVar3 = *pbVar4 ^ *pbVar5;
          uVar2 = uVar2 - 1;
          pbVar3 = pbVar3 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (uVar2 != 0);
      }
      uVar6 = uVar1 + uVar6;
    } while (uVar6 < param_3);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

