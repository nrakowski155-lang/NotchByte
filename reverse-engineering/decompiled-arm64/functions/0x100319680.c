// rea decompile_all
// name: FUN_100319680
// address: 0x100319680
// body: available
// range: 0x100319680-0x1003197c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100319680(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  
  puVar2 = &DAT_10072ccc8;
  FUN_10029d3ec();
  if ((puVar2 != (undefined *)0x0) && (uVar5 = param_3, FUN_100309a1c(), uVar5 != 0)) {
    uVar5 = 0;
    do {
      uVar3 = param_3;
      FUN_100309a68(param_3,uVar5);
      pbVar4 = *(byte **)(uVar3 + 8);
      iVar1 = *pbVar4 - 0x43;
      if ((iVar1 == 0) && (iVar1 = pbVar4[1] - 0x41, iVar1 == 0)) {
        if (pbVar4[2] != 0) goto LAB_1003196f8;
LAB_100319720:
        FUN_10031f778(uVar3,puVar2);
        iVar1 = (int)uVar3;
      }
      else {
        if (iVar1 == 0) goto LAB_100319720;
LAB_1003196f8:
        iVar1 = _strcmp((char *)pbVar4,"pathlen");
        if (iVar1 != 0) {
          FUN_1002bae20(0x14,0,0x7b,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_bcons.c"
                        ,0x7e);
          FUN_1002baec8(6);
          goto LAB_100319798;
        }
        FUN_10031f808(uVar3,puVar2 + 8);
        iVar1 = (int)uVar3;
      }
      if (iVar1 == 0) {
LAB_100319798:
        FUN_10029d030(puVar2,&DAT_10072ccc8);
        return (undefined *)0x0;
      }
      uVar5 = uVar5 + 1;
      uVar3 = param_3;
      FUN_100309a1c();
    } while (uVar5 < uVar3);
  }
  return puVar2;
}

