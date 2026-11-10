// rea decompile_all
// name: FUN_1002c2804
// address: 0x1002c2804
// body: available
// range: 0x1002c2804-0x1002c2e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c2e40 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2804(ulong *param_1,int param_2,ulong *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90 [5];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == 0x100) {
    *(undefined4 *)(param_3 + 0x1e) = 0xe;
    uVar7 = param_1[1];
    uVar4 = *param_1;
    uVar10 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
    uVar4 = uVar4 ^ uVar10 << 4;
    uVar10 = uVar4 ^ uVar10;
    uVar4 = (uVar4 ^ uVar10 >> 8) & 0xff000000ff00;
    uVar10 = uVar10 ^ uVar4 << 8;
    uVar4 = uVar10 ^ uVar4;
    uVar10 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar10) & 0xffff0000;
    uVar11 = (uVar7 ^ uVar7 >> 4) & 0xf000f000f000f0;
    uVar7 = uVar7 ^ uVar11 << 4;
    uVar11 = uVar7 ^ uVar11;
    uVar7 = (uVar7 ^ uVar11 >> 8) & 0xff000000ff00;
    uVar11 = uVar11 ^ uVar7 << 8;
    uVar7 = uVar11 ^ uVar7;
    uVar11 = (ulong)((uint)(uVar7 >> 0x10) ^ (uint)uVar11) & 0xffff0000;
    local_90[2] = uVar10 ^ uVar4 & 0xffffffff | (ulong)((uint)uVar11 ^ (uint)uVar7) << 0x20;
    local_90[3] = uVar7 & 0xffffffff00000000 ^ uVar11 << 0x10 | (uVar4 ^ uVar10 << 0x10) >> 0x20;
    param_3[1] = local_90[3];
    *param_3 = local_90[2];
    uVar7 = param_1[3];
    uVar4 = param_1[2];
    uVar10 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
    uVar4 = uVar4 ^ uVar10 << 4;
    uVar10 = uVar4 ^ uVar10;
    uVar4 = (uVar4 ^ uVar10 >> 8) & 0xff000000ff00;
    uVar10 = uVar10 ^ uVar4 << 8;
    uVar4 = uVar10 ^ uVar4;
    uVar10 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar10) & 0xffff0000;
    uVar11 = (uVar7 ^ uVar7 >> 4) & 0xf000f000f000f0;
    uVar7 = uVar7 ^ uVar11 << 4;
    uVar11 = uVar7 ^ uVar11;
    uVar7 = (uVar7 ^ uVar11 >> 8) & 0xff000000ff00;
    uVar11 = uVar11 ^ uVar7 << 8;
    uVar7 = uVar11 ^ uVar7;
    uVar11 = (ulong)((uint)(uVar7 >> 0x10) ^ (uint)uVar11) & 0xffff0000;
    local_90[0] = uVar10 ^ uVar4 & 0xffffffff | (ulong)((uint)uVar11 ^ (uint)uVar7) << 0x20;
    local_90[1] = uVar7 & 0xffffffff00000000 ^ uVar11 << 0x10 | (uVar4 ^ uVar10 << 0x10) >> 0x20;
    param_3[3] = local_90[1];
    param_3[2] = local_90[0];
    uVar4 = 2;
    while( true ) {
      FUN_1002c3818(&local_a0,local_90);
      lVar13 = 0;
      bVar1 = (&UNK_10063dc3a)[uVar4 >> 1];
      puVar6 = local_90 + 2;
      puVar12 = &local_a0;
      bVar2 = true;
      do {
        bVar9 = bVar2;
        uVar7 = *puVar6 ^ (ulong)(bVar1 >> lVar13 & 0xf) ^
                (*puVar12 >> 0x24 & 0xf000 | *puVar12 >> 0x34);
        *puVar6 = uVar7 << 0x10 ^ uVar7 << 0x20 ^ uVar7 << 0x30 ^ uVar7;
        lVar13 = 4;
        puVar6 = local_90 + 3;
        puVar12 = &uStack_98;
        bVar2 = false;
      } while (bVar9);
      (param_3 + uVar4 * 2)[1] = local_90[3];
      param_3[uVar4 * 2] = local_90[2];
      if (uVar4 == 0xe) break;
      FUN_1002c3818(&local_a0,local_90 + 2);
      puVar6 = local_90;
      puVar12 = &local_a0;
      bVar2 = true;
      do {
        bVar9 = bVar2;
        uVar7 = (ulong)*(ushort *)((long)puVar12 + 6) ^ *puVar6;
        *puVar6 = uVar7 << 0x10 ^ uVar7 << 0x20 ^ uVar7 << 0x30 ^ uVar7;
        puVar6 = local_90 + 1;
        puVar12 = &uStack_98;
        bVar2 = false;
      } while (bVar9);
      param_3[uVar4 * 2 + 3] = local_90[1];
      param_3[uVar4 * 2 + 2] = local_90[0];
      uVar4 = uVar4 + 2;
    }
  }
  else if (param_2 == 0xc0) {
    lVar13 = 0;
    *(undefined4 *)(param_3 + 0x1e) = 0xc;
    uVar7 = param_1[1];
    uVar4 = *param_1;
    uVar10 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
    uVar4 = uVar4 ^ uVar10 << 4;
    uVar10 = uVar4 ^ uVar10;
    uVar4 = (uVar4 ^ uVar10 >> 8) & 0xff000000ff00;
    uVar10 = uVar10 ^ uVar4 << 8;
    uVar4 = uVar10 ^ uVar4;
    uVar10 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar10) & 0xffff0000;
    uVar11 = (uVar7 ^ uVar7 >> 4) & 0xf000f000f000f0;
    uVar7 = uVar7 ^ uVar11 << 4;
    uVar11 = uVar7 ^ uVar11;
    uVar7 = (uVar7 ^ uVar11 >> 8) & 0xff000000ff00;
    uVar11 = uVar11 ^ uVar7 << 8;
    uVar7 = uVar11 ^ uVar7;
    uVar11 = (ulong)((uint)(uVar7 >> 0x10) ^ (uint)uVar11) & 0xffff0000;
    local_90[2] = uVar10 ^ uVar4 & 0xffffffff | (ulong)((uint)uVar11 ^ (uint)uVar7) << 0x20;
    local_90[3] = uVar7 & 0xffffffff00000000 ^ uVar11 << 0x10 | (uVar4 ^ uVar10 << 0x10) >> 0x20;
    param_3[1] = local_90[3];
    *param_3 = local_90[2];
    uVar4 = param_1[2];
    uVar7 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
    uVar4 = uVar4 ^ uVar7 << 4;
    uVar7 = uVar4 ^ uVar7;
    uVar4 = (uVar4 ^ uVar7 >> 8) & 0xff000000ff00;
    uVar7 = uVar7 ^ uVar4 << 8;
    uVar4 = uVar7 ^ uVar4;
    uVar7 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar7) & 0xffff0000;
    local_90[0] = uVar7 ^ uVar4 & 0xffffffff;
    local_90[1] = (uVar4 ^ uVar7 << 0x10) >> 0x20;
    puVar6 = local_90 + 2;
    puVar12 = local_90;
    do {
      puVar5 = puVar6;
      FUN_1002c3818(&local_a0,puVar12);
      lVar8 = 0;
      bVar1 = (&DAT_10063dc3b)[lVar13 * 2];
      puVar6 = &local_a0;
      bVar2 = true;
      do {
        bVar9 = bVar2;
        uVar7 = puVar12[lVar8];
        uVar10 = puVar5[lVar8];
        uVar4 = uVar7 | (ulong)((uint)uVar10 ^ bVar1 >> (ulong)(uint)((int)lVar8 << 2) & 0xf) <<
                        0x20;
        puVar12[lVar8] = uVar4;
        uVar4 = uVar4 ^ (*puVar6 >> 4 & 0xfff0000 | (*puVar6 >> 0x10 & 0xf) << 0x1c) << 0x10;
        uVar4 = uVar4 ^ (uVar4 >> 0x20) << 0x30;
        puVar12[lVar8] = uVar4;
        uVar4 = (uVar10 >> 0x20 | uVar7 << 0x20) ^ uVar4 >> 0x30;
        puVar5[lVar8] = uVar4 << 0x10 ^ uVar4 << 0x20 ^ uVar4 << 0x30 ^ uVar4;
        lVar8 = 1;
        puVar6 = &uStack_98;
        bVar2 = false;
      } while (bVar9);
      uVar4 = *puVar12;
      param_3[lVar13 * 6 + 3] = puVar12[1];
      param_3[lVar13 * 6 + 2] = uVar4;
      uVar4 = *puVar5;
      param_3[lVar13 * 6 + 5] = puVar5[1];
      param_3[lVar13 * 6 + 4] = uVar4;
      FUN_1002c3818(&local_a0,puVar5);
      lVar8 = 0;
      bVar1 = (&DAT_10063dc3c)[lVar13 * 2];
      puVar6 = &local_a0;
      bVar2 = true;
      do {
        bVar9 = bVar2;
        uVar7 = puVar5[lVar8];
        uVar4 = (puVar12[lVar8] >> 0x20 | uVar7 << 0x20) ^
                (ulong)(bVar1 >> (ulong)(uint)((int)lVar8 << 2) & 0xf);
        puVar12[lVar8] = uVar4;
        uVar4 = (*puVar6 >> 0x24 & 0xf000 | *puVar6 >> 0x34) ^ uVar4;
        uVar4 = uVar4 << 0x10 ^ uVar4 << 0x20 ^ uVar4 << 0x30 ^ uVar4;
        puVar12[lVar8] = uVar4;
        uVar4 = uVar4 >> 0x30 ^ uVar7 >> 0x20;
        puVar5[lVar8] = (uVar4 & 0xffff) << 0x10 ^ uVar4;
        lVar8 = 1;
        puVar6 = &uStack_98;
        bVar2 = false;
      } while (bVar9);
      uVar4 = *puVar12;
      param_3[lVar13 * 6 + 7] = puVar12[1];
      param_3[lVar13 * 6 + 6] = uVar4;
      lVar13 = lVar13 + 1;
      puVar6 = puVar12;
      puVar12 = puVar5;
    } while (lVar13 != 4);
  }
  else {
    if (param_2 != 0x80) {
      uVar3 = 1;
      goto LAB_1002c2e08;
    }
    *(undefined4 *)(param_3 + 0x1e) = 10;
    uVar7 = param_1[1];
    uVar4 = *param_1;
    uVar10 = (uVar4 ^ uVar4 >> 4) & 0xf000f000f000f0;
    uVar4 = uVar4 ^ uVar10 << 4;
    uVar10 = uVar4 ^ uVar10;
    uVar4 = (uVar4 ^ uVar10 >> 8) & 0xff000000ff00;
    uVar10 = uVar10 ^ uVar4 << 8;
    uVar4 = uVar10 ^ uVar4;
    uVar10 = (ulong)((uint)(uVar4 >> 0x10) ^ (uint)uVar10) & 0xffff0000;
    uVar11 = (uVar7 ^ uVar7 >> 4) & 0xf000f000f000f0;
    uVar7 = uVar7 ^ uVar11 << 4;
    uVar11 = uVar7 ^ uVar11;
    uVar7 = (uVar7 ^ uVar11 >> 8) & 0xff000000ff00;
    uVar11 = uVar11 ^ uVar7 << 8;
    uVar7 = uVar11 ^ uVar7;
    uVar11 = (ulong)((uint)(uVar7 >> 0x10) ^ (uint)uVar11) & 0xffff0000;
    local_90[2] = uVar10 ^ uVar4 & 0xffffffff | (ulong)((uint)uVar11 ^ (uint)uVar7) << 0x20;
    local_90[3] = uVar7 & 0xffffffff00000000 ^ uVar11 << 0x10 | (uVar4 ^ uVar10 << 0x10) >> 0x20;
    param_3[1] = local_90[3];
    *param_3 = local_90[2];
    lVar13 = 1;
    do {
      FUN_1002c3818(local_90,local_90 + 2);
      lVar8 = 0;
      bVar1 = (&UNK_10063dc3a)[lVar13];
      puVar6 = local_90 + 2;
      puVar12 = local_90;
      bVar2 = true;
      do {
        bVar9 = bVar2;
        uVar4 = *puVar6 ^ (ulong)(bVar1 >> lVar8 & 0xf) ^
                (*puVar12 >> 0x24 & 0xf000 | *puVar12 >> 0x34);
        *puVar6 = uVar4 << 0x10 ^ uVar4 << 0x20 ^ uVar4 << 0x30 ^ uVar4;
        lVar8 = 4;
        puVar6 = local_90 + 3;
        puVar12 = local_90 + 1;
        bVar2 = false;
      } while (bVar9);
      (param_3 + lVar13 * 2)[1] = local_90[3];
      param_3[lVar13 * 2] = local_90[2];
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0xb);
  }
  uVar3 = 0;
LAB_1002c2e08:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}

