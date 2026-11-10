// rea decompile_all
// name: FUN_1002d6388
// address: 0x1002d6388
// body: available
// range: 0x1002d6388-0x1002d6533 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d6530 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d6388(long *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,ulong param_5,
                  undefined8 param_6,long param_7,undefined8 param_8,ulong param_9)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 auStack_90 [40];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(uint *)((long)param_1 + 0x114) < 8 &&
      param_9 >> (((ulong)*(uint *)((long)param_1 + 0x114) & 7) << 3) != 0) {
    uVar3 = 0x75;
    uVar4 = 0x144;
  }
  else if (param_5 < *(byte *)(param_1 + 0x48)) {
    uVar3 = 0x67;
    uVar4 = 0x149;
  }
  else {
    lVar1 = *param_1;
    FUN_1002d2e8c();
    if (lVar1 == param_7) {
      lVar1 = param_1[0x48];
      plVar2 = param_1 + 0x20;
      FUN_1002d683c(plVar2,auStack_90,param_1 + 1,param_6,param_7,in_stack_00000018,
                    in_stack_00000020,param_9);
      if ((int)plVar2 != 0) {
        plVar2 = param_1 + 0x20;
        FUN_1002d6ac4(plVar2,auStack_90,param_1 + 1,param_3,(char)lVar1,param_8,param_9);
        if ((int)plVar2 != 0) {
          FUN_1002d6c30(param_1 + 0x20,auStack_90,param_1 + 1,param_2,param_8,param_9);
          *param_4 = (ulong)*(byte *)(param_1 + 0x48);
          uVar3 = 1;
          goto LAB_1002d6420;
        }
      }
      uVar3 = 0x75;
      uVar4 = 0x155;
    }
    else {
      uVar3 = 0x6f;
      uVar4 = 0x14e;
    }
  }
  FUN_1002bae20(0x1e,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aesccm.c"
                ,uVar4);
  uVar3 = 0;
LAB_1002d6420:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}

