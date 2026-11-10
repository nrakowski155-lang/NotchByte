// rea decompile_all
// name: FUN_1002ec540
// address: 0x1002ec540
// body: available
// range: 0x1002ec540-0x1002ec69f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ec540(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_44 [4];
  
  iVar1 = *(int *)(param_2 + 2);
  *(int *)(param_2 + 2) = iVar1 + 1;
  if (iVar1 + 1 == 0x20) {
    uVar2 = *param_2;
    FUN_1002d1bd8(uVar2,1,param_4 + 0x18);
    if ((int)uVar2 != 0) {
      uVar2 = param_2[1];
      FUN_1002ced70(uVar2,*param_2,param_4,param_5);
      if ((int)uVar2 != 0) {
        uVar2 = param_2[1];
        FUN_1002cc3d8(uVar2,auStack_44,uVar2,param_4,param_5);
        if ((int)uVar2 != 0) {
          uVar2 = *param_2;
          FUN_1002cabcc(uVar2,uVar2,param_3,param_4 + 0x18,param_5,param_4);
          if ((int)uVar2 != 0) {
            uVar2 = *param_2;
            FUN_1002cec18(uVar2,uVar2,param_4,param_5);
            if ((int)uVar2 != 0) {
              *(undefined4 *)(param_2 + 2) = 0;
              goto LAB_1002ec63c;
            }
          }
        }
      }
    }
    FUN_1002bae20(4,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/blinding.c"
                  ,0xec);
  }
  else {
    uVar2 = *param_2;
    FUN_1002cec24(uVar2,uVar2,uVar2,param_4,param_5);
    if ((int)uVar2 != 0) {
      uVar2 = param_2[1];
      FUN_1002cec24(uVar2,uVar2,uVar2,param_4,param_5);
      if ((int)uVar2 != 0) {
LAB_1002ec63c:
        FUN_1002cec24(param_1,param_1,*param_2,param_4,param_5);
        return (int)param_1 != 0;
      }
    }
  }
  *(undefined4 *)(param_2 + 2) = 0x1f;
  return false;
}

