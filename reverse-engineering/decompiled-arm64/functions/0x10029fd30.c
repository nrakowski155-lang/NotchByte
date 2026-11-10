// rea decompile_all
// name: FUN_10029fd30
// address: 0x10029fd30
// body: available
// range: 0x10029fd30-0x10029fe0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029fd30(char *param_1,char *param_2)

{
  FILE *pFVar1;
  FILE *pFVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pFVar1 = _fopen(param_1,param_2);
  if (pFVar1 == (FILE *)0x0) {
    FUN_1002bae20(2,0,0,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                  ,0x6e);
    FUN_1002baec8(5);
    piVar3 = ___error();
    if (*piVar3 == 2) {
      uVar4 = 0x6e;
      uVar5 = 0x72;
    }
    else {
      uVar4 = 0x70;
      uVar5 = 0x74;
    }
    FUN_1002bae20(0x11,0,uVar4,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                  ,uVar5);
  }
  else {
    pFVar2 = pFVar1;
    FUN_10029fe0c(pFVar1,1);
    if (pFVar2 == (FILE *)0x0) {
      _fclose(pFVar1);
    }
  }
  return;
}

