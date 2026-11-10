// rea decompile_all
// name: FUN_1002a9ae4
// address: 0x1002a9ae4
// body: available
// range: 0x1002a9ae4-0x1002a9c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a9c38 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a9ae4(long param_1,undefined8 param_2,void *param_3,ulong *param_4,ulong param_5,
                  undefined8 param_6,long param_7,undefined8 param_8,ulong param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 auStack_78 [32];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_9 >> 0x24 == 0) {
    if (param_5 < *(byte *)(param_1 + 0x240)) {
      uVar1 = 0x67;
      uVar2 = 0xc1;
    }
    else {
      if (param_7 == 0xc) {
        FUN_1002a9d70(param_1 + 8,param_2,param_8,param_9,param_6);
        FUN_1002a9e18(auStack_78,param_1 + 0x110,param_1 + 0x180,in_stack_00000018,in_stack_00000020
                      ,param_6,param_2,param_9);
        if ((ulong)*(byte *)(param_1 + 0x240) == 0) {
          uVar3 = 0;
        }
        else {
          _memcpy(param_3,auStack_78,(ulong)*(byte *)(param_1 + 0x240));
          uVar3 = (ulong)*(byte *)(param_1 + 0x240);
        }
        *param_4 = uVar3;
        uVar1 = 1;
        goto LAB_1002a9bf4;
      }
      uVar1 = 0x79;
      uVar2 = 0xc6;
    }
  }
  else {
    uVar1 = 0x75;
    uVar2 = 0xbc;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_aesctrhmac.c"
                ,uVar2);
  uVar1 = 0;
LAB_1002a9bf4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}

