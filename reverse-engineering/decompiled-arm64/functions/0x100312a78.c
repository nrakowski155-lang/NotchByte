// rea decompile_all
// name: FUN_100312a78
// address: 0x100312a78
// body: available
// range: 0x100312a78-0x100312b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100312b74 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100312a78(long param_1,undefined8 param_2)

{
  long lVar1;
  ushort local_15a;
  undefined1 auStack_158 [221];
  undefined2 local_7b [33];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  (*(code *)PTR_FUN_1007727c0)();
  FUN_1002f1bf0(auStack_158);
  FUN_1002dcf68(lVar1,param_2,2,local_7b,0x43);
  if (lVar1 == 0) {
    FUN_10032f730();
  }
  else {
    local_15a = (ushort)((ulong)lVar1 >> 8) & 0xff | (ushort)(((uint)lVar1 & 0xff00ff) << 8);
    FUN_1002f1d64(auStack_158,&local_15a,2);
    FUN_1002f1d64(auStack_158,local_7b,lVar1);
    local_7b[0] = 0x1900;
    FUN_1002f1d64(auStack_158,local_7b,2);
    FUN_1002f1d64(auStack_158,&DAT_10066a9a2,0x19);
    FUN_1002f1d7c(param_1,auStack_158);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

