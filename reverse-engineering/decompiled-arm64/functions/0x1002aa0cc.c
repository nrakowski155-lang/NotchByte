// rea decompile_all
// name: FUN_1002aa0cc
// address: 0x1002aa0cc
// body: available
// range: 0x1002aa0cc-0x1002aa24f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aa24c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa0cc(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  ulong param_5,undefined8 param_6,long param_7,undefined8 param_8,ulong param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 in_stack_00000018;
  ulong in_stack_00000020;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [248];
  code *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_9 < 0x1000000001 && in_stack_00000020 >> 0x3d == 0) {
    if (param_5 < 0x10) {
      uVar1 = 0x67;
      uVar2 = 0x2c9;
    }
    else {
      if (param_7 == 0xc) {
        FUN_1002aa3ec(param_1 + 8,auStack_178,param_6);
        FUN_1002aa4e0(&local_188,param_8,param_9,in_stack_00000018,in_stack_00000020,auStack_178,
                      param_6);
        (*local_70)(&local_188,&local_188,auStack_168);
        FUN_1002aa63c(param_2,param_8,param_9,&local_188,local_70,auStack_168);
        param_3[1] = uStack_180;
        *param_3 = local_188;
        *param_4 = 0x10;
        uVar1 = 1;
        goto LAB_1002aa214;
      }
      uVar1 = 0x79;
      uVar2 = 0x2ce;
    }
  }
  else {
    uVar1 = 0x75;
    uVar2 = 0x2c4;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_aesgcmsiv.c"
                ,uVar2);
  uVar1 = 0;
LAB_1002aa214:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}

