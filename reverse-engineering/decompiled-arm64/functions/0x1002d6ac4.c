// rea decompile_all
// name: FUN_1002d6ac4
// address: 0x1002d6ac4
// body: available
// range: 0x1002d6ac4-0x1002d6c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d6c2c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d6ac4(undefined8 *param_1,long param_2,undefined8 param_3,void *param_4,size_t param_5,
                  ulong *param_6,ulong param_7)

{
  byte *pbVar1;
  undefined8 uVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(uint *)(param_1 + 2) == param_5) {
    pcVar7 = (code *)*param_1;
    for (; 0xf < param_7; param_7 = param_7 - 0x10) {
      *(ulong *)(param_2 + 0x10) = *param_6 ^ *(ulong *)(param_2 + 0x10);
      *(ulong *)(param_2 + 0x18) = param_6[1] ^ *(ulong *)(param_2 + 0x18);
      (*pcVar7)(param_2 + 0x10,param_2 + 0x10,param_3);
      param_6 = param_6 + 2;
    }
    if (param_7 != 0) {
      pbVar1 = (byte *)(param_2 + 0x10);
      pbVar3 = pbVar1;
      do {
        *pbVar3 = *pbVar3 ^ (byte)*param_6;
        param_7 = param_7 - 1;
        pbVar3 = pbVar3 + 1;
        param_6 = (ulong *)((long)param_6 + 1);
      } while (param_7 != 0);
      (*pcVar7)(pbVar1,pbVar1,param_3);
    }
    if (*(int *)((long)param_1 + 0x14) != 0) {
      uVar4 = 0;
      uVar5 = 0xf;
      do {
        *(undefined1 *)(param_2 + (uVar5 & 0xffffffff)) = 0;
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar4 < *(uint *)((long)param_1 + 0x14));
    }
    (*pcVar7)(param_2,&local_70,param_3);
    puVar6 = (undefined8 *)(param_2 + 0x10);
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = *puVar6;
    *(ulong *)(param_2 + 0x18) =
         CONCAT17((byte)((ulong)uStack_68 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                  CONCAT16((byte)((ulong)uStack_68 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                           CONCAT15((byte)((ulong)uStack_68 >> 0x28) ^ (byte)((ulong)uVar8 >> 0x28),
                                    CONCAT14((byte)((ulong)uStack_68 >> 0x20) ^
                                             (byte)((ulong)uVar8 >> 0x20),
                                             CONCAT13((byte)((ulong)uStack_68 >> 0x18) ^
                                                      (byte)((ulong)uVar8 >> 0x18),
                                                      CONCAT12((byte)((ulong)uStack_68 >> 0x10) ^
                                                               (byte)((ulong)uVar8 >> 0x10),
                                                               CONCAT11((byte)((ulong)uStack_68 >> 8
                                                                              ) ^ (byte)((ulong)
                                                  uVar8 >> 8),(byte)uStack_68 ^ (byte)uVar8)))))));
    *puVar6 = CONCAT17((byte)((ulong)local_70 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                       CONCAT16((byte)((ulong)local_70 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                                CONCAT15((byte)((ulong)local_70 >> 0x28) ^
                                         (byte)((ulong)uVar2 >> 0x28),
                                         CONCAT14((byte)((ulong)local_70 >> 0x20) ^
                                                  (byte)((ulong)uVar2 >> 0x20),
                                                  CONCAT13((byte)((ulong)local_70 >> 0x18) ^
                                                           (byte)((ulong)uVar2 >> 0x18),
                                                           CONCAT12((byte)((ulong)local_70 >> 0x10)
                                                                    ^ (byte)((ulong)uVar2 >> 0x10),
                                                                    CONCAT11((byte)((ulong)local_70
                                                                                   >> 8) ^
                                                                             (byte)((ulong)uVar2 >>
                                                                                   8),(byte)local_70
                                                                                      ^ (byte)uVar2)
                                                                   ))))));
    if (param_5 != 0) {
      _memcpy(param_4,puVar6,param_5);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}

