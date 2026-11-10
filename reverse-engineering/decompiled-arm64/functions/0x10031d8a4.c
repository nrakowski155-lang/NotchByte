// rea decompile_all
// name: FUN_10031d8a4
// address: 0x10031d8a4
// body: available
// range: 0x10031d8a4-0x10031da0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10031d8a4(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char *pcVar6;
  
  plVar4 = (long *)&DAT_10072e628;
  FUN_10029d3ec();
  if (plVar4 != (long *)0x0) {
    uVar5 = param_3;
    FUN_100309a1c();
    if (uVar5 != 0) {
      uVar5 = 0;
      do {
        uVar2 = param_3;
        FUN_100309a68(param_3,uVar5);
        pcVar6 = *(char **)(uVar2 + 8);
        iVar1 = _strcmp(pcVar6,"requireExplicitPolicy");
        plVar3 = plVar4;
        if (iVar1 != 0) {
          iVar1 = _strcmp(pcVar6,"inhibitPolicyMapping");
          if (iVar1 != 0) {
            FUN_1002bae20(0x14,0,0x7b,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_pcons.c"
                          ,0x80);
            FUN_1002baec8(6);
            goto LAB_10031d9dc;
          }
          plVar3 = plVar4 + 1;
        }
        FUN_10031f808(uVar2,plVar3);
        if ((int)uVar2 == 0) goto LAB_10031d9dc;
        uVar5 = uVar5 + 1;
        uVar2 = param_3;
        FUN_100309a1c();
      } while (uVar5 < uVar2);
    }
    if ((plVar4[1] == 0) && (*plVar4 == 0)) {
      FUN_1002bae20(0x14,0,0x75,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_pcons.c"
                    ,0x86);
LAB_10031d9dc:
      FUN_10029d030(plVar4,&DAT_10072e628);
      plVar4 = (long *)0x0;
    }
  }
  return plVar4;
}

