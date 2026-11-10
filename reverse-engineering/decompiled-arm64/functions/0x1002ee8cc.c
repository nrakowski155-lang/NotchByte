// rea decompile_all
// name: FUN_1002ee8cc
// address: 0x1002ee8cc
// body: available
// range: 0x1002ee8cc-0x1002eea73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002eea70 to 0x10032ec00 FUN_10032ec00 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ee8cc(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 == 0) {
    uVar3 = 0x90;
    uVar4 = 0x4e;
  }
  else {
    FUN_1002c808c();
    if ((uint)lVar2 < 0x4001) {
      if ((uint)lVar2 < 0x200) {
        uVar3 = 0x7e;
        uVar4 = 0x5d;
      }
      else {
        iVar1 = (int)*(undefined8 *)(param_1 + 8);
        FUN_1002c8d00();
        if (iVar1 != 0) {
          iVar1 = (int)*(undefined8 *)(param_1 + 8);
          FUN_1002c83f4();
          if (iVar1 == 0) {
            lVar2 = *(long *)(param_1 + 0x10);
            if (lVar2 == 0) {
              if ((*(byte *)(param_1 + 0x54) >> 6 & 1) != 0) {
                return 1;
              }
              uVar3 = 0x90;
              uVar4 = 0x8c;
            }
            else {
              FUN_1002c808c();
              if (1 < (uint)lVar2) {
                iVar1 = (int)*(undefined8 *)(param_1 + 0x10);
                FUN_1002c83f4();
                if (iVar1 == 0) {
                  iVar1 = (int)*(undefined8 *)(param_1 + 0x10);
                  FUN_1002c8d00();
                  if (iVar1 != 0) {
                    if (*(char *)(param_1 + 0x54) < '\0') {
                      uVar3 = *(undefined8 *)(param_1 + 8);
                      FUN_1002c8a08(uVar3,*(undefined8 *)(param_1 + 0x10));
                      if (0 < (int)uVar3) {
                        return 1;
                      }
                      uVar3 = 0x65;
                      uVar4 = 0x75;
                    }
                    else {
                      if ((uint)lVar2 < 0x22) {
                        uVar3 = *(undefined8 *)(param_1 + 8);
                        FUN_1002c8a08(uVar3,*(undefined8 *)(param_1 + 0x10));
                        if (0 < (int)uVar3) {
                          return 1;
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_10032ec00();
                      }
                      uVar3 = 0x65;
                      uVar4 = 0x83;
                    }
                    goto LAB_1002ee97c;
                  }
                }
              }
              uVar3 = 0x65;
              uVar4 = 0x6e;
            }
            goto LAB_1002ee97c;
          }
        }
        uVar3 = 0x68;
        uVar4 = 100;
      }
    }
    else {
      uVar3 = 0x80;
      uVar4 = 0x56;
    }
  }
LAB_1002ee97c:
  FUN_1002bae20(4,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                ,uVar4);
  return 0;
}

