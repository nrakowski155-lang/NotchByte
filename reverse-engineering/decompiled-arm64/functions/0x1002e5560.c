// rea decompile_all
// name: FUN_1002e5560
// address: 0x1002e5560
// body: available
// range: 0x1002e5560-0x1002e5713 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e5710 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5560(undefined8 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_170;
  undefined1 auStack_168 [222];
  undefined1 auStack_8a [66];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar6 = *(long *)(param_4 + 0x10);
  if (lVar6 == 0) {
    uVar2 = 0x1b;
    uVar3 = 0x65;
    uVar4 = 0x57;
  }
  else {
    FUN_1002db590();
    lVar1 = param_4;
    FUN_1002d9c70();
    if ((int)lVar1 == 0) {
      lVar1 = param_4;
      FUN_1002dab18(param_4,auStack_168,param_3 + 8,lVar6 + 0x18);
      if (((int)lVar1 != 0) &&
         (FUN_1002dafa8(param_4,auStack_8a,&local_170,0x42,auStack_168), (int)param_4 != 0)) {
        uVar5 = param_2 - 0x1cU >> 2 | param_2 << 0x3e;
        if ((long)uVar5 < 5) {
          if (uVar5 == 0) {
            FUN_1002f1828(auStack_8a,local_170,param_1);
          }
          else {
            if (uVar5 != 1) {
LAB_1002e56c8:
              uVar2 = 0x1b;
              uVar3 = 0x67;
              uVar4 = 0x7a;
              goto LAB_1002e566c;
            }
            FUN_1002f190c(auStack_8a,local_170,param_1);
          }
        }
        else if (uVar5 == 5) {
          FUN_1002f1cb0(auStack_8a,local_170,param_1);
        }
        else {
          if (uVar5 != 9) goto LAB_1002e56c8;
          FUN_1002f1da0(auStack_8a,local_170,param_1);
        }
        uVar2 = 1;
        goto LAB_1002e5674;
      }
      uVar2 = 0x1b;
      uVar3 = 0x66;
      uVar4 = 0x67;
    }
    else {
      uVar2 = 0xf;
      uVar3 = 0x6a;
      uVar4 = 0x5d;
    }
  }
LAB_1002e566c:
  FUN_1002bae20(uVar2,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdh/ecdh.c"
                ,uVar4);
  uVar2 = 0;
LAB_1002e5674:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

