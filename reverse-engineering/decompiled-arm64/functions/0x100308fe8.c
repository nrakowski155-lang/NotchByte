// rea decompile_all
// name: FUN_100308fe8
// address: 0x100308fe8
// body: available
// range: 0x100308fe8-0x1003090f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003090f0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308fe8(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_b0 [16];
  undefined8 local_a0 [4];
  undefined8 local_7e [2];
  undefined1 auStack_69 [7];
  undefined1 auStack_62 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  FUN_100309280(local_7e,param_1,param_2,param_2 + 0x10,param_3,param_4);
  local_a0[0] = local_7e[0];
  puVar1 = auStack_69;
  FUN_100309110(puVar1,7);
  puVar2 = auStack_62;
  FUN_100309110(puVar2,2);
  FUN_100308224(&local_60,(ulong)puVar1 & 0x3fffffffffffff);
  FUN_100308234(&local_60,3);
  FUN_1003081e8(&local_60,(uint)puVar2 & 0x1ff);
  FUN_100308590(auStack_b0,param_1 + 0x10,local_a0,param_2,&local_60);
  FUN_100308c30(param_1 + 0xb70,auStack_b0,(ulong)puVar1 & 0x3fffffffffffff,(uint)puVar2 & 0x1ff,
                param_2 + 0x10,param_2);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

