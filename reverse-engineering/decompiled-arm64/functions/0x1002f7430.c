// rea decompile_all
// name: FUN_1002f7430
// address: 0x1002f7430
// body: available
// range: 0x1002f7430-0x1002f7697 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f7694 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f7430(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 local_248;
  undefined1 auStack_240 [48];
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined1 auStack_1f3 [80];
  undefined1 auStack_1a3 [64];
  undefined1 auStack_163 [129];
  undefined1 auStack_e2 [64];
  undefined1 auStack_a2 [64];
  undefined1 auStack_62 [10];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002f7eac(param_1,auStack_62);
  if ((int)lVar1 != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 8))();
    lVar2 = lVar1;
    FUN_1002f816c();
    if ((int)lVar2 != 0) {
      lVar2 = lVar1;
      FUN_1002f816c(lVar1,auStack_e2,&local_208,0,0,auStack_62,10,"info_hash",param_5,param_6);
      if ((int)lVar2 != 0) {
        FUN_1002a2680(auStack_240,auStack_163,0x81);
        puVar3 = auStack_240;
        FUN_1002a2b14(puVar3,param_2);
        if ((int)puVar3 != 0) {
          puVar3 = auStack_240;
          FUN_1002a2ca0(puVar3,auStack_a2,local_200);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_240;
            FUN_1002a2ca0(puVar3,auStack_e2,local_208);
            if ((int)puVar3 != 0) {
              puVar3 = auStack_240;
              FUN_1002a26d8(puVar3,0,&local_210);
              if ((int)puVar3 != 0) {
                lVar2 = lVar1;
                FUN_1002f816c(lVar1,auStack_1a3,&local_248,param_3,param_4,auStack_62,10,"secret",0,
                              0);
                if ((int)lVar2 != 0) {
                  (**(code **)(*(long *)(param_1 + 8) + 8))();
                  lVar4 = lVar2;
                  FUN_1002d2e84();
                  lVar5 = lVar1;
                  FUN_1002f7f34(lVar1,auStack_1f3,lVar4,auStack_1a3,local_248,auStack_62,10,"key",
                                auStack_163,local_210);
                  if ((int)lVar5 != 0) {
                    lVar5 = param_1 + 0x18;
                    FUN_1002d2f40(lVar5,lVar2,auStack_1f3,lVar4,0,0);
                    if ((int)lVar5 != 0) {
                      FUN_1002d2e8c(lVar2);
                      lVar4 = lVar1;
                      FUN_1002f7f34(lVar1,param_1 + 0x260,lVar2,auStack_1a3,local_248,auStack_62,10,
                                    "base_nonce",auStack_163,local_210);
                      if ((int)lVar4 != 0) {
                        lVar2 = lVar1;
                        FUN_1002d7ff4(lVar1);
                        FUN_1002f7f34(lVar1,param_1 + 0x278,lVar2,auStack_1a3,local_248,auStack_62,
                                      10,"exp",auStack_163,local_210);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

