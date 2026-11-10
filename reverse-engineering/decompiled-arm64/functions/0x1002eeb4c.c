// rea decompile_all
// name: FUN_1002eeb4c
// address: 0x1002eeb4c
// body: available
// range: 0x1002eeb4c-0x1002eec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002eeb4c(ulong param_1,ulong *param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
             undefined8 param_6,int param_7)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar5 = param_1;
  FUN_1002edd94();
  uVar5 = uVar5 & 0xffffffff;
  if (param_4 < uVar5) {
    FUN_1002bae20(4,0,0x87,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,0x1be);
    return 0;
  }
  uVar2 = uVar5;
  FUN_1002fc430();
  if (uVar2 != 0) {
    if (param_7 == 3) {
      uVar3 = uVar2;
      FUN_1002ec8d8(uVar2,uVar5,param_5,param_6);
      iVar1 = (int)uVar3;
    }
    else {
      if (param_7 != 1) {
        FUN_1002bae20(4,0,0x8f,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                      ,0x1cf);
        goto LAB_1002eec48;
      }
      uVar3 = uVar2;
      FUN_1002ec6b4(uVar2,uVar5,param_5,param_6);
      iVar1 = (int)uVar3;
    }
    if ((0 < iVar1) && (FUN_1002ee864(param_1,param_3,uVar2,uVar5), (int)param_1 != 0)) {
      *param_2 = uVar5;
      uVar4 = 1;
      goto LAB_1002eec4c;
    }
  }
LAB_1002eec48:
  uVar4 = 0;
LAB_1002eec4c:
  FUN_1002fc508(uVar2);
  return uVar4;
}

