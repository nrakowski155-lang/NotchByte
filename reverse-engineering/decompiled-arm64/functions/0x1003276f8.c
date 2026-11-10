// rea decompile_all
// name: FUN_1003276f8
// address: 0x1003276f8
// body: available
// range: 0x1003276f8-0x1003277e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003276f8(char *param_1,size_t param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_40;
  undefined1 local_38 [8];
  
  iVar1 = (int)&local_40;
  if ((long)param_2 < 1) {
    param_2 = _strlen(param_1);
  }
  FUN_10029e1fc(&local_40,param_2);
  if (iVar1 == 0) {
    FUN_1002bae20(0xb,0,0x67,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509spki.c"
                  ,0x59);
  }
  else {
    lVar2 = local_40;
    FUN_1002fc430();
    if (lVar2 != 0) {
      lVar3 = lVar2;
      FUN_10029e4e0();
      if ((int)lVar3 != 0) {
        uVar4 = 0;
        FUN_10032a670(0,local_38,local_40);
        FUN_1002fc508(lVar2);
        return uVar4;
      }
      FUN_1002bae20(0xb,0,0x67,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509spki.c"
                    ,0x61);
      FUN_1002fc508(lVar2);
    }
  }
  return 0;
}

