// rea decompile_all
// name: FUN_10030ec40
// address: 0x10030ec40
// body: available
// range: 0x10030ec40-0x10030eccb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030ec40(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  bool bVar1;
  ulong uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar2 = param_2;
  FUN_1002d9d58(param_2);
  FUN_1002c811c();
  FUN_1002a3a24(param_1,&local_40,uVar2 & 0xffffffff);
  bVar1 = (int)param_1 == 0;
  if (bVar1) {
    FUN_1002bae20(0x20,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                  ,0x191);
  }
  else {
    FUN_1002e3a78(param_2,param_3,local_40,uStack_38);
  }
  return !bVar1;
}

