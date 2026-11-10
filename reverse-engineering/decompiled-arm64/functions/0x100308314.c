// rea decompile_all
// name: FUN_100308314
// address: 0x100308314
// body: available
// range: 0x100308314-0x10030846f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308468 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10030846c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308314(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = (uint)param_4;
  if (uVar2 < 0xd) {
    uVar1 = (uint)param_3;
    if (uVar1 < (uint)(0xe << (ulong)(0xc - uVar2 & 0x1f))) {
      if (uVar2 == 0) {
        FUN_100308244(param_6,0);
        FUN_10030824c(param_6,param_3);
        FUN_100308264(auStack_78,param_3,param_2,param_5,param_6);
        FUN_100309194(param_1,auStack_78,param_5,param_6);
      }
      else {
        FUN_100308314(auStack_78,param_2,uVar1 << 1,uVar2 - 1,param_5,param_6);
        FUN_100308314(auStack_68,param_2,(uVar1 & 0x3fffffff) << 1 | 1,uVar2 - 1,param_5,param_6);
        FUN_100308244(param_6,param_4);
        FUN_10030824c(param_6,param_3);
        FUN_100309270(param_1,auStack_78,param_5,param_6);
      }
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

