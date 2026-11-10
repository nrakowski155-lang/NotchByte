// rea decompile_all
// name: FUN_100319860
// address: 0x100319860
// body: available
// range: 0x100319860-0x1003199a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100319860(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 *puVar8;
  
  lVar2 = param_1;
  FUN_10029d884();
  if ((lVar2 != 0) && (uVar5 = param_3, FUN_100309a1c(), uVar5 != 0)) {
    uVar5 = 0;
    do {
      uVar3 = param_3;
      FUN_100309a68(param_3,uVar5);
      pcVar7 = *(char **)(*(long *)(param_1 + 0x60) + 8);
      if (pcVar7 == (char *)0x0) {
LAB_100319928:
        FUN_1002bae20(0x14,0,0x9c,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_bitst.c"
                      ,0x7b);
        FUN_1002baec8(6);
LAB_100319978:
        thunk_FUN_10029a2d0(lVar2);
        return 0;
      }
      pcVar6 = *(char **)(uVar3 + 8);
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x60) + 0x10);
      while ((iVar1 = _strcmp((char *)*puVar8,pcVar6), iVar1 != 0 &&
             (iVar1 = _strcmp(pcVar7,pcVar6), iVar1 != 0))) {
        pcVar7 = (char *)puVar8[2];
        puVar8 = puVar8 + 3;
        if (pcVar7 == (char *)0x0) goto LAB_100319928;
      }
      lVar4 = lVar2;
      FUN_100296d08(lVar2,*(undefined4 *)(puVar8 + -2),1);
      if ((int)lVar4 == 0) goto LAB_100319978;
      if (puVar8[-1] == 0) goto LAB_100319928;
      uVar5 = uVar5 + 1;
      uVar3 = param_3;
      FUN_100309a1c();
    } while (uVar5 < uVar3);
  }
  return lVar2;
}

