// rea decompile_all
// name: FUN_1003277e4
// address: 0x1003277e4
// body: available
// range: 0x1003277e4-0x10032789b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003277e4(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_40;
  long local_38;
  
  iVar1 = (int)&local_40;
  uVar2 = param_1;
  FUN_10032a67c(param_1,0);
  lVar5 = (long)(int)uVar2;
  FUN_10029de58(&local_40,lVar5);
  if (iVar1 == 0) {
    FUN_1002bae20(0xb,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509spki.c"
                  ,0x74);
  }
  else {
    lVar3 = lVar5;
    FUN_1002fc430();
    if (lVar3 != 0) {
      lVar4 = local_40;
      FUN_1002fc430();
      if (lVar4 != 0) {
        local_38 = lVar3;
        FUN_10032a67c(param_1,&local_38);
        FUN_10029e014(lVar4,lVar3,lVar5);
      }
      FUN_1002fc508(lVar3);
      return lVar4;
    }
  }
  return 0;
}

