// rea decompile_all
// name: FUN_100302328
// address: 0x100302328
// body: available
// range: 0x100302328-0x1003025bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003025b8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100302328(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_228 [48];
  undefined1 auStack_1f8 [48];
  undefined1 auStack_1c8 [48];
  undefined1 auStack_198 [48];
  undefined1 auStack_168 [48];
  undefined1 auStack_138 [48];
  undefined1 auStack_108 [48];
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [48];
  undefined1 auStack_78 [16];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = param_3;
  FUN_1002d42c4();
  if ((int)uVar1 == 0) {
    FUN_1002bae20(0x13,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/p5_pbev2.c"
                  ,0xaa);
  }
  else {
    uVar2 = param_3;
    FUN_1002d42dc(param_3);
    puVar3 = auStack_78;
    FUN_1002ec448(puVar3,uVar2 & 0xffffffff);
    if (((int)puVar3 != 0) &&
       (uVar4 = param_1, FUN_1002a2a6c(param_1,auStack_a8,0x20000010), (int)uVar4 != 0)) {
      puVar3 = auStack_a8;
      FUN_1002a2a6c(puVar3,auStack_d8,6);
      if ((int)puVar3 != 0) {
        puVar3 = auStack_d8;
        FUN_1002a2ca0(puVar3,&DAT_10066a776,9);
        if ((int)puVar3 != 0) {
          puVar3 = auStack_a8;
          FUN_1002a2a6c(puVar3,auStack_108,0x20000010);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_108;
            FUN_1002a2a6c(puVar3,auStack_138,0x20000010);
            if ((int)puVar3 != 0) {
              puVar3 = auStack_138;
              FUN_1002a2a6c(puVar3,auStack_168,6);
              if ((int)puVar3 != 0) {
                puVar3 = auStack_168;
                FUN_1002a2ca0(puVar3,&DAT_10066a77f,9);
                if ((int)puVar3 != 0) {
                  puVar3 = auStack_138;
                  FUN_1002a2a6c(puVar3,auStack_198,0x20000010);
                  if ((int)puVar3 != 0) {
                    puVar3 = auStack_198;
                    FUN_1002a2a6c(puVar3,auStack_1c8,4);
                    if ((int)puVar3 != 0) {
                      puVar3 = auStack_1c8;
                      FUN_1002a2ca0(puVar3,param_7,param_8);
                      if ((int)puVar3 != 0) {
                        puVar3 = auStack_198;
                        FUN_1002a3028(puVar3,param_4 & 0xffffffff);
                        if ((int)puVar3 != 0) {
                          if ((int)uVar1 == 0x25) {
                            uVar2 = param_3;
                            FUN_1002d42d4(param_3);
                            puVar3 = auStack_198;
                            FUN_1002a3028(puVar3,uVar2 & 0xffffffff);
                            if ((int)puVar3 == 0) goto LAB_100302580;
                          }
                          puVar3 = auStack_108;
                          FUN_1002a2a6c(puVar3,auStack_1f8,0x20000010);
                          if ((int)puVar3 != 0) {
                            puVar3 = auStack_1f8;
                            FUN_1003025bc(puVar3,uVar1);
                            if ((int)puVar3 != 0) {
                              puVar3 = auStack_1f8;
                              FUN_1002a2a6c(puVar3,auStack_228,4);
                              if ((int)puVar3 != 0) {
                                uVar1 = param_3;
                                FUN_1002d42dc(param_3);
                                puVar3 = auStack_228;
                                FUN_1002a2ca0(puVar3,auStack_78,uVar1 & 0xffffffff);
                                if (((int)puVar3 != 0) && (FUN_1002a2778(), (int)param_1 != 0)) {
                                  FUN_1002d85b4();
                                  uVar1 = param_3;
                                  FUN_1002d42dc();
                                  FUN_100302660(param_2,param_3,param_1,param_4,param_5,param_6,
                                                param_7,param_8,auStack_78,uVar1 & 0xffffffff,1);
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
          }
        }
      }
    }
  }
LAB_100302580:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

