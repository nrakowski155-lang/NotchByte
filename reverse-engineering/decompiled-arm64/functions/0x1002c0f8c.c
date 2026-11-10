// rea decompile_all
// name: FUN_1002c0f8c
// address: 0x1002c0f8c
// body: available
// range: 0x1002c0f8c-0x1002c1183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c1180 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c0f8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,ulong param_6,ulong param_7,byte *param_8)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint local_11c;
  undefined1 auStack_118 [104];
  byte abStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = param_6;
  FUN_1002d7ff4();
  FUN_1002e6c48(auStack_118);
  puVar5 = auStack_118;
  FUN_1002e6c80(puVar5,param_1,param_2,param_6,0);
  if ((int)puVar5 == 0) {
LAB_1002c1138:
    bVar3 = false;
  }
  else {
    if (param_7 != 0) {
      uVar9 = 1;
      do {
        uVar1 = uVar4;
        if (param_7 <= uVar4) {
          uVar1 = param_7;
        }
        uVar10 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        local_11c = uVar10 >> 0x10 | uVar10 << 0x10;
        puVar5 = auStack_118;
        FUN_1002e6c80(puVar5,0,0,0,0);
        if ((int)puVar5 == 0) goto LAB_1002c1138;
        puVar5 = auStack_118;
        FUN_1002e6e78(puVar5,param_3,param_4);
        if ((int)puVar5 == 0) goto LAB_1002c1138;
        puVar5 = auStack_118;
        FUN_1002e6e78(puVar5,&local_11c,4);
        if ((int)puVar5 == 0) goto LAB_1002c1138;
        puVar5 = auStack_118;
        FUN_1002e6e80(puVar5,abStack_b0,0);
        if ((int)puVar5 == 0) goto LAB_1002c1138;
        if (uVar4 != 0) {
          _memcpy(param_8,abStack_b0,uVar1);
        }
        if (1 < param_5) {
          uVar2 = uVar1;
          if (uVar1 < 2) {
            uVar2 = 1;
          }
          uVar10 = 1;
          do {
            puVar5 = auStack_118;
            FUN_1002e6c80(puVar5,0,0,0,0);
            if ((int)puVar5 == 0) goto LAB_1002c1138;
            puVar5 = auStack_118;
            FUN_1002e6e78(puVar5,abStack_b0,uVar4);
            if ((int)puVar5 == 0) goto LAB_1002c1138;
            puVar5 = auStack_118;
            FUN_1002e6e80(puVar5,abStack_b0,0);
            if ((int)puVar5 == 0) goto LAB_1002c1138;
            if (uVar4 != 0) {
              pbVar6 = abStack_b0;
              pbVar7 = param_8;
              uVar8 = uVar2;
              do {
                *pbVar7 = *pbVar7 ^ *pbVar6;
                uVar8 = uVar8 - 1;
                pbVar6 = pbVar6 + 1;
                pbVar7 = pbVar7 + 1;
              } while (uVar8 != 0);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != param_5);
        }
        param_8 = param_8 + uVar1;
        uVar9 = uVar9 + 1;
        param_7 = param_7 - uVar1;
      } while (param_7 != 0);
    }
    bVar3 = param_5 != 0;
  }
  FUN_1002e6f3c(auStack_118);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

