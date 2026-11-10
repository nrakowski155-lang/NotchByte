// rea decompile_all
// name: FUN_1002cbac4
// address: 0x1002cbac4
// body: available
// range: 0x1002cbac4-0x1002cbb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002cbac4(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 auStack_58 [24];
  
  FUN_1002c7da8(auStack_58);
  puVar2 = param_4;
  FUN_1002c80ec();
  if ((int)puVar2 == 1) {
    uVar4 = *(ulong *)*param_4;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = param_2 / uVar4;
    }
    param_2 = param_2 - uVar1 * uVar4;
  }
  puVar3 = auStack_58;
  FUN_1002c818c(puVar3,param_2);
  if ((int)puVar3 == 0) {
    FUN_1002bae20(3,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/exponentiation.c"
                  ,0x4cb);
    param_1 = 0;
  }
  else {
    FUN_1002cabcc(param_1,auStack_58,param_3,param_4,param_5,param_6);
  }
  FUN_1002c7db4(auStack_58);
  return param_1;
}

