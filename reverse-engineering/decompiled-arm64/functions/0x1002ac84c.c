// rea decompile_all
// name: FUN_1002ac84c
// address: 0x1002ac84c
// body: available
// range: 0x1002ac84c-0x1002acabf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002acabc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ac84c(long param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  size_t sVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  short sVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint local_c8 [6];
  byte local_b0 [60];
  undefined4 local_74;
  long local_70;
  
  uVar5 = 0;
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_5 >> 0x3d == 0) && (*(int *)(param_1 + 0x18) == 0)) {
    uVar5 = 0;
    uVar6 = (ulong)*(uint *)(param_1 + 0x14);
    if ((!CARRY8(uVar6,param_5 * 8)) && (uVar6 + param_5 * 8 >> 0x20 == 0)) {
      uVar13 = 0;
      uVar12 = 0;
      uVar2 = *(uint *)(param_1 + 0x5c);
      lVar9 = uVar6 + param_4 * 8;
      uVar6 = param_4 + uVar2 + 0x48;
      local_b0[0x28] = 0;
      local_b0[0x29] = 0;
      local_b0[0x2a] = 0;
      local_b0[0x2b] = 0;
      local_b0[0x2c] = 0;
      local_b0[0x2d] = 0;
      local_b0[0x2e] = 0;
      local_b0[0x2f] = 0;
      local_b0[0x20] = 0;
      local_b0[0x21] = 0;
      local_b0[0x22] = 0;
      local_b0[0x23] = 0;
      local_b0[0x24] = 0;
      local_b0[0x25] = 0;
      local_b0[0x26] = 0;
      local_b0[0x27] = 0;
      stack0xffffffffffffff88 = 0;
      local_b0[0x30] = 0;
      local_b0[0x31] = 0;
      local_b0[0x32] = 0;
      local_b0[0x33] = 0;
      local_b0[0x34] = 0;
      local_b0[0x35] = 0;
      local_b0[0x36] = 0;
      local_b0[0x37] = 0;
      local_b0[8] = 0;
      local_b0[9] = 0;
      local_b0[10] = 0;
      local_b0[0xb] = 0;
      local_b0[0xc] = 0;
      local_b0[0xd] = 0;
      local_b0[0xe] = 0;
      local_b0[0xf] = 0;
      local_b0[0] = 0;
      local_b0[1] = 0;
      local_b0[2] = 0;
      local_b0[3] = 0;
      local_b0[4] = 0;
      local_b0[5] = 0;
      local_b0[6] = 0;
      local_b0[7] = 0;
      local_b0[0x18] = 0;
      local_b0[0x19] = 0;
      local_b0[0x1a] = 0;
      local_b0[0x1b] = 0;
      local_b0[0x1c] = 0;
      local_b0[0x1d] = 0;
      local_b0[0x1e] = 0;
      local_b0[0x1f] = 0;
      local_b0[0x10] = 0;
      local_b0[0x11] = 0;
      local_b0[0x12] = 0;
      local_b0[0x13] = 0;
      local_b0[0x14] = 0;
      local_b0[0x15] = 0;
      local_b0[0x16] = 0;
      local_b0[0x17] = 0;
      local_c8[0] = 0;
      local_c8[1] = 0;
      local_c8[2] = 0;
      local_c8[3] = 0;
      local_c8[4] = 0;
      do {
        if ((uVar12 == 0) &&
           (uVar11 = (ulong)*(uint *)(param_1 + 0x5c), *(uint *)(param_1 + 0x5c) != 0)) {
          ___memcpy_chk(local_b0,param_1 + 0x1c,uVar11,0x40);
        }
        else {
          uVar11 = 0;
        }
        uVar7 = param_5 - uVar13;
        if (uVar13 <= param_5 && uVar7 != 0) {
          sVar1 = 0x40 - uVar11;
          if (uVar7 <= 0x40 - uVar11) {
            sVar1 = uVar7;
          }
          if (sVar1 != 0) {
            _memcpy(local_b0 + uVar11,(void *)(param_3 + uVar13),sVar1);
          }
        }
        if (uVar11 < 0x40) {
          uVar14 = uVar13;
          uVar7 = uVar11;
          do {
            bVar4 = (byte)(uVar14 >> 0x38);
            bVar3 = (byte)((param_4 ^ uVar14) >> 0x38);
            local_b0[uVar7] =
                 local_b0[uVar7] &
                 (char)(((byte)(uVar14 - param_4 >> 0x38) ^ bVar4 | bVar3) ^ bVar4) >> 7 |
                 (byte)((param_4 ^ uVar14) - 1 >> 0x38) & (bVar3 ^ 0xff) & 0x80;
            uVar7 = uVar7 + 1;
            uVar14 = uVar14 + 1;
          } while (uVar7 != 0x40);
        }
        uVar7 = (uVar12 ^ (uVar6 >> 6) - 1) - 1 & -(uVar6 >> 6);
        sVar10 = (short)((long)uVar7 >> 0x3f);
        uVar14 = CONCAT26((short)lVar9,
                          CONCAT24((short)((ulong)lVar9 >> 8),
                                   CONCAT22((short)((ulong)lVar9 >> 0x10),
                                            (short)((ulong)lVar9 >> 0x18)))) &
                 CONCAT26(sVar10,CONCAT24(sVar10,CONCAT22(sVar10,sVar10)));
        stack0xffffffffffffff88 =
             CONCAT44(CONCAT13((byte)(uVar14 >> 0x30) |
                               (byte)((ulong)stack0xffffffffffffff88 >> 0x38),
                               CONCAT12((byte)(uVar14 >> 0x20) |
                                        (byte)((ulong)stack0xffffffffffffff88 >> 0x30),
                                        CONCAT11((byte)(uVar14 >> 0x10) |
                                                 (byte)((ulong)stack0xffffffffffffff88 >> 0x28),
                                                 (byte)uVar14 |
                                                 (byte)((ulong)stack0xffffffffffffff88 >> 0x20)))),
                      local_b0._56_4_);
        FUN_1002f1620(param_1,local_b0);
        lVar8 = 0;
        do {
          *(uint *)((long)local_c8 + lVar8) =
               *(uint *)(param_1 + lVar8) & (uint)((long)uVar7 >> 0x3f) |
               *(uint *)((long)local_c8 + lVar8);
          lVar8 = lVar8 + 4;
        } while (lVar8 != 0x14);
        uVar13 = (uVar13 + 0x40) - uVar11;
        uVar12 = uVar12 + 1;
      } while (uVar12 != param_5 + uVar2 + 0x48 >> 6);
      lVar9 = 0;
      do {
        uVar2 = (*(uint *)((long)local_c8 + lVar9) & 0xff00ff00) >> 8 |
                (*(uint *)((long)local_c8 + lVar9) & 0xff00ff) << 8;
        *(uint *)(param_2 + lVar9) = uVar2 >> 0x10 | uVar2 << 0x10;
        lVar9 = lVar9 + 4;
      } while (lVar9 != 0x14);
      uVar5 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar5);
}

