// rea decompile_all
// name: FUN_10031b2c0
// address: 0x10031b2c0
// body: available
// range: 0x10031b2c0-0x10031b487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10031b2c0(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  
  puVar6 = &DAT_10072d658;
  FUN_10029d3ec();
  if (puVar6 == (undefined *)0x0) {
LAB_10031b450:
    FUN_10029d030(puVar6,&DAT_10072d658);
    puVar6 = (undefined *)0x0;
  }
  else {
    uVar7 = param_3;
    FUN_100309a1c();
    if (uVar7 != 0) {
      uVar7 = 0;
      do {
        uVar4 = param_3;
        FUN_100309a68(param_3,uVar7);
        pcVar1 = *(char **)(uVar4 + 8);
        uVar2 = *(undefined8 *)(uVar4 + 0x10);
        puVar5 = puVar6;
        FUN_10031b6bc(puVar6,param_2,uVar4);
        if ((int)puVar5 < 1) {
          if ((int)puVar5 < 0) goto LAB_10031b450;
          iVar3 = _strcmp(pcVar1,"onlyuser");
          if (iVar3 == 0) {
            puVar5 = puVar6 + 8;
          }
          else {
            iVar3 = _strcmp(pcVar1,"onlyCA");
            if (iVar3 == 0) {
              puVar5 = puVar6 + 0xc;
            }
            else {
              iVar3 = _strcmp(pcVar1,"onlyAA");
              if (iVar3 == 0) {
                puVar5 = puVar6 + 0x1c;
              }
              else {
                iVar3 = _strcmp(pcVar1,"indirectCRL");
                if (iVar3 != 0) {
                  iVar3 = _strcmp(pcVar1,"onlysomereasons");
                  if (iVar3 == 0) {
                    puVar5 = puVar6 + 0x10;
                    FUN_10031b8c0(puVar5,uVar2);
                    if ((int)puVar5 != 0) goto LAB_10031b3e8;
                  }
                  else {
                    FUN_1002bae20(0x14,0,0x7b,
                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                                  ,0x1e3);
                    FUN_1002baec8(6);
                  }
                  goto LAB_10031b450;
                }
                puVar5 = puVar6 + 0x18;
              }
            }
          }
          FUN_10031f778(uVar4,puVar5);
          if ((int)uVar4 == 0) goto LAB_10031b450;
        }
LAB_10031b3e8:
        uVar7 = uVar7 + 1;
        uVar4 = param_3;
        FUN_100309a1c();
      } while (uVar7 < uVar4);
    }
  }
  return puVar6;
}

