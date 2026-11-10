// rea decompile_all
// name: FUN_1002aa828
// address: 0x1002aa828
// body: available
// range: 0x1002aa828-0x1002aaa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aaa30 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aa828(undefined8 *param_1,undefined8 param_2,long param_3,ulong *param_4,ulong param_5,
                  undefined8 *param_6,long param_7,undefined8 param_8,ulong param_9,long param_10,
                  ulong param_11,undefined8 param_12,undefined8 param_13,ulong param_14)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  ulong uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (CARRY8(param_14,param_11)) {
    uVar1 = 0x75;
    uVar2 = 0x73;
  }
  else if (param_5 < param_14 + param_11) {
    uVar1 = 0x67;
    uVar2 = 0x77;
  }
  else if (param_7 == 0xc) {
    if (param_9 < 0x3fffffffc0) {
      if (param_11 != 0) {
        uVar3 = 0;
        uVar5 = param_9 >> 6;
        uVar4 = param_9 & 0x3f;
        do {
          uVar5 = (ulong)((int)uVar5 + 1);
          uStack_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          uStack_78 = 0;
          local_80 = 0;
          uStack_a8 = 0;
          local_b0 = 0;
          uStack_98 = 0;
          uStack_a0 = 0;
          FUN_1002a6e0c(&local_b0,&local_b0,0x40,param_1,param_6,uVar5);
          do {
            *(byte *)(param_3 + uVar3) =
                 *(byte *)((long)&local_b0 + uVar4) ^ *(byte *)(param_10 + uVar3);
            uVar3 = uVar3 + 1;
            if (0x3e < uVar4) break;
            uVar4 = uVar4 + 1;
          } while (uVar3 < param_11);
          uVar4 = 0;
        } while (uVar3 < param_11);
      }
      uStack_a8 = param_1[1];
      local_b0 = *param_1;
      uStack_98 = param_1[3];
      uStack_a0 = param_1[2];
      local_90 = 0;
      uStack_8c = (undefined4)*param_6;
      uStack_88 = (undefined4)((ulong)*param_6 >> 0x20);
      uStack_84 = *(undefined4 *)(param_6 + 1);
      uStack_78 = param_11;
      local_80 = param_3;
      FUN_1002a7080(param_2,param_8,param_9,param_12,param_13,&local_b0);
      if (param_14 != 0) {
        _memcpy((void *)(param_3 + param_11),&local_b0,param_14);
      }
      *param_4 = param_14 + param_11;
      uVar1 = 1;
      goto LAB_1002aa900;
    }
    uVar1 = 0x75;
    uVar2 = 0x87;
  }
  else {
    uVar1 = 0x79;
    uVar2 = 0x7b;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_chacha20poly1305.c"
                ,uVar2);
  uVar1 = 0;
LAB_1002aa900:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar1);
  }
  return;
}

