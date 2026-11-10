// rea decompile_all
// name: FUN_1002e5d40
// address: 0x1002e5d40
// body: available
// range: 0x1002e5d40-0x1002e5edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e5edc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002e5d40(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int local_1bc;
  undefined1 auStack_1b8 [72];
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [216];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((*(long *)(param_3 + 0x28) == 0) || (*(long *)(*(long *)(param_3 + 0x28) + 0x28) == 0)) {
    lVar1 = param_3;
    FUN_1002db590();
    if ((lVar1 != 0) && (*(long *)(param_3 + 0x10) != 0)) {
      lVar4 = lVar1;
      FUN_1002d9d58();
      lVar6 = *(long *)(param_3 + 0x10);
      FUN_1002f1c30(auStack_130);
      FUN_1002f1e58(auStack_130,lVar6 + 0x18,(long)*(int *)(lVar4 + 8) << 3);
      FUN_1002f1e58(auStack_130,param_1,param_2);
      FUN_1002f1f50(auStack_170,auStack_130);
      lVar4 = lVar1;
      FUN_1002e3a04(lVar1,auStack_1b8,auStack_170);
      if ((int)lVar4 != 0) {
        iVar5 = 0x21;
        do {
          lVar4 = lVar1;
          FUN_1002e5b98(lVar1,&local_1bc,lVar6 + 0x18,auStack_1b8,param_1,param_2);
          if ((lVar4 != 0) || (local_1bc == 0)) goto LAB_1002e5e84;
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            FUN_1002bae20(0x1a,0,0x6a,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdsa/ecdsa.c"
                          ,0x16c);
            goto LAB_1002e5e84;
          }
          lVar4 = lVar1;
          FUN_1002e3a04(lVar1,auStack_1b8,auStack_170);
        } while ((int)lVar4 != 0);
      }
      goto LAB_1002e5e80;
    }
    uVar2 = 0x43;
    uVar3 = 0x13e;
  }
  else {
    uVar2 = 0x67;
    uVar3 = 0x138;
  }
  FUN_1002bae20(0x1a,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ecdsa/ecdsa.c"
                ,uVar3);
LAB_1002e5e80:
  lVar4 = 0;
LAB_1002e5e84:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar4;
}

