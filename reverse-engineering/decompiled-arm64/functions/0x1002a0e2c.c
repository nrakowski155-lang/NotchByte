// rea decompile_all
// name: FUN_1002a0e2c
// address: 0x1002a0e2c
// body: available
// range: 0x1002a0e2c-0x1002a121b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a1218 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a0e2c(ulong *param_1,long param_2,ulong param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong local_f0 [17];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_f0[1] = param_1[1];
  local_f0[0] = *param_1;
  local_f0[3] = param_1[3];
  local_f0[2] = param_1[2];
  local_f0[5] = param_1[5];
  local_f0[4] = param_1[4];
  local_f0[7] = param_1[7];
  local_f0[6] = param_1[6];
  uVar10 = param_1[8];
  local_f0[0xd] = param_1[9];
  local_f0[0xc] = uVar10 + param_3;
  param_1[8] = local_f0[0xc];
  if (CARRY8(uVar10,param_3)) {
    local_f0[0xd] = local_f0[0xd] + 1;
    param_1[9] = local_f0[0xd];
  }
  uVar5 = 0;
  uVar7 = 0;
  local_f0[0xc] = local_f0[0xc] ^ 0x510e527fade682d1;
  local_f0[0xd] = local_f0[0xd] ^ 0x9b05688c2b3e6c1f;
  local_f0[0xe] = 0x1f83d9abfb41bd6b;
  if (param_4 != 0) {
    local_f0[0xe] = 0xe07c265404be4294;
  }
  local_f0[0xb] = 0xa54ff53a5f1d36f1;
  local_f0[0xf] = 0x5be0cd19137e2179;
  local_f0[10] = 0x3c6ef372fe94f82b;
  local_f0[9] = 0xbb67ae8584caa73b;
  local_f0[8] = 0x6a09e667f3bcc908;
  do {
    uVar1 = uVar5;
    if (9 < uVar7) {
      uVar1 = uVar5 - 0xa0;
    }
    uVar10 = local_f0[0] + local_f0[4] +
             *(long *)(param_2 + (ulong)(byte)(&DAT_100630520)[uVar1] * 8);
    local_f0[0xc] = local_f0[0xc] ^ uVar10;
    local_f0[8] = local_f0[8] + (local_f0[0xc] >> 0x20 | local_f0[0xc] << 0x20);
    local_f0[4] = local_f0[8] ^ local_f0[4];
    uVar3 = local_f0[1] + local_f0[5] +
            *(long *)(param_2 + (ulong)(byte)(&DAT_100630522)[uVar1] * 8);
    local_f0[0xd] = local_f0[0xd] ^ uVar3;
    local_f0[9] = local_f0[9] + (local_f0[0xd] >> 0x20 | local_f0[0xd] << 0x20);
    local_f0[5] = local_f0[9] ^ local_f0[5];
    uVar10 = uVar10 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630521)[uVar1] * 8) +
             (local_f0[4] >> 0x18 | local_f0[4] << 0x28);
    uVar3 = uVar3 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630523)[uVar1] * 8) +
            (local_f0[5] >> 0x18 | local_f0[5] << 0x28);
    uVar13 = local_f0[2] + local_f0[6] +
             *(long *)(param_2 + (ulong)(byte)(&DAT_100630524)[uVar1] * 8);
    local_f0[0xe] = local_f0[0xe] ^ uVar13;
    local_f0[10] = local_f0[10] + (local_f0[0xe] >> 0x20 | local_f0[0xe] << 0x20);
    uVar11 = uVar10 ^ (local_f0[0xc] >> 0x20 | local_f0[0xc] << 0x20);
    local_f0[6] = local_f0[10] ^ local_f0[6];
    uVar13 = uVar13 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630525)[uVar1] * 8) +
             (local_f0[6] >> 0x18 | local_f0[6] << 0x28);
    uVar12 = uVar3 ^ (local_f0[0xd] >> 0x20 | local_f0[0xd] << 0x20);
    uVar4 = uVar13 ^ (local_f0[0xe] >> 0x20 | local_f0[0xe] << 0x20);
    uVar15 = local_f0[3] + local_f0[7] +
             *(long *)(param_2 + (ulong)(byte)(&DAT_100630526)[uVar1] * 8);
    local_f0[0xf] = local_f0[0xf] ^ uVar15;
    local_f0[0xb] = local_f0[0xb] + (local_f0[0xf] >> 0x20 | local_f0[0xf] << 0x20);
    local_f0[7] = local_f0[0xb] ^ local_f0[7];
    local_f0[9] = (uVar12 >> 0x10 | uVar12 << 0x30) + local_f0[9];
    uVar16 = local_f0[9] ^ (local_f0[5] >> 0x18 | local_f0[5] << 0x28);
    uVar15 = uVar15 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630527)[uVar1] * 8) +
             (local_f0[7] >> 0x18 | local_f0[7] << 0x28);
    uVar8 = uVar15 ^ (local_f0[0xf] >> 0x20 | local_f0[0xf] << 0x20);
    uVar10 = (uVar16 >> 0x3f | uVar16 << 1) +
             uVar10 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630528)[uVar1] * 8);
    uVar9 = uVar10 ^ (uVar8 >> 0x10 | uVar8 << 0x30);
    local_f0[10] = (uVar4 >> 0x10 | uVar4 << 0x30) + local_f0[10];
    uVar14 = (uVar9 >> 0x20 | uVar9 << 0x20) + local_f0[10];
    uVar2 = local_f0[10] ^ (local_f0[6] >> 0x18 | local_f0[6] << 0x28);
    uVar3 = (uVar2 >> 0x3f | uVar2 << 1) +
            uVar3 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052a)[uVar1] * 8);
    uVar17 = uVar3 ^ (uVar11 >> 0x10 | uVar11 << 0x30);
    local_f0[0xb] = (uVar8 >> 0x10 | uVar8 << 0x30) + local_f0[0xb];
    uVar8 = (uVar17 >> 0x20 | uVar17 << 0x20) + local_f0[0xb];
    uVar18 = local_f0[0xb] ^ (local_f0[7] >> 0x18 | local_f0[7] << 0x28);
    uVar16 = uVar14 ^ (uVar16 >> 0x3f | uVar16 << 1);
    local_f0[0] = uVar10 + *(long *)(param_2 + (ulong)(byte)(&DAT_100630529)[uVar1] * 8) +
                  (uVar16 >> 0x18 | uVar16 << 0x28);
    uVar10 = local_f0[0] ^ (uVar9 >> 0x20 | uVar9 << 0x20);
    local_f0[0xf] = uVar10 >> 0x10 | uVar10 << 0x30;
    local_f0[10] = local_f0[0xf] + uVar14;
    uVar10 = local_f0[10] ^ (uVar16 >> 0x18 | uVar16 << 0x28);
    uVar9 = uVar8 ^ (uVar2 >> 0x3f | uVar2 << 1);
    local_f0[5] = uVar10 >> 0x3f | uVar10 << 1;
    local_f0[1] = uVar3 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052b)[uVar1] * 8) +
                  (uVar9 >> 0x18 | uVar9 << 0x28);
    uVar3 = local_f0[1] ^ (uVar17 >> 0x20 | uVar17 << 0x20);
    uVar10 = (uVar18 >> 0x3f | uVar18 << 1) +
             uVar13 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052c)[uVar1] * 8);
    local_f0[0xc] = uVar3 >> 0x10 | uVar3 << 0x30;
    uVar2 = uVar10 ^ (uVar12 >> 0x10 | uVar12 << 0x30);
    local_f0[8] = (uVar11 >> 0x10 | uVar11 << 0x30) + local_f0[8];
    uVar3 = (uVar2 >> 0x20 | uVar2 << 0x20) + local_f0[8];
    uVar14 = local_f0[8] ^ (local_f0[4] >> 0x18 | local_f0[4] << 0x28);
    local_f0[0xb] = local_f0[0xc] + uVar8;
    uVar13 = local_f0[0xb] ^ (uVar9 >> 0x18 | uVar9 << 0x28);
    uVar8 = uVar3 ^ (uVar18 >> 0x3f | uVar18 << 1);
    local_f0[6] = uVar13 >> 0x3f | uVar13 << 1;
    local_f0[2] = uVar10 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052d)[uVar1] * 8) +
                  (uVar8 >> 0x18 | uVar8 << 0x28);
    uVar10 = local_f0[2] ^ (uVar2 >> 0x20 | uVar2 << 0x20);
    local_f0[0xd] = uVar10 >> 0x10 | uVar10 << 0x30;
    uVar10 = uVar15 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052e)[uVar1] * 8) +
             (uVar14 >> 0x3f | uVar14 << 1);
    uVar13 = uVar10 ^ (uVar4 >> 0x10 | uVar4 << 0x30);
    local_f0[9] = (uVar13 >> 0x20 | uVar13 << 0x20) + local_f0[9];
    local_f0[8] = local_f0[0xd] + uVar3;
    uVar15 = local_f0[9] ^ (uVar14 >> 0x3f | uVar14 << 1);
    local_f0[3] = uVar10 + *(long *)(param_2 + (ulong)(byte)(&DAT_10063052f)[uVar1] * 8) +
                  (uVar15 >> 0x18 | uVar15 << 0x28);
    uVar3 = local_f0[8] ^ (uVar8 >> 0x18 | uVar8 << 0x28);
    uVar10 = local_f0[3] ^ (uVar13 >> 0x20 | uVar13 << 0x20);
    local_f0[0xe] = uVar10 >> 0x10 | uVar10 << 0x30;
    local_f0[9] = local_f0[0xe] + local_f0[9];
    local_f0[7] = uVar3 >> 0x3f | uVar3 << 1;
    uVar10 = local_f0[9] ^ (uVar15 >> 0x18 | uVar15 << 0x28);
    local_f0[4] = uVar10 >> 0x3f | uVar10 << 1;
    uVar7 = uVar7 + 1;
    uVar5 = uVar5 + 0x10;
  } while (uVar7 != 0xc);
  lVar6 = 0;
  do {
    uVar20 = *(undefined8 *)((long)local_f0 + lVar6 + 8);
    uVar19 = *(undefined8 *)((long)local_f0 + lVar6);
    uVar22 = ((undefined8 *)((long)param_1 + lVar6))[1];
    uVar21 = *(undefined8 *)((long)param_1 + lVar6);
    uVar24 = *(undefined8 *)((long)local_f0 + lVar6 + 0x48);
    uVar23 = *(undefined8 *)((long)local_f0 + lVar6 + 0x40);
    ((undefined8 *)((long)param_1 + lVar6))[1] =
         CONCAT17((byte)((ulong)uVar22 >> 0x38) |
                  (byte)((ulong)uVar20 >> 0x38) | (byte)((ulong)uVar24 >> 0x38),
                  CONCAT16((byte)((ulong)uVar22 >> 0x30) |
                           (byte)((ulong)uVar20 >> 0x30) | (byte)((ulong)uVar24 >> 0x30),
                           CONCAT15((byte)((ulong)uVar22 >> 0x28) |
                                    (byte)((ulong)uVar20 >> 0x28) | (byte)((ulong)uVar24 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar22 >> 0x20) |
                                             (byte)((ulong)uVar20 >> 0x20) |
                                             (byte)((ulong)uVar24 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar22 >> 0x18) |
                                                      (byte)((ulong)uVar20 >> 0x18) |
                                                      (byte)((ulong)uVar24 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar22 >> 0x10) |
                                                               (byte)((ulong)uVar20 >> 0x10) |
                                                               (byte)((ulong)uVar24 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar22 >> 8) |
                                                                        (byte)((ulong)uVar20 >> 8) |
                                                                        (byte)((ulong)uVar24 >> 8),
                                                                        (byte)uVar22 |
                                                                        (byte)uVar20 | (byte)uVar24)
                                                              ))))));
    *(undefined8 *)((long)param_1 + lVar6) =
         CONCAT17((byte)((ulong)uVar21 >> 0x38) |
                  (byte)((ulong)uVar19 >> 0x38) | (byte)((ulong)uVar23 >> 0x38),
                  CONCAT16((byte)((ulong)uVar21 >> 0x30) |
                           (byte)((ulong)uVar19 >> 0x30) | (byte)((ulong)uVar23 >> 0x30),
                           CONCAT15((byte)((ulong)uVar21 >> 0x28) |
                                    (byte)((ulong)uVar19 >> 0x28) | (byte)((ulong)uVar23 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar21 >> 0x20) |
                                             (byte)((ulong)uVar19 >> 0x20) |
                                             (byte)((ulong)uVar23 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar21 >> 0x18) |
                                                      (byte)((ulong)uVar19 >> 0x18) |
                                                      (byte)((ulong)uVar23 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar21 >> 0x10) |
                                                               (byte)((ulong)uVar19 >> 0x10) |
                                                               (byte)((ulong)uVar23 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar21 >> 8) |
                                                                        (byte)((ulong)uVar19 >> 8) |
                                                                        (byte)((ulong)uVar23 >> 8),
                                                                        (byte)uVar21 |
                                                                        (byte)uVar19 | (byte)uVar23)
                                                              ))))));
    lVar6 = lVar6 + 0x10;
  } while (lVar6 != 0x40);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

