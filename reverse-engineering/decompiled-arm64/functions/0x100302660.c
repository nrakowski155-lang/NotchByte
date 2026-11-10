// rea decompile_all
// name: FUN_100302660
// address: 0x100302660
// body: available
// range: 0x100302660-0x100302793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100302790 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100302660(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,ulong param_10,undefined4 param_11)

{
  bool bVar1;
  ulong uVar2;
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = param_2;
  FUN_1002d42dc();
  if ((uVar2 & 0xffffffff) == param_10) {
    uVar2 = param_2;
    FUN_1002d42d4(param_2);
    FUN_1002c0f8c(param_5,param_6,param_7,param_8,param_4,param_3,uVar2 & 0xffffffff,auStack_a8);
    if ((int)param_5 == 0) {
      bVar1 = false;
    }
    else {
      FUN_1002d37c4(param_1,param_2,0,auStack_a8,param_9,param_11);
      bVar1 = (int)param_1 != 0;
    }
    FUN_1002fc544(auStack_a8,0x40);
  }
  else {
    FUN_1002bae20(0x13,0,0x6b,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/p5_pbev2.c"
                  ,0x98);
    bVar1 = false;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

