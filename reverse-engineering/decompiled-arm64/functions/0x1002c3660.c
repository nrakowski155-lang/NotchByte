// rea decompile_all
// name: FUN_1002c3660
// address: 0x1002c3660
// body: available
// range: 0x1002c3660-0x1002c3817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c3814 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3660(undefined8 *param_1,undefined8 *param_2,ulong param_3,long param_4,
                  undefined8 *param_5,int param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_4c0 [64];
  undefined1 auStack_480 [944];
  undefined8 auStack_d0 [11];
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_3 & 0xf) == 0) {
    if (param_3 != 0) {
      param_3 = param_3 >> 4;
      FUN_1002c2eb8(auStack_480,param_4);
      uStack_78 = param_5[1];
      auStack_d0[10] = *param_5;
      if (param_6 == 0) {
        do {
          uVar1 = param_3;
          if (3 < param_3) {
            uVar1 = 4;
          }
          ___memcpy_chk(auStack_d0 + 2,param_1,uVar1 * 0x10,0x40);
          FUN_1002c2f28(auStack_4c0,param_1,uVar1);
          FUN_1002c32cc(auStack_480,*(undefined4 *)(param_4 + 0xf0),auStack_4c0);
          FUN_1002c3174(param_2,uVar1,auStack_4c0);
          uVar5 = param_2[1];
          uVar4 = *param_2;
          param_2[1] = CONCAT17((byte)((ulong)uStack_78 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                                CONCAT16((byte)((ulong)uStack_78 >> 0x30) ^
                                         (byte)((ulong)uVar5 >> 0x30),
                                         CONCAT15((byte)((ulong)uStack_78 >> 0x28) ^
                                                  (byte)((ulong)uVar5 >> 0x28),
                                                  CONCAT14((byte)((ulong)uStack_78 >> 0x20) ^
                                                           (byte)((ulong)uVar5 >> 0x20),
                                                           CONCAT13((byte)((ulong)uStack_78 >> 0x18)
                                                                    ^ (byte)((ulong)uVar5 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uStack_78
                                                                                   >> 0x10) ^
                                                                             (byte)((ulong)uVar5 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uStack_78 >> 8) ^ (byte)((ulong)uVar5 >> 8),
                                                  (byte)uStack_78 ^ (byte)uVar5)))))));
          *param_2 = CONCAT17((byte)((ulong)auStack_d0[10] >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                              CONCAT16((byte)((ulong)auStack_d0[10] >> 0x30) ^
                                       (byte)((ulong)uVar4 >> 0x30),
                                       CONCAT15((byte)((ulong)auStack_d0[10] >> 0x28) ^
                                                (byte)((ulong)uVar4 >> 0x28),
                                                CONCAT14((byte)((ulong)auStack_d0[10] >> 0x20) ^
                                                         (byte)((ulong)uVar4 >> 0x20),
                                                         CONCAT13((byte)((ulong)auStack_d0[10] >>
                                                                        0x18) ^
                                                                  (byte)((ulong)uVar4 >> 0x18),
                                                                  CONCAT12((byte)((ulong)auStack_d0
                                                                                         [10] >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)uVar4 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  auStack_d0[10] >> 8) ^ (byte)((ulong)uVar4 >> 8),
                                                  (byte)auStack_d0[10] ^ (byte)uVar4)))))));
          if (1 < param_3) {
            puVar2 = auStack_d0;
            uVar3 = 1;
            do {
              puVar2 = puVar2 + 2;
              uVar5 = (param_2 + uVar3 * 2)[1];
              uVar4 = param_2[uVar3 * 2];
              uVar7 = puVar2[1];
              uVar6 = *puVar2;
              (param_2 + uVar3 * 2)[1] =
                   CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                            CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar7 >> 0x28) ^
                                              (byte)((ulong)uVar5 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                       (byte)((ulong)uVar5 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                                (byte)((ulong)uVar5 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar7 >> 0x10
                                                                               ) ^ (byte)((ulong)
                                                  uVar5 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar7 >> 8) ^
                                                           (byte)((ulong)uVar5 >> 8),
                                                           (byte)uVar7 ^ (byte)uVar5)))))));
              param_2[uVar3 * 2] =
                   CONCAT17((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                            CONCAT16((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar6 >> 0x28) ^
                                              (byte)((ulong)uVar4 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar6 >> 0x20) ^
                                                       (byte)((ulong)uVar4 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar6 >> 0x18) ^
                                                                (byte)((ulong)uVar4 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar6 >> 0x10
                                                                               ) ^ (byte)((ulong)
                                                  uVar4 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar6 >> 8) ^
                                                           (byte)((ulong)uVar4 >> 8),
                                                           (byte)uVar6 ^ (byte)uVar4)))))));
              uVar3 = uVar3 + 1;
            } while (uVar1 != uVar3);
          }
          uStack_78 = auStack_d0[uVar1 * 2 + 1];
          auStack_d0[10] = auStack_d0[uVar1 * 2];
          param_1 = param_1 + 8;
          param_2 = param_2 + 8;
          param_3 = param_3 - uVar1;
        } while (param_3 != 0);
      }
      else {
        do {
          uVar5 = param_1[1];
          uVar4 = *param_1;
          auStack_d0[10] =
               CONCAT17((byte)((ulong)uVar4 >> 0x38) ^ (byte)((ulong)auStack_d0[10] >> 0x38),
                        CONCAT16((byte)((ulong)uVar4 >> 0x30) ^
                                 (byte)((ulong)auStack_d0[10] >> 0x30),
                                 CONCAT15((byte)((ulong)uVar4 >> 0x28) ^
                                          (byte)((ulong)auStack_d0[10] >> 0x28),
                                          CONCAT14((byte)((ulong)uVar4 >> 0x20) ^
                                                   (byte)((ulong)auStack_d0[10] >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar4 >> 0x18) ^
                                                            (byte)((ulong)auStack_d0[10] >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar4 >> 0x10) ^
                                                                     (byte)((ulong)auStack_d0[10] >>
                                                                           0x10),
                                                                     CONCAT11((byte)((ulong)uVar4 >>
                                                                                    8) ^
                                                                              (byte)((ulong)
                                                  auStack_d0[10] >> 8),
                                                  (byte)uVar4 ^ (byte)auStack_d0[10])))))));
          uStack_78 = CONCAT17((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uStack_78 >> 0x38),
                               CONCAT16((byte)((ulong)uVar5 >> 0x30) ^
                                        (byte)((ulong)uStack_78 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar5 >> 0x28) ^
                                                 (byte)((ulong)uStack_78 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar5 >> 0x20) ^
                                                          (byte)((ulong)uStack_78 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar5 >> 0x18) ^
                                                                   (byte)((ulong)uStack_78 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar5 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uStack_78
                                                                                  >> 0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar5 >> 8) ^ (byte)((ulong)uStack_78 >> 8),
                                                  (byte)uVar5 ^ (byte)uStack_78)))))));
          FUN_1002c2f28(auStack_d0 + 2,auStack_d0 + 10,1);
          FUN_1002c2fec(auStack_480,*(undefined4 *)(param_4 + 0xf0),auStack_d0 + 2);
          FUN_1002c3174(param_2,1,auStack_d0 + 2);
          uStack_78 = param_2[1];
          auStack_d0[10] = *param_2;
          param_3 = param_3 - 1;
          param_2 = param_2 + 2;
          param_1 = param_1 + 2;
        } while (param_3 != 0);
      }
      param_5[1] = uStack_78;
      *param_5 = auStack_d0[10];
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return;
    }
  }
  else {
    FUN_10032ce10();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

