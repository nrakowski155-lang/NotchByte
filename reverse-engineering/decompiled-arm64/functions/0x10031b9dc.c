// rea decompile_all
// name: FUN_10031b9dc
// address: 0x10031b9dc
// body: available
// range: 0x10031b9dc-0x10031ba7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b9dc(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if (*param_2 == '@') {
    pcVar1 = param_1;
    FUN_10031a2ec(param_1,param_2 + 1);
    param_2 = (char *)0x0;
  }
  else {
    FUN_10031f894();
    pcVar1 = param_2;
  }
  if (pcVar1 == (char *)0x0) {
    FUN_1002bae20(0x14,0,0x99,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_crld.c"
                  ,0x79);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    FUN_100319028(0,param_1);
    FUN_100309ae4(param_2,FUN_10031ba98,FUN_10031f274);
  }
  return uVar2;
}

