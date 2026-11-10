// rea decompile_all
// name: FUN_100308e74
// address: 0x100308e74
// body: available
// range: 0x100308e74-0x100308fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308fe4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308e74(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_e0 [16];
  undefined8 local_d0 [4];
  undefined8 local_ae [2];
  undefined1 auStack_99 [7];
  undefined1 auStack_92 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_80 = 0;
  uStack_78 = 0;
  if (param_5 == 0) {
    uStack_78 = *(undefined8 *)(param_2 + 0x28);
    local_80 = *(undefined8 *)(param_2 + 0x20);
  }
  else {
    FUN_1002ec448(&local_80,0x10);
  }
  FUN_1003093d4(&local_90,param_2 + 0x10,&local_80,param_3,param_4);
  param_1[1] = uStack_88;
  *param_1 = local_90;
  FUN_100309280(local_ae,&local_90,param_2 + 0x20,param_2 + 0x30,param_3,param_4);
  local_d0[0] = local_ae[0];
  puVar1 = auStack_99;
  FUN_100309110(puVar1,7);
  puVar2 = auStack_92;
  FUN_100309110(puVar2,2);
  FUN_100308224(&local_70,(ulong)puVar1 & 0x3fffffffffffff);
  FUN_100308234(&local_70,3);
  FUN_1003081e8(&local_70,(uint)puVar2 & 0x1ff);
  FUN_100308470(param_1 + 2,local_d0,param_2,param_2 + 0x20,&local_70);
  FUN_100308590(auStack_e0,param_1 + 2,local_d0,param_2 + 0x20,&local_70);
  FUN_100308ad8(param_1 + 0x16e,auStack_e0,(ulong)puVar1 & 0x3fffffffffffff,(uint)puVar2 & 0x1ff,
                param_2,param_2 + 0x20);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

