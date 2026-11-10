// rea decompile_all
// name: FUN_100314f0c
// address: 0x100314f0c
// body: available
// range: 0x100314f0c-0x100315083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100315028 to 0x100314bc4 FUN_100314bc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100314f0c(ulong param_1,long *param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  
  if (param_3 != 1) {
    FUN_100314bc4(param_1);
    return param_1;
  }
  FUN_10029fd30(param_2,"rb");
  if (param_2 == (long *)0x0) {
    FUN_1002bae20(0xb,0,2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                  ,0xe9);
    return 0;
  }
  plVar2 = param_2;
  FUN_1002fe6dc(param_2,0,0,0);
  FUN_10029e7f0(param_2);
  if (plVar2 == (long *)0x0) {
    FUN_1002bae20(0xb,0,9,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                  ,0xef);
    return 0;
  }
  plVar5 = plVar2;
  FUN_100309a1c();
  if (plVar5 != (long *)0x0) {
    uVar4 = 0;
    plVar5 = (long *)0x0;
    do {
      plVar3 = plVar2;
      FUN_100309a68(plVar2,plVar5);
      if (*plVar3 != 0) {
        iVar1 = (int)*(undefined8 *)(param_1 + 0x10);
        FUN_10032231c();
        if (iVar1 == 0) goto LAB_100314ff8;
        uVar4 = (ulong)((int)uVar4 + 1);
      }
      if (plVar3[1] != 0) {
        iVar1 = (int)*(undefined8 *)(param_1 + 0x10);
        FUN_1003224ac();
        if (iVar1 == 0) goto LAB_100314ff8;
        uVar4 = (ulong)((int)uVar4 + 1);
      }
      plVar5 = (long *)((long)plVar5 + 1);
      plVar3 = plVar2;
      FUN_100309a1c();
    } while (plVar5 < plVar3);
    if ((int)uVar4 != 0) goto LAB_100314ff8;
  }
  FUN_1002bae20(0xb,0,0x8e,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                ,0x103);
  uVar4 = 0;
LAB_100314ff8:
  FUN_100309ae4(plVar2,FUN_10031514c,FUN_1002fe604);
  return uVar4;
}

