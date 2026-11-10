// rea decompile_all
// name: FUN_100297cd8
// address: 0x100297cd8
// body: available
// range: 0x100297cd8-0x100297db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100297db4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100297cd8(undefined8 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_2[1] & 0xfffffeffU) == param_3) {
    iVar1 = *param_2;
    if (iVar1 < 9) {
      if (iVar1 != 0) {
        _memcpy((void *)((long)&local_28 - (long)iVar1),*(void **)(param_2 + 2),(long)iVar1);
      }
      *param_1 = 0;
      uVar2 = 1;
      goto LAB_100297d8c;
    }
    uVar2 = 0xc4;
    uVar3 = 0x140;
  }
  else {
    uVar2 = 0xc3;
    uVar3 = 0x13b;
  }
  FUN_1002bae20(0xc,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_int.c"
                ,uVar3);
  uVar2 = 0;
LAB_100297d8c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}

