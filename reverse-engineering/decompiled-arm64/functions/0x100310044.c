// rea decompile_all
// name: FUN_100310044
// address: 0x100310044
// body: available
// range: 0x100310044-0x100310243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100310240 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100310044(long *param_1,int *param_2,undefined1 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 param_7,long param_8,
                  undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [19];
  undefined1 local_ad;
  int local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  undefined1 auStack_88 [64];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = &local_98;
  local_98 = param_7;
  local_90 = param_8;
  FUN_1002a3afc(puVar1,&local_a8);
  if ((int)puVar1 == 0) {
    uVar4 = 0x67;
    uVar5 = 0x24d;
  }
  else {
    local_ac = 0;
    local_ad = 0;
    puVar1 = &local_a8;
    FUN_1002a38c8(puVar1,&local_ac);
    if ((int)puVar1 == 0) {
      uVar4 = 0x6e;
      uVar5 = 0x256;
    }
    else {
      lVar6 = param_1[0x29cc];
      if (lVar6 != 0) {
        plVar2 = param_1 + 3;
        do {
          if ((int)plVar2[-1] == local_ac) {
            (**(code **)(*param_1 + 0x38))
                      (plVar2,auStack_88,&local_ad,local_a8,uStack_a0,param_9,param_11,param_12);
            if ((int)plVar2 != 0) {
              puVar1 = &local_98;
              FUN_1002a3afc(puVar1,auStack_c0);
              if ((int)puVar1 != 0) {
                if (*(int *)(*param_1 + 0x50) != 0) {
                  puVar1 = &local_98;
                  FUN_1002a36b8(puVar1,8);
                  if ((int)puVar1 == 0) goto LAB_100310218;
                }
                if (local_90 == 0) {
                  local_d0 = 0;
                  local_c8 = 0;
                  puVar3 = auStack_c0;
                  FUN_1002a36e0(puVar3,&local_c8,&local_d0);
                  if ((int)puVar3 != 0) {
                    puVar3 = auStack_88;
                    FUN_10030f290(puVar3,0x40);
                    if (puVar3 != (undefined1 *)0x0) {
                      *param_2 = local_ac;
                      *param_3 = local_ad;
                      *param_4 = puVar3;
                      *param_5 = local_c8;
                      *param_6 = local_d0;
                      uVar4 = 1;
                      goto LAB_1003101e8;
                    }
                  }
                  FUN_1002fc508(local_c8);
                  goto LAB_1003101e4;
                }
              }
LAB_100310218:
              uVar4 = 0x67;
              uVar5 = 0x269;
              goto LAB_1003101e0;
            }
            break;
          }
          plVar2 = plVar2 + 0x6f7;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      uVar4 = 0x6e;
      uVar5 = 0x261;
    }
  }
LAB_1003101e0:
  FUN_1002bae20(0x20,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar5);
LAB_1003101e4:
  uVar4 = 0;
LAB_1003101e8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}

