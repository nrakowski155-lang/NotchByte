// rea decompile_all
// name: FUN_1002aa4e0
// address: 0x1002aa4e0
// body: available
// range: 0x1002aa4e0-0x1002aa63b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aa638 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa4e0(long param_1,long param_2,ulong param_3,long param_4,ulong param_5,
                  undefined8 param_6,long param_7)

{
  long lVar1;
  long local_1a0;
  long lStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [296];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002ea4b0(auStack_180,param_6);
  FUN_1002ea54c(auStack_180,param_4,param_5 & 0xfffffffffffffff0);
  if ((param_5 & 0xf) != 0) {
    local_190 = 0;
    uStack_188 = 0;
    ___memcpy_chk(&local_190,param_4 + (param_5 & 0xfffffffffffffff0),param_5 & 0xf,0x10);
    FUN_1002ea54c(auStack_180,&local_190,0x10);
  }
  FUN_1002ea54c(auStack_180,param_2,param_3 & 0xfffffffffffffff0);
  if ((param_3 & 0xf) != 0) {
    local_190 = 0;
    uStack_188 = 0;
    ___memcpy_chk(&local_190,param_2 + (param_3 & 0xfffffffffffffff0),param_3 & 0xf,0x10);
    FUN_1002ea54c(auStack_180,&local_190,0x10);
  }
  local_1a0 = param_5 << 3;
  lStack_198 = param_3 << 3;
  FUN_1002ea54c(auStack_180,&local_1a0,0x10);
  FUN_1002ea648(auStack_180,param_1);
  lVar1 = 0;
  do {
    *(byte *)(param_1 + lVar1) = *(byte *)(param_1 + lVar1) ^ *(byte *)(param_7 + lVar1);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xc);
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0x7f;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

