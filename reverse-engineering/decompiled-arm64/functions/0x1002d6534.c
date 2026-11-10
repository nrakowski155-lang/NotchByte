// rea decompile_all
// name: FUN_1002d6534
// address: 0x1002d6534
// body: available
// range: 0x1002d6534-0x1002d6707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d6704 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d6534(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5,
             ulong param_6,undefined8 param_7,ulong param_8,undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [40];
  long local_58;
  
  iVar1 = (int)auStack_90;
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(uint *)((long)param_1 + 0x114) < 8 &&
      param_6 >> (((ulong)*(uint *)((long)param_1 + 0x114) & 7) << 3) != 0) {
    uVar4 = 0x75;
    uVar5 = 0x167;
LAB_1002d66bc:
    FUN_1002bae20(0x1e,0,uVar4,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aesccm.c"
                  ,uVar5);
    uVar4 = 0;
  }
  else {
    lVar2 = *param_1;
    FUN_1002d2e8c();
    if (lVar2 != param_4) {
      uVar4 = 0x6f;
      uVar5 = 0x16c;
      goto LAB_1002d66bc;
    }
    if (*(byte *)(param_1 + 0x48) != param_8) {
      uVar4 = 0x65;
      uVar5 = 0x171;
      goto LAB_1002d66bc;
    }
    if (0x10 < *(byte *)(param_1 + 0x48)) {
      FUN_10032db80();
      goto LAB_1002d6704;
    }
    plVar3 = param_1 + 0x20;
    FUN_1002d683c(plVar3,auStack_80,param_1 + 1,param_3,param_4,param_9,param_10,param_6);
    if ((int)plVar3 == 0) {
LAB_1002d66a4:
      uVar4 = 0x75;
      uVar5 = 0x17a;
      goto LAB_1002d66bc;
    }
    FUN_1002d6c30(param_1 + 0x20,auStack_80,param_1 + 1,param_2,param_5,param_6);
    plVar3 = param_1 + 0x20;
    FUN_1002d6ac4(plVar3,auStack_80,param_1 + 1,auStack_90,param_8,param_2,param_6);
    if ((int)plVar3 == 0) goto LAB_1002d66a4;
    FUN_1002fc604(auStack_90,param_7,(char)param_1[0x48]);
    if (iVar1 != 0) {
      uVar4 = 0x65;
      uVar5 = 0x17f;
      goto LAB_1002d66bc;
    }
    uVar4 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar4;
  }
LAB_1002d6704:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

