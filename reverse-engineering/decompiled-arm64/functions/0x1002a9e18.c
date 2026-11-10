// rea decompile_all
// name: FUN_1002a9e18
// address: 0x1002a9e18
// body: available
// range: 0x1002a9e18-0x1002a9fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a9fc8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a9e18(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  ulong param_5,undefined8 param_6,undefined8 param_7,ulong param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_140 [32];
  undefined1 local_120 [64];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = 0;
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_98 = param_2[9];
  local_a0 = param_2[8];
  uStack_88 = param_2[0xb];
  uStack_90 = param_2[10];
  uStack_78 = param_2[0xd];
  local_80 = param_2[0xc];
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  uStack_c8 = param_2[3];
  uStack_d0 = param_2[2];
  uStack_b8 = param_2[5];
  local_c0 = param_2[4];
  uStack_a8 = param_2[7];
  uStack_b0 = param_2[6];
  uVar4 = param_5;
  do {
    local_120[lVar3] = (char)uVar4;
    uVar4 = uVar4 >> 8;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  FUN_1002f19b8(&local_e0,local_120,8);
  lVar3 = 0;
  uVar4 = param_8;
  do {
    local_120[lVar3] = (char)uVar4;
    uVar4 = uVar4 >> 8;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  FUN_1002f19b8(&local_e0,local_120,8);
  FUN_1002f19b8(&local_e0,param_6,0xc);
  FUN_1002f19b8(&local_e0,param_4,param_5);
  uVar2 = 0x24 - (int)param_5;
  uVar1 = uVar2 & 0x3f;
  if ((uVar2 & 0x3f) != 0) {
    ___memset_chk(local_120,0,uVar1,0x40);
  }
  FUN_1002f19b8(&local_e0,local_120,uVar1);
  FUN_1002f19b8(&local_e0,param_7,param_8);
  FUN_1002f1acc(auStack_140,&local_e0);
  uStack_98 = param_3[9];
  local_a0 = param_3[8];
  uStack_88 = param_3[0xb];
  uStack_90 = param_3[10];
  uStack_78 = param_3[0xd];
  local_80 = param_3[0xc];
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  uStack_c8 = param_3[3];
  uStack_d0 = param_3[2];
  uStack_b8 = param_3[5];
  local_c0 = param_3[4];
  uStack_a8 = param_3[7];
  uStack_b0 = param_3[6];
  FUN_1002f19b8(&local_e0,auStack_140,0x20);
  FUN_1002f1acc(param_1,&local_e0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

