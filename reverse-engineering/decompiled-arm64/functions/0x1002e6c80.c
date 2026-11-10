// rea decompile_all
// name: FUN_1002e6c80
// address: 0x1002e6c80
// body: available
// range: 0x1002e6c80-0x1002e6e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e6e74 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e6c80(ulong *param_1,long param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint local_15c;
  byte abStack_158 [128];
  byte abStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = *param_1;
  if (param_4 != 0) {
    uVar1 = param_4;
  }
  if ((param_2 == 0) && (uVar1 == *param_1)) {
LAB_1002e6cd4:
    FUN_1002d8148(param_1 + 1,param_1 + 5);
LAB_1002e6e38:
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
      return;
    }
  }
  else {
    uVar2 = uVar1;
    FUN_1002d7ffc();
    if (uVar2 < 0x81) {
      uVar3 = uVar1;
      FUN_1002d7ff4();
      if (uVar3 <= uVar2) {
        if (uVar2 < param_3) {
          puVar4 = param_1 + 1;
          FUN_1002d82cc(puVar4,uVar1,param_5);
          if ((int)puVar4 != 0) {
            puVar4 = param_1 + 1;
            FUN_1002d835c(puVar4,param_2,param_3);
            if ((int)puVar4 != 0) {
              puVar4 = param_1 + 1;
              FUN_1002d837c(puVar4,abStack_158,&local_15c);
              if ((int)puVar4 != 0) {
                param_3 = (ulong)local_15c;
                goto LAB_1002e6d70;
              }
            }
          }
        }
        else {
          if (param_3 != 0) {
            ___memcpy_chk(abStack_158,param_2,param_3,0x80);
          }
          local_15c = (uint)param_3;
LAB_1002e6d70:
          if (uVar2 != (param_3 & 0xffffffff)) {
            _bzero(abStack_158 + (param_3 & 0xffffffff),uVar2 - (param_3 & 0xffffffff));
          }
          if (uVar2 != 0) {
            pbVar5 = abStack_d8;
            pbVar6 = abStack_158;
            uVar3 = uVar2;
            do {
              *pbVar5 = *pbVar6 ^ 0x36;
              uVar3 = uVar3 - 1;
              pbVar5 = pbVar5 + 1;
              pbVar6 = pbVar6 + 1;
            } while (uVar3 != 0);
          }
          puVar4 = param_1 + 5;
          FUN_1002d82cc(puVar4,uVar1,param_5);
          if ((int)puVar4 != 0) {
            puVar4 = param_1 + 5;
            FUN_1002d835c(puVar4,abStack_d8,uVar2);
            if ((int)puVar4 != 0) {
              if (uVar2 != 0) {
                pbVar5 = abStack_d8;
                pbVar6 = abStack_158;
                uVar3 = uVar2;
                do {
                  *pbVar5 = *pbVar6 ^ 0x5c;
                  uVar3 = uVar3 - 1;
                  pbVar5 = pbVar5 + 1;
                  pbVar6 = pbVar6 + 1;
                } while (uVar3 != 0);
              }
              puVar4 = param_1 + 9;
              FUN_1002d82cc(puVar4,uVar1,param_5);
              if ((int)puVar4 != 0) {
                puVar4 = param_1 + 9;
                FUN_1002d835c(puVar4,abStack_d8,uVar2);
                if ((int)puVar4 != 0) {
                  *param_1 = uVar1;
                  goto LAB_1002e6cd4;
                }
              }
            }
          }
        }
        goto LAB_1002e6e38;
      }
    }
    else {
      FUN_10032e7c8();
    }
    FUN_10032e7a0();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

