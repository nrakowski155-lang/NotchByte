// rea decompile_all
// name: FUN_1002d3d7c
// address: 0x1002d3d7c
// body: available
// range: 0x1002d3d7c-0x1002d3e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d3e9c to 0x10032da68 FUN_10032da68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d3d7c(long *param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((int)param_1[0x12] == 0) {
    lVar5 = *param_1;
    if ((*(byte *)(lVar5 + 0x15) >> 2 & 1) != 0) {
      (**(code **)(lVar5 + 0x28))(param_1,param_2,0,0);
      if ((int)(uint)param_1 < 0) {
        return;
      }
      *param_3 = (uint)param_1;
      return;
    }
    uVar1 = *(uint *)(lVar5 + 4);
    if (0x20 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_10032da68();
    }
    if (uVar1 != 1) {
      uVar2 = *(uint *)((long)param_1 + 100);
      if ((*(byte *)((long)param_1 + 0x21) >> 3 & 1) == 0) {
        if (uVar2 < uVar1) {
          _memset((void *)((long)param_1 + (ulong)uVar2 + 0x44),uVar1 - uVar2,
                  (ulong)(uVar1 + ~uVar2) + 1);
        }
        (**(code **)(lVar5 + 0x28))(param_1,param_2,(long)param_1 + 0x44,uVar1);
        if ((int)param_1 == 0) {
          return;
        }
        *param_3 = uVar1;
        return;
      }
      if (uVar2 != 0) {
        uVar3 = 0x6a;
        uVar4 = 0x17a;
        goto LAB_1002d3db0;
      }
    }
    *param_3 = 0;
  }
  else {
    uVar3 = 0x42;
    uVar4 = 0x160;
LAB_1002d3db0:
    FUN_1002bae20(0x1e,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                  ,uVar4);
  }
  return;
}

