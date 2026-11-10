// rea decompile_all
// name: FUN_100305a2c
// address: 0x100305a2c
// body: available
// range: 0x100305a2c-0x100305bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100305a2c(undefined8 param_1,char *param_2,char *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  int local_1ac;
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [48];
  undefined1 auStack_170 [48];
  undefined1 auStack_140 [48];
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  
  uVar1 = param_1;
  FUN_1002a2a6c(param_1,auStack_80,0x20000010);
  if ((int)uVar1 != 0) {
    puVar2 = auStack_80;
    FUN_1002a2a6c(puVar2,auStack_b0,6);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_b0;
      FUN_1002a2ca0(puVar2,&DAT_10066a7c0,0xb);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_80;
        FUN_1002a2a6c(puVar2,auStack_e0,0xa0000000);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_e0;
          FUN_1002a2a6c(puVar2,auStack_110,0x20000010);
          if ((int)puVar2 != 0) {
            puVar2 = auStack_110;
            FUN_1002a2a6c(puVar2,auStack_140,6);
            if ((int)puVar2 != 0) {
              puVar2 = auStack_140;
              FUN_1002a2ca0(puVar2,&DAT_10066a7cb,10);
              if ((int)puVar2 != 0) {
                puVar2 = auStack_110;
                FUN_1002a2a6c(puVar2,auStack_170,0xa0000000);
                if ((int)puVar2 != 0) {
                  puVar2 = auStack_170;
                  FUN_1002a2a6c(puVar2,auStack_1a0,4);
                  if ((int)puVar2 != 0) {
                    pcVar3 = param_2;
                    FUN_10032ab50(param_2,0);
                    local_1ac = 0;
                    pcVar4 = param_2;
                    FUN_10032b374(param_2,&local_1ac);
                    sVar5 = (size_t)local_1ac;
                    if (param_3 != (char *)0x0) {
                      if (local_1ac != 0) {
                        FUN_1002bae20(0x13,0,0x85,
                                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                                      ,0x3fb);
                        return;
                      }
                      sVar5 = _strlen(param_3);
                      pcVar4 = param_3;
                    }
                    if (-1 < (int)pcVar3) {
                      puVar2 = auStack_1a0;
                      FUN_1002a2cec(puVar2,auStack_1a8,(ulong)pcVar3 & 0xffffffff);
                      if (((int)puVar2 != 0) &&
                         (FUN_10032ab50(param_2,auStack_1a8), -1 < (int)param_2)) {
                        puVar2 = auStack_80;
                        FUN_10030537c(puVar2,pcVar4,sVar5,param_4,param_5);
                        if ((int)puVar2 != 0) {
                          FUN_1002a2778(param_1);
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
  }
  return;
}

