// rea decompile_all
// name: FUN_1002f827c
// address: 0x1002f827c
// body: available
// range: 0x1002f827c-0x1002f83df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f83dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f827c(ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long local_358;
  long lStack_350;
  long local_348;
  long lStack_340;
  undefined1 *local_338;
  undefined1 *puStack_330;
  ulong *local_328;
  ulong *puStack_320;
  undefined1 auStack_318 [192];
  undefined1 auStack_258 [104];
  ulong auStack_1f0 [11];
  ulong local_198 [11];
  ulong local_140 [11];
  ulong local_e8 [11];
  ulong local_90 [11];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_338 = auStack_258;
  puStack_330 = auStack_318;
  lStack_340 = param_2 + 0x58;
  lStack_350 = param_3 + 0x58;
  local_358 = param_3;
  local_348 = param_2;
  local_328 = local_e8;
  puStack_320 = local_198;
  FUN_1002f83e0(&local_328,&local_338,&local_348,&local_358,0xb);
  lVar1 = 0x58;
  puVar2 = param_1;
  do {
    uVar6 = *(ulong *)((long)local_e8 + lVar1);
    uVar4 = local_e8[10] >> 0x3d | uVar6 << 3;
    uVar8 = *(ulong *)((long)local_198 + lVar1);
    uVar3 = local_198[10] >> 0x3d | uVar8 << 3;
    uVar7 = *(ulong *)((long)auStack_1f0 + lVar1);
    uVar5 = uVar3 ^ *(ulong *)((long)local_140 + lVar1);
    *puVar2 = (uVar7 ^ uVar4) & uVar5;
    puVar2[0xb] = uVar5 ^ uVar4 | uVar7 ^ uVar3;
    lVar1 = lVar1 + 8;
    puVar2 = puVar2 + 1;
    local_198[10] = uVar8;
    local_e8[10] = uVar6;
  } while (lVar1 != 0xb0);
  uVar3 = -(param_1[10] >> 0x3c & 1);
  uVar4 = -(param_1[0x15] >> 0x3c & 1);
  lVar1 = 0xb;
  puVar2 = param_1;
  do {
    uVar5 = *puVar2;
    uVar6 = puVar2[0xb] ^ uVar4;
    *puVar2 = (uVar6 ^ uVar3) & (uVar5 ^ uVar4);
    puVar2[0xb] = uVar6 | uVar5 ^ uVar3;
    puVar2 = puVar2 + 1;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  param_1[10] = param_1[10] & 0x1fffffffffffffff;
  param_1[0x15] = param_1[0x15] & 0x1fffffffffffffff;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

