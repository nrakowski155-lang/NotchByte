// rea decompile_all
// name: FUN_100322740
// address: 0x100322740
// body: available
// range: 0x100322740-0x100322867 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100322864 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100322740(ulong param_1,int param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined8 auStack_1f8 [3];
  undefined8 local_1e0 [8];
  int local_1a0 [2];
  undefined1 **local_198;
  undefined1 *local_190 [43];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_1a0[0] = param_2;
  if (param_2 == 2) {
    puVar3 = auStack_1f8;
LAB_1003227ac:
    local_190[0] = auStack_208;
    local_198 = local_190;
    *puVar3 = param_3;
    FUN_10030a014(param_1,FUN_100322bd4);
    uVar4 = param_1;
    FUN_100309dd4(param_1,&local_210,local_1a0,FUN_100322bd4);
    if ((int)uVar4 != 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = 1;
        uVar4 = CONCAT44(uStack_20c,local_210);
        while( true ) {
          uVar4 = uVar4 + 1;
          uVar2 = param_1;
          FUN_100309a1c();
          if (uVar2 <= uVar4) break;
          uVar2 = param_1;
          FUN_100309a68(param_1,uVar4);
          iVar1 = (int)uVar2;
          FUN_100322b74();
          if (iVar1 != 0) break;
          *param_4 = *param_4 + 1;
        }
      }
      goto LAB_100322838;
    }
  }
  else if (param_2 == 1) {
    puVar3 = local_1e0;
    goto LAB_1003227ac;
  }
  local_210 = 0xffffffff;
LAB_100322838:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(local_210);
  }
  return;
}

