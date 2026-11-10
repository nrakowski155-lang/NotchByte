// rea decompile_all
// name: FUN_1002aab74
// address: 0x1002aab74
// body: available
// range: 0x1002aab74-0x1002aac8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aac8c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aab74(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,undefined8 param_8,undefined8 param_9
                  ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  undefined4 local_9c;
  undefined8 local_98;
  undefined1 auStack_90 [32];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_7 == 0x18) {
    FUN_1002a6c18(auStack_90,param_1 + 8,param_6);
    local_9c = 0;
    local_98 = *(undefined8 *)(param_6 + 0x10);
    FUN_1002aa828(auStack_90,param_2,param_3,param_4,param_5,&local_9c,0xc,param_8,param_9,param_10,
                  param_11,param_12,param_13,*(undefined1 *)(param_1 + 0x240));
  }
  else {
    FUN_1002bae20(0x1e,0,0x79,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_chacha20poly1305.c"
                  ,0xcd);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

