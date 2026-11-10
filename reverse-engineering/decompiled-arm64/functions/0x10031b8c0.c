// rea decompile_all
// name: FUN_10031b8c0
// address: 0x10031b8c0
// body: available
// range: 0x10031b8c0-0x10031b9db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b8c0(ulong *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  undefined **ppuVar8;
  
  if (*param_1 == 0) {
    FUN_10031f894();
    if (param_2 != 0) {
      uVar6 = param_2;
      FUN_100309a1c();
      if (uVar6 != 0) {
        uVar6 = 0;
        do {
          uVar2 = param_2;
          FUN_100309a68(param_2,uVar6);
          pcVar7 = *(char **)(uVar2 + 8);
          ppuVar8 = &PTR_s_Key_Compromise_10072d710;
          uVar3 = *param_1;
          if (*param_1 == 0) {
            FUN_10029d884();
            *param_1 = uVar2;
            uVar3 = uVar2;
            if (uVar2 != 0) goto LAB_10031b958;
LAB_10031b9a4:
            uVar5 = 0;
            goto LAB_10031b9a8;
          }
LAB_10031b958:
          while (iVar1 = _strcmp(ppuVar8[-2],pcVar7), iVar1 != 0) {
            puVar4 = *ppuVar8;
            ppuVar8 = ppuVar8 + 3;
            if (puVar4 == (undefined *)0x0) goto LAB_10031b9a4;
          }
          FUN_100296d08(uVar3,*(undefined4 *)(ppuVar8 + -4),1);
          if ((int)uVar3 == 0) goto LAB_10031b9a4;
          uVar6 = uVar6 + 1;
          uVar2 = param_2;
          FUN_100309a1c();
        } while (uVar6 < uVar2);
      }
      uVar5 = 1;
LAB_10031b9a8:
      FUN_100309ae4(param_2,FUN_10031ba98,FUN_10031f274);
      return uVar5;
    }
  }
  else {
    FUN_1002bae20(0x14,0,0xa3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                  ,0xdc);
  }
  return 0;
}

