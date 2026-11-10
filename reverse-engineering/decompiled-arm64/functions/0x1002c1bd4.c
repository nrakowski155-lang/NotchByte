// rea decompile_all
// name: FUN_1002c1bd4
// address: 0x1002c1bd4
// body: available
// range: 0x1002c1bd4-0x1002c1d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c1bd4(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_48;
  
  if ((param_2 == 0) || (lVar1 = param_2, FUN_1002db590(), lVar1 == 0)) {
    FUN_1002bae20(6,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/print.c"
                  ,0xf8);
  }
  else {
    uVar2 = param_1;
    FUN_10029ee6c(param_1,param_3,0x80);
    if ((int)uVar2 != 0) {
      FUN_1002d9dc0();
      if ((int)lVar1 != 0) {
        FUN_1002d9dd0();
      }
      uVar2 = param_1;
      FUN_1002a0bec(param_1,"%s: (%s)\n");
      if (0 < (int)uVar2) {
        if (param_4 == 2) {
          lVar1 = param_2;
          FUN_1002db550();
          if ((lVar1 != 0) &&
             (uVar2 = param_1, FUN_1002c17a0(param_1,"priv:",lVar1,param_3), (int)uVar2 == 0)) {
            return;
          }
        }
        else if (param_4 < 1) {
          return;
        }
        lVar1 = param_2;
        FUN_1002db598();
        if (lVar1 != 0) {
          local_48 = 0;
          lVar1 = param_2;
          FUN_1002db5b0(param_2);
          FUN_1002db940(param_2,lVar1,&local_48,0);
          if (param_2 != 0) {
            uVar2 = param_1;
            FUN_10029ee6c(param_1,param_3,0x80);
            if (((int)uVar2 == 0) ||
               (uVar2 = param_1, FUN_10029eb00(param_1,"pub:"), (int)uVar2 < 1)) {
              FUN_1002fc508(local_48);
            }
            else {
              FUN_1002c1924(param_1,local_48,param_2,param_3);
              FUN_1002fc508(local_48);
            }
          }
        }
      }
    }
  }
  return;
}

