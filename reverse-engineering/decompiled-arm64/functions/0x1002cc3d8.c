// rea decompile_all
// name: FUN_1002cc3d8
// address: 0x1002cc3d8
// body: available
// range: 0x1002cc3d8-0x1002cc4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002cc3d8(undefined8 param_1,undefined4 *param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_58 [24];
  
  *param_2 = 0;
  uVar2 = param_3;
  FUN_1002c83f4();
  if (((int)uVar2 == 0) && (uVar2 = param_3, FUN_1002c8b04(param_3,param_4 + 0x18), (int)uVar2 < 0))
  {
    FUN_1002c7da8(auStack_58);
    puVar3 = auStack_58;
    FUN_1002d1bd8(puVar3,1,param_4 + 0x18);
    if (((int)puVar3 == 0) ||
       ((uVar2 = param_1, FUN_1002cec24(param_1,auStack_58,param_3,param_4,param_5), (int)uVar2 == 0
        || (uVar2 = param_1, FUN_1002cbfc4(param_1,param_2,param_1,param_4 + 0x18,param_5),
           (int)uVar2 == 0)))) {
      bVar1 = false;
    }
    else {
      FUN_1002cec24(param_1,auStack_58,param_1,param_4,param_5);
      bVar1 = (int)param_1 != 0;
    }
    FUN_1002c7db4(auStack_58);
    return bVar1;
  }
  FUN_1002bae20(3,0,0x6b,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd.c"
                ,0x14e);
  return false;
}

