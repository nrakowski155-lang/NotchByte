// rea decompile_all
// name: FUN_1002d32f8
// address: 0x1002d32f8
// body: available
// range: 0x1002d32f8-0x1002d343f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d343c to 0x10032d950 FUN_10032d950 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d32f8(long *param_1,void *param_2,ulong *param_3,size_t param_4,undefined8 param_5,
             undefined8 param_6,void *param_7,ulong param_8,undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (((param_7 == param_2) || ((void *)((long)param_2 + param_4) <= param_7)) ||
     ((void *)((long)param_7 + param_8) <= param_2)) {
    if (*(code **)(*param_1 + 0x20) == (code *)0x0) {
      uVar3 = (ulong)*(byte *)(param_1 + 0x48);
      if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_10032d950();
      }
      uVar4 = param_8 - uVar3;
      if (param_8 < uVar3) {
        uVar1 = 0x65;
        uVar2 = 0xd0;
      }
      else {
        if (uVar4 <= param_4) {
          FUN_1002d3440(param_1,param_2,param_5,param_6,param_7,uVar4,(long)param_7 + uVar4,uVar3,
                        param_9,param_10);
          if ((int)param_1 != 0) {
            uVar1 = 1;
            goto LAB_1002d3370;
          }
          goto LAB_1002d3358;
        }
        uVar1 = 0x67;
        uVar2 = 0xd6;
      }
      goto LAB_1002d3354;
    }
    (**(code **)(*param_1 + 0x20))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    if ((int)param_1 != 0) {
      return 1;
    }
  }
  else {
    uVar1 = 0x73;
    uVar2 = 0xbf;
LAB_1002d3354:
    FUN_1002bae20(0x1e,0,uVar1,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                  ,uVar2);
  }
LAB_1002d3358:
  if (param_4 != 0) {
    _bzero(param_2,param_4);
  }
  uVar4 = 0;
  uVar1 = 0;
LAB_1002d3370:
  *param_3 = uVar4;
  return uVar1;
}

