// rea decompile_all
// name: FUN_1002beeb4
// address: 0x1002beeb4
// body: available
// range: 0x1002beeb4-0x1002bef73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bef70 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002beeb4(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 == 0x20) {
    lVar1 = 0x41;
    FUN_1002fc430();
    if (lVar1 != 0) {
      FUN_1002b0080(auStack_58,lVar1,param_2);
      uVar2 = 1;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      FUN_1002fc508(*(undefined8 *)(param_1 + 8));
      *(long *)(param_1 + 8) = lVar1;
      goto LAB_1002bef40;
    }
  }
  else {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ed25519_asn1.c"
                  ,0x21);
  }
  uVar2 = 0;
LAB_1002bef40:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

