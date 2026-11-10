// rea decompile_all
// name: FUN_1002f5abc
// address: 0x1002f5abc
// body: available
// range: 0x1002f5abc-0x1002f5d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f5d10 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002f5abc(byte *param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
             undefined8 param_10,undefined8 param_11)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint local_230;
  undefined4 local_22c;
  undefined1 auStack_228 [104];
  undefined1 auStack_1c0 [104];
  undefined1 auStack_158 [104];
  byte abStack_f0 [64];
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = param_3;
  FUN_1002d7ff4();
  FUN_1002e6c48(auStack_158);
  FUN_1002e6c48(auStack_1c0);
  FUN_1002e6c48(auStack_228);
  puVar3 = auStack_228;
  FUN_1002e6c80(puVar3,param_4,param_5,param_3,0);
  if ((int)puVar3 != 0) {
    puVar3 = auStack_158;
    FUN_1002e7024(puVar3,auStack_228);
    if ((int)puVar3 != 0) {
      puVar3 = auStack_158;
      FUN_1002e6e78(puVar3,param_6,param_7);
      if ((int)puVar3 != 0) {
        puVar3 = auStack_158;
        FUN_1002e6e78(puVar3,param_8,param_9);
        if ((int)puVar3 != 0) {
          puVar3 = auStack_158;
          FUN_1002e6e78(puVar3,param_10,param_11);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_158;
            FUN_1002e6e80(puVar3,auStack_b0,&local_22c);
            if ((int)puVar3 != 0) {
              while( true ) {
                puVar3 = auStack_158;
                FUN_1002e7024(puVar3,auStack_228);
                if ((int)puVar3 == 0) break;
                puVar3 = auStack_158;
                FUN_1002e6e78(puVar3,auStack_b0,local_22c);
                if ((int)puVar3 == 0) break;
                if (uVar2 < param_2) {
                  puVar3 = auStack_1c0;
                  FUN_1002e7024(puVar3,auStack_158);
                  if ((int)puVar3 == 0) break;
                }
                puVar3 = auStack_158;
                FUN_1002e6e78(puVar3,param_6,param_7);
                if ((int)puVar3 == 0) break;
                puVar3 = auStack_158;
                FUN_1002e6e78(puVar3,param_8,param_9);
                if ((int)puVar3 == 0) break;
                puVar3 = auStack_158;
                FUN_1002e6e78(puVar3,param_10,param_11);
                if ((int)puVar3 == 0) break;
                puVar3 = auStack_158;
                FUN_1002e6e80(puVar3,abStack_f0,&local_230);
                if ((int)puVar3 == 0) break;
                if (uVar2 != local_230) {
                  FUN_10032f0b0();
                  goto LAB_1002f5d10;
                }
                uVar1 = param_2;
                if (uVar2 <= param_2) {
                  uVar1 = uVar2;
                }
                if (uVar1 != 0) {
                  pbVar4 = abStack_f0;
                  pbVar5 = param_1;
                  uVar6 = uVar1;
                  do {
                    *pbVar5 = *pbVar5 ^ *pbVar4;
                    uVar6 = uVar6 - 1;
                    pbVar4 = pbVar4 + 1;
                    pbVar5 = pbVar5 + 1;
                  } while (uVar6 != 0);
                }
                param_2 = param_2 - uVar1;
                if (param_2 == 0) {
                  uVar7 = 1;
                  goto LAB_1002f5ca4;
                }
                puVar3 = auStack_1c0;
                FUN_1002e6e80(puVar3,auStack_b0,&local_22c);
                if ((int)puVar3 == 0) break;
                param_1 = param_1 + uVar1;
              }
            }
          }
        }
      }
    }
  }
  uVar7 = 0;
LAB_1002f5ca4:
  FUN_1002fc544(auStack_b0,0x40);
  FUN_1002e6f3c(auStack_158);
  FUN_1002e6f3c(auStack_1c0);
  FUN_1002e6f3c(auStack_228);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar7;
  }
LAB_1002f5d10:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

