// rea decompile_all
// name: FUN_100303144
// address: 0x100303144
// body: available
// range: 0x100303144-0x1003032af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003032ac to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100303144(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = param_1;
  (**(code **)(param_1 + 0x10))();
  uVar2 = uVar1;
  (**(code **)(param_1 + 0x18))();
  uVar3 = uVar1;
  FUN_1002d42d4(uVar1);
  uVar4 = param_4;
  FUN_100302b94(param_4,param_5,param_6,param_7,1,param_3,uVar3 & 0xffffffff,auStack_a8,uVar2);
  if ((int)uVar4 != 0) {
    uVar3 = uVar1;
    FUN_1002d42dc(uVar1);
    FUN_100302b94(param_4,param_5,param_6,param_7,2,param_3,uVar3 & 0xffffffff,auStack_b8,uVar2);
    if ((int)param_4 != 0) {
      FUN_1002d37c4(param_2,uVar1,0,auStack_a8,auStack_b8,param_8);
      FUN_1002fc544(auStack_a8,0x40);
      FUN_1002fc544(auStack_b8,0x10);
      goto LAB_100303270;
    }
  }
  FUN_1002bae20(0x13,0,0x6e,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                ,0xf5);
  param_2 = 0;
LAB_100303270:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

