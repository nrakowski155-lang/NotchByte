// rea decompile_all
// name: FUN_1002ebd28
// address: 0x1002ebd28
// body: available
// range: 0x1002ebd28-0x1002ebe13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ebe10 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ebd28(long param_1,undefined8 *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_60 [7];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_4 < 0x31) {
    local_60[1] = param_2[1];
    local_60[0] = *param_2;
    local_60[3] = param_2[3];
    local_60[2] = param_2[2];
    local_60[5] = param_2[5];
    local_60[4] = param_2[4];
    pbVar1 = (byte *)local_60;
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *pbVar1 = *pbVar1 ^ *param_3;
      param_3 = param_3 + 1;
      pbVar1 = pbVar1 + 1;
    }
    lVar3 = 0;
    do {
      uVar4 = *(undefined8 *)(&UNK_10066598c + lVar3);
      uVar2 = *(undefined8 *)(&DAT_100665984 + lVar3);
      uVar6 = *(undefined8 *)((long)local_60 + lVar3 + 8);
      uVar5 = *(undefined8 *)((long)local_60 + lVar3);
      *(ulong *)((long)local_60 + lVar3 + 8) =
           CONCAT17((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                    CONCAT16((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                             CONCAT15((byte)((ulong)uVar6 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar6 >> 0x20) ^
                                               (byte)((ulong)uVar4 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar6 >> 0x18) ^
                                                        (byte)((ulong)uVar4 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar6 >> 0x10) ^
                                                                 (byte)((ulong)uVar4 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar6 >> 8)
                                                                          ^ (byte)((ulong)uVar4 >> 8
                                                                                  ),
                                                                          (byte)uVar6 ^ (byte)uVar4)
                                                                ))))));
      *(ulong *)((long)local_60 + lVar3) =
           CONCAT17((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                    CONCAT16((byte)((ulong)uVar5 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                             CONCAT15((byte)((ulong)uVar5 >> 0x28) ^ (byte)((ulong)uVar2 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar5 >> 0x20) ^
                                               (byte)((ulong)uVar2 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar5 >> 0x18) ^
                                                        (byte)((ulong)uVar2 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar5 >> 0x10) ^
                                                                 (byte)((ulong)uVar2 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar5 >> 8)
                                                                          ^ (byte)((ulong)uVar2 >> 8
                                                                                  ),
                                                                          (byte)uVar5 ^ (byte)uVar2)
                                                                ))))));
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != 0x30);
    lVar3 = param_1;
    FUN_1002d4348(param_1,0,param_1 + 0xf8,local_60,0x20);
    *(long *)(param_1 + 0x100) = lVar3;
    *(undefined8 *)(param_1 + 0x110) = local_60[5];
    *(undefined8 *)(param_1 + 0x108) = local_60[4];
    uVar2 = 1;
    *(undefined8 *)(param_1 + 0x118) = 1;
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

