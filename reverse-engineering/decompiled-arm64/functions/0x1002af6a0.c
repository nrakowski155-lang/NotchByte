// rea decompile_all
// name: FUN_1002af6a0
// address: 0x1002af6a0
// body: available
// range: 0x1002af6a0-0x1002af957 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002af954 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002af6a0(undefined8 param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong local_1008 [20];
  undefined1 auStack_f68 [160];
  undefined1 auStack_ec8 [160];
  undefined1 local_e28 [160];
  undefined1 auStack_d88 [160];
  undefined1 auStack_ce8 [2360];
  undefined1 auStack_3b0 [120];
  undefined1 auStack_338 [720];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002af958(local_e28);
  FUN_1002aeab4(auStack_d88,param_3);
  puVar3 = auStack_3b0;
  FUN_1002af990(puVar3,param_3);
  uVar8 = 0;
  puVar6 = auStack_ce8;
  puVar7 = auStack_338;
  do {
    FUN_1002af5c8(auStack_f68,puVar3);
    FUN_1002aeb54(auStack_ec8,auStack_f68);
    FUN_1002aeab4(puVar6,auStack_ec8);
    if (uVar8 + 2 < 8) {
      FUN_1002aeb10(puVar7,auStack_f68);
    }
    FUN_1002aeba8(auStack_f68,param_3,puVar6);
    FUN_1002aeb54(auStack_ec8,auStack_f68);
    FUN_1002aeab4(puVar6 + 0xa0,auStack_ec8);
    if (uVar8 + 2 < 7) {
      FUN_1002aeb10(puVar7 + 0x78,auStack_f68);
    }
    uVar8 = uVar8 + 2;
    puVar6 = puVar6 + 0x140;
    puVar7 = puVar7 + 0xf0;
    puVar3 = puVar3 + 0x78;
  } while (uVar8 < 0xe);
  FUN_1002af9cc(param_1);
  uVar8 = 0;
  do {
    FUN_1002af5c8(auStack_f68,param_1);
    FUN_1002aeb10(param_1,auStack_f68);
    FUN_1002af5c8(auStack_f68,param_1);
    FUN_1002aeb10(param_1,auStack_f68);
    FUN_1002af5c8(auStack_f68,param_1);
    FUN_1002aeb10(param_1,auStack_f68);
    FUN_1002af5c8(auStack_f68,param_1);
    FUN_1002aeb54(auStack_ec8,auStack_f68);
    bVar1 = *(byte *)((param_2 - (uVar8 >> 3)) + 0x1f);
    uVar5 = (uint)uVar8;
    FUN_1002af958(local_1008);
    lVar2 = 0;
    puVar3 = local_e28;
    do {
      lVar4 = 0;
      uVar8 = (long)((ulong)(bVar1 >> (ulong)((uVar5 ^ 0xffffffff) & 4) & 0xf ^ (uint)lVar2) - 1) >>
              0x3f;
      do {
        *(ulong *)((long)local_1008 + lVar4) =
             *(ulong *)(puVar3 + lVar4) & uVar8 |
             *(ulong *)((long)local_1008 + lVar4) & (uVar8 ^ 0xffffffffffffffff);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x28);
      do {
        *(ulong *)((long)local_1008 + lVar4) =
             *(ulong *)(puVar3 + lVar4) & uVar8 |
             *(ulong *)((long)local_1008 + lVar4) & (uVar8 ^ 0xffffffffffffffff);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x50);
      do {
        *(ulong *)((long)local_1008 + lVar4) =
             *(ulong *)(puVar3 + lVar4) & uVar8 |
             *(ulong *)((long)local_1008 + lVar4) & (uVar8 ^ 0xffffffffffffffff);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x78);
      do {
        *(ulong *)((long)local_1008 + lVar4) =
             *(ulong *)(puVar3 + lVar4) & uVar8 |
             *(ulong *)((long)local_1008 + lVar4) & (uVar8 ^ 0xffffffffffffffff);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0xa0);
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 0xa0;
    } while (lVar2 != 0x10);
    FUN_1002aeba8(auStack_f68,auStack_ec8,local_1008);
    FUN_1002aeb10(param_1,auStack_f68);
    uVar8 = (ulong)(uVar5 + 4);
  } while (uVar5 < 0xfc);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

