// rea decompile_all
// name: FUN_10030a6c4
// address: 0x10030a6c4
// body: available
// range: 0x10030a6c4-0x10030a7df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030a6c4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_1f0 [72];
  undefined1 auStack_1a8 [72];
  undefined1 auStack_160 [72];
  undefined1 auStack_118 [72];
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  uVar1 = *param_1;
  FUN_1002e3a04(uVar1,auStack_88,&DAT_10066a848);
  if ((int)uVar1 != 0) {
    uVar1 = *param_1;
    FUN_1002e3a04(uVar1,auStack_d0,&DAT_10066a848);
    if ((int)uVar1 != 0) {
      uVar1 = *param_1;
      FUN_1002e3a04(uVar1,auStack_118,&DAT_10066a848);
      if ((int)uVar1 != 0) {
        uVar1 = *param_1;
        FUN_1002e3a04(uVar1,auStack_160,&DAT_10066a848);
        if ((int)uVar1 != 0) {
          uVar1 = *param_1;
          FUN_1002e3a04(uVar1,auStack_1a8,&DAT_10066a848);
          if ((int)uVar1 != 0) {
            uVar1 = *param_1;
            FUN_1002e3a04(uVar1,auStack_1f0,&DAT_10066a848);
            if ((int)uVar1 != 0) {
              FUN_10030ce60(param_1,param_2,param_3,auStack_88,auStack_d0,auStack_118,auStack_160,
                            auStack_1a8,auStack_1f0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1002bae20(0x20,0,100,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                ,0xed);
  return;
}

