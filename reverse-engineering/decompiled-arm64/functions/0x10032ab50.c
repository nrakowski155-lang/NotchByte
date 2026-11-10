// rea decompile_all
// name: FUN_10032ab50
// address: 0x10032ab50
// body: available
// range: 0x10032ab50-0x10032acab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032ab50(ulong *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  
  if (param_1 == (ulong *)0x0) {
    FUN_1002bae20(0xc,0,0x9b,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_x509.c"
                  ,0x105);
  }
  else {
    puVar1 = auStack_60;
    FUN_1002a2620(puVar1,0x40);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_60;
      FUN_1002a2a6c(puVar1,auStack_90,0x20000010);
      if ((int)puVar1 != 0) {
        uVar2 = *param_1;
        FUN_10029c248(uVar2,0,&DAT_10072f6b8);
        if (-1 < (int)uVar2) {
          puVar1 = auStack_90;
          FUN_1002a2cec(puVar1,auStack_98,uVar2 & 0xffffffff);
          if ((int)puVar1 != 0) {
            uVar3 = *param_1;
            FUN_10029c248(uVar3,auStack_98,&DAT_10072f6b8);
            if ((int)uVar3 == (int)uVar2) {
              uVar2 = param_1[1];
              FUN_1003278a8(uVar2,0);
              if (-1 < (int)uVar2) {
                puVar1 = auStack_90;
                FUN_1002a2cec(puVar1,auStack_98,uVar2 & 0xffffffff);
                if ((int)puVar1 != 0) {
                  uVar3 = param_1[1];
                  FUN_1003278a8(uVar3,auStack_98);
                  if ((int)uVar3 == (int)uVar2) {
                    uVar2 = param_1[2];
                    FUN_10029d878(uVar2,0);
                    if (-1 < (int)uVar2) {
                      puVar1 = auStack_90;
                      FUN_1002a2cec(puVar1,auStack_98,uVar2 & 0xffffffff);
                      if ((int)puVar1 != 0) {
                        uVar3 = param_1[2];
                        FUN_10029d878(uVar3,auStack_98);
                        if ((int)uVar3 == (int)uVar2) {
                          FUN_1002a209c(auStack_60,param_2);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1002a26b0(auStack_60);
  }
  return;
}

