// rea decompile_all
// name: FUN_1003144d8
// address: 0x1003144d8
// body: available
// range: 0x1003144d8-0x100314567 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100314538 to 0x1003149b0 FUN_1003149b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003144d8(char *param_1,int param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if (param_2 == 2) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    if (param_4 != 3) {
      FUN_1003149b0(uVar2,param_3,param_4);
      return uVar2;
    }
    FUN_100321dd8();
    pcVar1 = _getenv(param_1);
    if (pcVar1 == (char *)0x0) {
      FUN_100321dc0();
    }
    FUN_1003149b0(uVar2,pcVar1,1);
    if ((int)uVar2 != 0) {
      return 1;
    }
    FUN_1002bae20(0xb,0,0x75,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_dir.c"
                  ,0x7c);
  }
  return 0;
}

