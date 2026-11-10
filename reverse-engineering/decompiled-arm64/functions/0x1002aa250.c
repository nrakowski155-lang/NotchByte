// rea decompile_all
// name: FUN_1002aa250
// address: 0x1002aa250
// body: available
// range: 0x1002aa250-0x1002aa3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aa3e8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa250(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,ulong param_6,undefined8 param_7,long param_8,
                  undefined8 param_9,ulong param_10)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [248];
  code *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_10 >> 0x3d == 0) {
    if ((param_6 < 0x1000000011) && (param_8 == 0x10)) {
      if (param_4 == 0xc) {
        FUN_1002aa3ec(param_1 + 8,auStack_178);
        FUN_1002aa63c(param_2,param_5,param_6,param_7,local_70,auStack_168);
        FUN_1002aa4e0(auStack_188,param_2,param_6,param_9,param_10,auStack_178,param_3);
        (*local_70)(auStack_188,auStack_188,auStack_168);
        puVar1 = auStack_188;
        FUN_1002fc604(puVar1,param_7,0x10);
        if ((int)puVar1 == 0) {
          uVar2 = 1;
          goto LAB_1002aa3a8;
        }
        uVar2 = 0x65;
        uVar3 = 0x306;
      }
      else {
        uVar2 = 0x79;
        uVar3 = 0x2f5;
      }
    }
    else {
      uVar2 = 0x65;
      uVar3 = 0x2f0;
    }
  }
  else {
    uVar2 = 0x75;
    uVar3 = 0x2e9;
  }
  FUN_1002bae20(0x1e,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_aesgcmsiv.c"
                ,uVar3);
  uVar2 = 0;
LAB_1002aa3a8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

