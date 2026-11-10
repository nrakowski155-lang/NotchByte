// rea decompile_all
// name: FUN_10030a840
// address: 0x10030a840
// body: available
// range: 0x10030a840-0x10030a97f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030a840(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 auStack_200 [72];
  undefined1 auStack_1b8 [72];
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [72];
  undefined1 auStack_e0 [72];
  undefined1 auStack_98 [72];
  
  uVar1 = param_1;
  FUN_10030d144(param_1,auStack_98,param_4,param_5,0);
  if (((((int)uVar1 != 0) &&
       (uVar1 = param_1, FUN_10030d144(param_1,auStack_e0,param_4,param_5,1), (int)uVar1 != 0)) &&
      (uVar1 = param_1, FUN_10030d144(param_1,auStack_128,param_4,param_5,2), (int)uVar1 != 0)) &&
     ((uVar1 = param_1, FUN_10030d144(param_1,auStack_170,param_4,param_5,3), (int)uVar1 != 0 &&
      (uVar1 = param_1, FUN_10030d144(param_1,auStack_1b8,param_4,param_5,4), (int)uVar1 != 0)))) {
    uVar1 = param_1;
    FUN_10030d144(param_1,auStack_200,param_4,param_5,5);
    if ((int)uVar1 != 0) {
      FUN_10030ce60(param_1,param_2,param_3,auStack_98,auStack_e0,auStack_128,auStack_170,
                    auStack_1b8,auStack_200);
      return;
    }
  }
  FUN_1002bae20(0x20,0,100,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                ,0x100);
  return;
}

