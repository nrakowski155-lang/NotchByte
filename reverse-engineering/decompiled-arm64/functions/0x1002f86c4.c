// rea decompile_all
// name: FUN_1002f86c4
// address: 0x1002f86c4
// body: available
// range: 0x1002f86c4-0x1002f89c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f89c4 to 0x10032f128 FUN_10032f128 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f86c4(long param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ulong local_330 [11];
  ulong local_2d8 [11];
  ulong local_280 [11];
  ulong local_228 [57];
  
  local_228[0x22] = 0;
  local_228[0x21] = 0;
  local_228[0x24] = 0;
  local_228[0x23] = 0;
  local_228[0x26] = 0;
  local_228[0x25] = 0;
  local_228[0x28] = 0;
  local_228[0x27] = 0;
  local_228[0x2a] = 0;
  local_228[0x29] = 0;
  local_228[0x2c] = 0;
  local_228[0x2b] = 0;
  local_228[0x2e] = 0;
  local_228[0x2d] = 0;
  local_228[0x30] = 0;
  local_228[0x2f] = 0;
  local_228[0x32] = 0;
  local_228[0x31] = 0;
  local_228[0x34] = 0;
  local_228[0x33] = 0;
  local_228[0x36] = 0;
  local_228[0x35] = 0;
  local_228[0xc] = 0;
  local_228[0xb] = 0;
  local_228[0xe] = 0;
  local_228[0xd] = 0;
  local_228[0x10] = 0;
  local_228[0xf] = 0;
  local_228[0x12] = 0;
  local_228[0x11] = 0;
  local_228[0x14] = 0;
  local_228[0x13] = 0;
  local_228[0x15] = 0;
  local_228[0x18] = 0;
  local_228[0x17] = 0;
  local_228[0x1a] = 0;
  local_228[0x19] = 0;
  local_228[0x1c] = 0;
  local_228[0x1b] = 0;
  local_228[0x1e] = 0;
  local_228[0x1d] = 0;
  local_228[0x20] = 0;
  local_228[0x1f] = 0;
  uVar11 = 1;
  local_228[0x16] = 1;
  local_280[7] = 0;
  local_280[6] = 0;
  local_280[9] = 0;
  local_280[8] = 0;
  local_280[3] = 0;
  local_280[2] = 0;
  local_280[5] = 0;
  local_280[4] = 0;
  local_280[1] = 0;
  local_280[0] = 0;
  local_228[9] = 0xffffffffffffffff;
  local_228[8] = 0xffffffffffffffff;
  local_228[7] = 0xffffffffffffffff;
  local_228[6] = 0xffffffffffffffff;
  local_228[5] = 0xffffffffffffffff;
  local_228[4] = 0xffffffffffffffff;
  local_228[3] = 0xffffffffffffffff;
  local_228[2] = 0xffffffffffffffff;
  local_280[10] = 0;
  local_228[10] = 0x1fffffffffffffff;
  local_228[1] = 0xffffffffffffffff;
  local_228[0] = 0xffffffffffffffff;
  FUN_1002f9d70(local_2d8,param_2 + 0x58);
  FUN_1002f9d70(local_330,param_2);
  lVar10 = 0;
  do {
    lVar3 = 0;
    uVar4 = 0;
    do {
      uVar6 = *(ulong *)((long)local_228 + lVar3 + 0x108);
      uVar5 = uVar4 | uVar6 << 1;
      uVar4 = uVar6 >> 0x3f;
      *(ulong *)((long)local_228 + lVar3 + 0x108) = uVar5;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x58);
    uVar4 = 0;
    lVar3 = 0x58;
    do {
      uVar6 = *(ulong *)((long)local_228 + lVar3 + 0x108);
      uVar5 = uVar4 | uVar6 << 1;
      uVar4 = uVar6 >> 0x3f;
      *(ulong *)((long)local_228 + lVar3 + 0x108) = uVar5;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0xb0);
    lVar3 = 0;
    if (-1 < (int)uVar11) {
      lVar3 = -(local_2d8[0] & 1);
    }
    lVar2 = 0;
    if (uVar11 != 0) {
      lVar2 = lVar3;
    }
    uVar4 = (ulong)((uint)local_228[0] & (uint)local_2d8[0]) & 1;
    uVar5 = -(uVar4 & (local_330[0] ^ local_280[0]));
    uVar4 = -uVar4;
    FUN_1002f89c8(local_280,local_330,lVar2);
    lVar3 = 0;
    do {
      uVar6 = *(ulong *)((long)local_228 + lVar3) & uVar4;
      uVar7 = uVar6 & (*(ulong *)((long)local_280 + lVar3) ^ uVar5);
      uVar8 = *(ulong *)((long)local_330 + lVar3);
      uVar9 = *(ulong *)((long)local_2d8 + lVar3) ^ uVar6;
      *(ulong *)((long)local_330 + lVar3) = (uVar9 ^ uVar7) & (uVar6 ^ uVar8);
      *(ulong *)((long)local_2d8 + lVar3) = uVar9 | uVar7 ^ uVar8;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x58);
    uVar7 = 10;
    uVar6 = 0;
    do {
      uVar8 = local_330[uVar7];
      local_330[uVar7] = uVar8 >> 1 | uVar6 << 0x3f;
      uVar7 = uVar7 - 1;
      uVar6 = uVar8;
    } while (uVar7 < 0xb);
    lVar3 = 0x15;
    uVar6 = 0;
    do {
      uVar7 = local_330[lVar3];
      local_330[lVar3] = uVar7 >> 1 | uVar6 << 0x3f;
      uVar8 = lVar3 - 0xc;
      lVar3 = lVar3 + -1;
      uVar6 = uVar7;
    } while (uVar8 < 0xb);
    FUN_1002f89c8(local_228 + 0x21,local_228 + 0xb,lVar2);
    lVar3 = 0;
    do {
      uVar6 = *(ulong *)((long)local_228 + lVar3 + 0x160) & uVar4;
      uVar7 = uVar6 & (*(ulong *)((long)local_228 + lVar3 + 0x108) ^ uVar5);
      puVar1 = (ulong *)((long)local_228 + lVar3 + 0x58);
      uVar8 = *puVar1;
      uVar9 = *(ulong *)((long)local_228 + lVar3 + 0xb0) ^ uVar6;
      *puVar1 = (uVar9 ^ uVar7) & (uVar6 ^ uVar8);
      *(ulong *)((long)local_228 + lVar3 + 0xb0) = uVar9 | uVar7 ^ uVar8;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x58);
    uVar11 = ((uint)lVar2 & -uVar11 | uVar11 & ((uint)lVar2 ^ 0xffffffff)) + 1;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x577);
  if (uVar11 == 0) {
    lVar10 = 0;
    do {
      puVar1 = (ulong *)((long)local_228 + lVar10 + 0x108);
      uVar4 = -(local_228[0] & 1) & *(ulong *)((long)local_228 + lVar10 + 0x160);
      *(ulong *)((long)local_228 + lVar10 + 0x160) = uVar4;
      *puVar1 = uVar4 & (*puVar1 ^ -(local_280[0] & 1));
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x58);
    FUN_1002f9d70(param_1 + 0x58,local_228 + 0x2c);
    FUN_1002f9d70(param_1,local_228 + 0x21);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f128();
}

