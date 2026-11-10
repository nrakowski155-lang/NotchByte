// rea decompile_all
// name: FUN_1002d5dec
// address: 0x1002d5dec
// body: available
// range: 0x1002d5dec-0x1002d5f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d5f4c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d5dec(long param_1,undefined8 param_2,long param_3,long *param_4,ulong param_5,
                  undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_7 == 0) {
    if (param_5 < 0xc) {
      uVar3 = 0x67;
      uVar4 = 0x48e;
      goto LAB_1002d5e60;
    }
    FUN_1002ec448(&local_74,0xc);
    lVar2 = param_1 + 8;
    FUN_1002d5970(lVar2,param_2,param_3,param_4,param_5 - 0xc,&local_74,0xc,param_8,param_9,param_10
                  ,param_11,param_12,param_13,(ulong)*(byte *)(param_1 + 0x240) - 0xc);
    if ((int)lVar2 != 0) {
      if (param_5 < *param_4 + 0xcU) {
        FUN_10032db58();
        goto LAB_1002d5f4c;
      }
      puVar1 = (undefined8 *)(param_3 + *param_4);
      *puVar1 = local_74;
      *(undefined4 *)(puVar1 + 1) = local_6c;
      *param_4 = *param_4 + 0xc;
    }
  }
  else {
    uVar3 = 0x6f;
    uVar4 = 0x488;
LAB_1002d5e60:
    FUN_1002bae20(0x1e,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aes.c"
                  ,uVar4);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
LAB_1002d5f4c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

