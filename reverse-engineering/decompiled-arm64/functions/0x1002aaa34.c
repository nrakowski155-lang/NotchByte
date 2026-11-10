// rea decompile_all
// name: FUN_1002aaa34
// address: 0x1002aaa34
// body: available
// range: 0x1002aaa34-0x1002aab73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aab70 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aaa34(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                  undefined8 param_5,ulong param_6,undefined8 param_7,long param_8,
                  undefined8 param_9,undefined8 param_10,long param_11)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  long local_28;
  
  iVar1 = (int)&local_60;
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_4 == 0xc) {
    if (param_8 == param_11) {
      if (param_6 < 0x3fffffffc0) {
        uStack_58 = param_1[1];
        local_60 = *param_1;
        uStack_48 = param_1[3];
        uStack_50 = param_1[2];
        local_40 = 0;
        local_3c = *param_3;
        local_34 = *(undefined4 *)(param_3 + 1);
        FUN_1002a8200(param_2,param_5,param_6,param_9,param_10,&local_60);
        FUN_1002fc604(&local_60,param_7,param_8);
        if (iVar1 == 0) {
          uVar2 = 1;
          goto LAB_1002aab40;
        }
        uVar2 = 0x65;
        uVar3 = 0x103;
      }
      else {
        uVar2 = 0x75;
        uVar3 = 0xf3;
      }
    }
    else {
      uVar2 = 0x65;
      uVar3 = 0xe7;
    }
  }
  else {
    uVar2 = 0x79;
    uVar3 = 0xe2;
  }
  FUN_1002bae20(0x1e,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_chacha20poly1305.c"
                ,uVar3);
  uVar2 = 0;
LAB_1002aab40:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

