// rea decompile_all
// name: FUN_1002d10e4
// address: 0x1002d10e4
// body: available
// range: 0x1002d10e4-0x1002d13a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d13a4 to 0x10032d8b0 FUN_10032d8b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d10e4(undefined4 *param_1,undefined2 *param_2,int param_3,undefined2 *param_4,int param_5,
             long param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  int local_90;
  int local_8c;
  undefined2 local_88;
  undefined6 uStack_86;
  
  *param_1 = 0;
  puVar3 = param_1;
  FUN_1002c7fc4();
  puVar4 = param_2;
  FUN_1002c8b04(param_2,puVar3);
  if ((int)puVar4 < 1) {
    return 1;
  }
  puVar4 = param_2;
  FUN_1002c8d00();
  if ((int)puVar4 != 0) {
    puVar4 = param_2;
    FUN_1002c8ca0(param_2,3);
    if ((int)puVar4 != 0) {
      *param_1 = 1;
      return 1;
    }
    if (param_5 != 0) {
      puVar4 = &local_88;
      FUN_1002d0dec(puVar4,param_2);
      if ((int)puVar4 != 0) goto LAB_1002d1168;
      if (param_6 != 0) {
        puVar4 = (undefined2 *)0x1;
        (**(code **)(param_6 + 8))(1,0xffffffff,param_6);
        if ((int)puVar4 == 0) {
          return 0;
        }
      }
    }
    if (param_3 == 0) {
      puVar4 = param_2;
      FUN_1002c808c();
      iVar2 = (int)puVar4;
      if (iVar2 < 0xea3) {
        if (iVar2 < 0x541) {
          if (iVar2 < 0x1dc) {
            if (iVar2 < 400) {
              if (iVar2 < 0x15b) {
                if (iVar2 < 0x134) {
                  param_3 = 0x1b;
                  if (iVar2 < 0x37) {
                    param_3 = 0x22;
                  }
                }
                else {
                  param_3 = 8;
                }
              }
              else {
                param_3 = 7;
              }
            }
            else {
              param_3 = 6;
            }
          }
          else {
            param_3 = 5;
          }
        }
        else {
          param_3 = 4;
        }
      }
      else {
        param_3 = 3;
      }
    }
    if (param_4 == (undefined2 *)0x0) {
      FUN_1002c8e3c();
      puVar7 = puVar4;
      if (puVar4 == (undefined2 *)0x0) {
        return 0;
      }
    }
    else {
      puVar4 = param_4;
      puVar7 = (undefined2 *)0x0;
    }
    FUN_1002c8ec8(puVar4);
    puVar5 = puVar4;
    FUN_1002c8f6c();
    FUN_1002ceb20(param_2,puVar4);
    uVar9 = 0;
    if ((puVar5 != (undefined2 *)0x0) && (param_2 != (undefined2 *)0x0)) {
      puVar6 = &local_88;
      FUN_1002d0e9c(puVar6,param_2,puVar4);
      if ((int)puVar6 == 0) {
        uVar9 = 0;
      }
      else {
        uVar10 = 0;
        uVar11 = (ulong)param_3;
        uVar12 = 1;
        do {
          puVar6 = puVar5;
          FUN_1002d1c40(puVar5,&local_8c,2,CONCAT62(uStack_86,local_88));
          if ((int)puVar6 == 0) {
LAB_1002d1374:
            uVar9 = 0;
            goto LAB_1002d1388;
          }
          lVar8 = (long)local_8c;
          local_90 = 0;
          puVar6 = &local_88;
          FUN_1002d0f90(puVar6,&local_90,puVar5,param_2,puVar4);
          if ((int)puVar6 == 0) goto LAB_1002d1374;
          if (local_90 == 0) {
            *param_1 = 0;
            uVar9 = 1;
            goto LAB_1002d1388;
          }
          if (param_6 != 0) {
            iVar2 = 1;
            (**(code **)(param_6 + 8))(1,uVar12 - 1,param_6);
            if (iVar2 == 0) goto LAB_1002d1374;
          }
          bVar1 = uVar12 < 0x10;
          uVar12 = uVar12 + 1;
          uVar10 = uVar10 + lVar8;
        } while (bVar1 || (long)((uVar10 - uVar11 ^ uVar10 | uVar10 ^ uVar11) ^ uVar10) < 0);
        if (uVar10 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_10032d8b0();
        }
        uVar9 = 1;
        *param_1 = 1;
      }
    }
LAB_1002d1388:
    FUN_1002ce870(param_2);
    FUN_1002c9060(puVar4);
    FUN_1002c8e64(puVar7);
    return uVar9;
  }
  local_88 = 2;
LAB_1002d1168:
  FUN_1002c8ca0(param_2,local_88);
  *param_1 = (int)param_2;
  return 1;
}

