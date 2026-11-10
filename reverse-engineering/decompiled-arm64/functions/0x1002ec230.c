// rea decompile_all
// name: FUN_1002ec230
// address: 0x1002ec230
// body: available
// range: 0x1002ec230-0x1002ec43b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ec434 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002ec438 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ec230(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1e8 [48];
  undefined1 auStack_1b8 [312];
  undefined8 local_80 [5];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == 0) goto LAB_1002ec400;
  lVar3 = param_1;
  FUN_1002ec1ac();
  lVar7 = lVar3;
  FUN_1003065f0();
  iVar8 = (int)lVar7;
  if ((lVar3 == 0) && (iVar8 == 0)) {
    FUN_100306608(local_80,0x20);
  }
  else {
    local_80[1] = 0;
    local_80[0] = 0;
    local_80[3] = 0;
    local_80[2] = 0;
  }
  lVar7 = 0;
  do {
    uVar10 = ((undefined8 *)(param_3 + lVar7))[1];
    uVar6 = *(undefined8 *)(param_3 + lVar7);
    uVar12 = *(undefined8 *)((long)local_80 + lVar7 + 8);
    uVar11 = *(undefined8 *)((long)local_80 + lVar7);
    *(ulong *)((long)local_80 + lVar7 + 8) =
         CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38),
                  CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30),
                           CONCAT15((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar10 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                             (byte)((ulong)uVar10 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                      (byte)((ulong)uVar10 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                               (byte)((ulong)uVar10 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                                        (byte)((ulong)uVar10 >> 8),
                                                                        (byte)uVar12 ^ (byte)uVar10)
                                                              ))))));
    *(ulong *)((long)local_80 + lVar7) =
         CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                  CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                           CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                             (byte)((ulong)uVar6 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                      (byte)((ulong)uVar6 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                               (byte)((ulong)uVar6 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                                        (byte)((ulong)uVar6 >> 8),
                                                                        (byte)uVar11 ^ (byte)uVar6))
                                                     )))));
    lVar7 = lVar7 + 0x10;
  } while (lVar7 != 0x20);
  puVar4 = (undefined1 *)0x1;
  FUN_10030a3fc();
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x138;
    FUN_1002fc488();
    if (puVar4 == (undefined1 *)0x0) {
LAB_1002ec30c:
      puVar4 = auStack_1b8;
    }
    else {
      iVar2 = 1;
      FUN_10030a490(1,puVar4,FUN_1002ec43c);
      if (iVar2 == 0) goto LAB_1002ec30c;
    }
    *(undefined4 *)(puVar4 + 300) = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_218 = 0;
    local_220 = 0;
    FUN_100306660(auStack_1e8,0x30);
    puVar5 = puVar4;
    FUN_1002ebd28(puVar4,auStack_1e8,&local_220,0);
    if ((int)puVar5 == 0) goto LAB_1002ec434;
    piVar9 = (int *)(puVar4 + 0x128);
    *(undefined4 *)(puVar4 + 0x128) = 0;
    *(long *)(puVar4 + 0x120) = lVar3;
    *(int *)(puVar4 + 0x130) = iVar8;
LAB_1002ec354:
    if ((*(long *)(puVar4 + 0x120) != lVar3) || (*(int *)(puVar4 + 0x130) != iVar8))
    goto LAB_1002ec36c;
  }
  else {
    piVar9 = (int *)(puVar4 + 0x128);
    if (*(uint *)(puVar4 + 0x128) < 0x1000) goto LAB_1002ec354;
LAB_1002ec36c:
    uStack_208 = 0;
    local_210 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_218 = 0;
    local_220 = 0;
    FUN_100306660(auStack_1e8,0x30);
    puVar5 = puVar4;
    FUN_1002ebe18(puVar4,auStack_1e8,&local_220,0);
    if ((int)puVar5 == 0) {
LAB_1002ec434:
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *piVar9 = 0;
    *(long *)(puVar4 + 0x120) = lVar3;
    *(int *)(puVar4 + 0x130) = iVar8;
  }
  uVar6 = 0x20;
  do {
    uVar1 = param_2;
    if (0xffff < param_2) {
      uVar1 = 0x10000;
    }
    puVar5 = puVar4;
    FUN_1002ebfc8(puVar4,param_1,uVar1,local_80,uVar6);
    if ((int)puVar5 == 0) goto LAB_1002ec434;
    uVar6 = 0;
    param_1 = param_1 + uVar1;
    *piVar9 = *piVar9 + 1;
    param_2 = param_2 - uVar1;
  } while (param_2 != 0);
  if (puVar4 == auStack_1b8) {
    FUN_1002ec1a4(puVar4);
  }
LAB_1002ec400:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

