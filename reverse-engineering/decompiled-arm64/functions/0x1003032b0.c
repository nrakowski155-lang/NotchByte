// rea decompile_all
// name: FUN_1003032b0
// address: 0x1003032b0
// body: available
// range: 0x1003032b0-0x10030349b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100303498 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003032b0(ulong *param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6,ulong param_7)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  int local_118;
  int local_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [152];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d35a8(auStack_100);
  uVar3 = param_3;
  FUN_1002a3ec4(param_3,auStack_110,6);
  if ((int)uVar3 == 0) {
    uVar3 = 0x68;
    uVar4 = 0x170;
  }
  else {
    puVar2 = &DAT_10072c440;
    lVar6 = 4;
    do {
      puVar1 = auStack_110;
      FUN_1002a37b4(puVar1,puVar2 + 1,*(undefined1 *)((long)puVar2 + 0xe));
      if ((int)puVar1 != 0) {
        (**(code **)(puVar2 + 8))(puVar2,auStack_100,param_4,param_5,param_3);
        if ((int)puVar2 == 0) {
          uVar3 = 0x6d;
          uVar4 = 0x181;
          goto LAB_1003033ec;
        }
        uVar5 = param_7;
        FUN_1002fc430();
        if (uVar5 != 0) {
          if (param_7 >> 0x1f == 0) {
            puVar1 = auStack_100;
            FUN_1002d3ea0(puVar1,uVar5,&local_114,param_6,param_7);
            if ((int)puVar1 != 0) {
              puVar1 = auStack_100;
              FUN_1002d4060(puVar1,uVar5 + (long)local_114,&local_118);
              if ((int)puVar1 != 0) {
                *param_1 = uVar5;
                *param_2 = (long)local_118 + (long)local_114;
                uVar3 = 1;
                goto LAB_1003033f4;
              }
            }
          }
          else {
            FUN_1002bae20(0x13,0,0x45,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                          ,0x18b);
          }
        }
        uVar3 = 0;
        goto LAB_1003033f8;
      }
      puVar2 = puVar2 + 10;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    uVar3 = 0x77;
    uVar4 = 0x17c;
  }
LAB_1003033ec:
  FUN_1002bae20(0x13,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                ,uVar4);
  uVar3 = 0;
LAB_1003033f4:
  uVar5 = 0;
LAB_1003033f8:
  FUN_1002fc508(uVar5);
  FUN_1002d3600(auStack_100);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

