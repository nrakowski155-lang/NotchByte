// rea decompile_all
// name: FUN_1002e3a78
// address: 0x1002e3a78
// body: available
// range: 0x1002e3a78-0x1002e3b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002e3a78(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 + 0x100;
  FUN_1002c811c();
  if ((uVar1 & 0xffffffff) == param_4) {
    FUN_1002c8598(param_2,(long)*(int *)(param_1 + 0x108),param_3,param_4);
    FUN_1002c8b7c(param_2,*(undefined8 *)(param_1 + 0x100),(long)*(int *)(param_1 + 0x108));
    if ((int)param_2 != 0) {
      return 1;
    }
    uVar2 = 0x47;
  }
  else {
    uVar2 = 0x40;
  }
  FUN_1002bae20(0xf,0,0x85,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/scalar.c"
                ,uVar2);
  return 0;
}

