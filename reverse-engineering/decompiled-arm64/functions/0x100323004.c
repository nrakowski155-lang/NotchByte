// rea decompile_all
// name: FUN_100323004
// address: 0x100323004
// body: available
// range: 0x100323004-0x1003230db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100323004(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 != (long *)0x0) {
    lVar2 = *(long *)(*param_1 + 0x28);
    FUN_10032a2e8();
    if (lVar2 != 0) {
      FUN_1002bb504();
      iVar1 = (int)lVar2;
      if (iVar1 < 1) {
        if (iVar1 == -2) {
          FUN_1002bb86c();
          if (param_2 == 0x198) {
            uVar3 = 0xf;
            uVar4 = 0x71;
          }
          else {
            uVar3 = 0x80;
            uVar4 = 0x73;
          }
        }
        else if (iVar1 == -1) {
          uVar3 = 0x73;
          uVar4 = 0x6d;
        }
        else {
          if (iVar1 != 0) {
            return;
          }
          uVar3 = 0x74;
          uVar4 = 0x6a;
        }
        FUN_1002bae20(0xb,0,uVar3,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_req.c"
                      ,uVar4);
      }
    }
  }
  return;
}

