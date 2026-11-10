// rea decompile_all
// name: FUN_1002af3fc
// address: 0x1002af3fc
// body: available
// range: 0x1002af3fc-0x1002af5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002af5c4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002af3fc(undefined8 *param_1,int param_2,uint param_3)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 auStack_150 [48];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  byte local_a8 [8];
  undefined1 auStack_a0 [9];
  undefined8 local_97;
  undefined8 uStack_8f;
  undefined8 local_87;
  undefined8 uStack_7f;
  undefined8 local_77;
  undefined8 uStack_6f;
  undefined8 uStack_67;
  undefined7 uStack_5f;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  long local_48;
  
  uVar1 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_97 = 0;
  uStack_50 = 0;
  uStack_57 = 0;
  uStack_5f = 0;
  local_58 = 0;
  uStack_67 = 0;
  uStack_6f = 0;
  local_77 = 0;
  uStack_7f = 0;
  local_87 = 0;
  auStack_a0._1_8_ = 0;
  stack0xffffffffffffff59 = 0;
  bVar5 = (byte)((ulong)((long)(int)param_3 + -1) >> 0x38) & ((byte)((int)param_3 >> 0x1f) ^ 0xff);
  local_a8[0] = bVar5 >> 7;
  uStack_8f = (ulong)(bVar5 >> 7) << 0x38;
  puVar2 = &DAT_100630a48 + (long)param_2 * 0x300;
  do {
    plVar3 = (long *)(&DAT_100630a48 + uVar1 * 0x60 + (long)param_2 * 0x300);
    if ((&local_48 > plVar3 && local_a8 <= plVar3 + 0xc) &&
        (&local_48 <= plVar3 || (byte *)(plVar3 + 0xc) != local_a8)) {
      FUN_10032c8e8();
      goto LAB_1002af5c4;
    }
    lVar4 = 0;
    uVar1 = uVar1 + 1;
    bVar5 = (byte)((long)((uVar1 & 0xffffffff ^
                          (ulong)(param_3 + ((int)param_3 >> 0x1f & param_3) * -2) & 0xff) - 1) >>
                  0x3f);
    do {
      uVar7 = *(undefined8 *)((long)(puVar2 + lVar4) + 8);
      uVar6 = *(undefined8 *)(puVar2 + lVar4);
      uVar9 = *(undefined8 *)(auStack_a0 + lVar4);
      uVar8 = *(undefined8 *)(local_a8 + lVar4);
      *(ulong *)(auStack_a0 + lVar4) =
           CONCAT17((byte)((ulong)uVar7 >> 0x38) & bVar5 ^ (byte)((ulong)uVar9 >> 0x38),
                    CONCAT16((byte)((ulong)uVar7 >> 0x30) & bVar5 ^ (byte)((ulong)uVar9 >> 0x30),
                             CONCAT15((byte)((ulong)uVar7 >> 0x28) & bVar5 ^
                                      (byte)((ulong)uVar9 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar7 >> 0x20) & bVar5 ^
                                               (byte)((ulong)uVar9 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar7 >> 0x18) & bVar5 ^
                                                        (byte)((ulong)uVar9 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar7 >> 0x10) &
                                                                 bVar5 ^ (byte)((ulong)uVar9 >> 0x10
                                                                               ),
                                                                 CONCAT11((byte)((ulong)uVar7 >> 8)
                                                                          & bVar5 ^ (byte)((ulong)
                                                  uVar9 >> 8),(byte)uVar7 & bVar5 ^ (byte)uVar9)))))
                            ));
      *(ulong *)(local_a8 + lVar4) =
           CONCAT17((byte)((ulong)uVar6 >> 0x38) & bVar5 ^ (byte)((ulong)uVar8 >> 0x38),
                    CONCAT16((byte)((ulong)uVar6 >> 0x30) & bVar5 ^ (byte)((ulong)uVar8 >> 0x30),
                             CONCAT15((byte)((ulong)uVar6 >> 0x28) & bVar5 ^
                                      (byte)((ulong)uVar8 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar6 >> 0x20) & bVar5 ^
                                               (byte)((ulong)uVar8 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar6 >> 0x18) & bVar5 ^
                                                        (byte)((ulong)uVar8 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar6 >> 0x10) &
                                                                 bVar5 ^ (byte)((ulong)uVar8 >> 0x10
                                                                               ),
                                                                 CONCAT11((byte)((ulong)uVar6 >> 8)
                                                                          & bVar5 ^ (byte)((ulong)
                                                  uVar8 >> 8),(byte)uVar6 & bVar5 ^ (byte)uVar8)))))
                            ));
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != 0x60);
    puVar2 = puVar2 + 0x60;
  } while (uVar1 != 8);
  FUN_1002aef64(&local_d0,local_a8);
  FUN_1002aef64(&local_f8,(long)&uStack_8f + 7);
  FUN_1002aef64(&local_120,(long)&uStack_6f + 7);
  param_1[1] = uStack_c8;
  *param_1 = local_d0;
  param_1[3] = uStack_b8;
  param_1[2] = uStack_c0;
  param_1[6] = uStack_f0;
  param_1[5] = local_f8;
  param_1[8] = uStack_e0;
  param_1[7] = uStack_e8;
  param_1[0xb] = uStack_118;
  param_1[10] = local_120;
  param_1[0xd] = uStack_108;
  param_1[0xc] = uStack_110;
  uStack_198 = uStack_f0;
  local_1a0 = local_f8;
  uStack_188 = uStack_e0;
  uStack_190 = uStack_e8;
  uStack_170 = uStack_c8;
  local_178 = local_d0;
  param_1[4] = local_b0;
  param_1[9] = local_d8;
  param_1[0xe] = local_100;
  local_180 = local_d8;
  uStack_160 = uStack_b8;
  local_168 = uStack_c0;
  local_158 = local_b0;
  FUN_1002aea20(auStack_150,&local_120);
  FUN_1002af0b8(param_1,&local_1a0,param_3 >> 7 & 1);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
LAB_1002af5c4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

