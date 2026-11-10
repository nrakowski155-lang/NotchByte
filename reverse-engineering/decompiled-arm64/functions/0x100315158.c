// rea decompile_all
// name: FUN_100315158
// address: 0x100315158
// body: available
// range: 0x100315158-0x1003151fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031519c to 0x100306fe0 FUN_100306fe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003151b4 to 0x1002b78b8 FUN_1002b78b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003151cc to 0x1002b8620 FUN_1002b8620 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100315158(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = param_1;
  FUN_1002bb86c();
  iVar1 = (int)uVar2;
  if (iVar1 == 0x198) {
    FUN_1002bbc54(param_1);
    FUN_1002b8620();
    return param_1;
  }
  if (iVar1 != 0x74) {
    if (iVar1 == 6) {
      FUN_1002bb9a4(param_1);
      FUN_100306fe0();
      return param_1;
    }
    FUN_1002bae20(0xc,0,0xbb,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/i2d_pr.c"
                  ,0x4c);
    return 0xffffffff;
  }
  FUN_1002bbafc(param_1);
  FUN_1002b78b8();
  return param_1;
}

