// rea decompile_all
// name: FUN_10029a494
// address: 0x10029a494
// body: available
// range: 0x10029a494-0x10029a553 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10029a494(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_10029c248(param_1,&local_38,param_2);
  if ((int)param_1 < 1) {
    FUN_1002bae20(0xc,0,0x70,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/asn_pack.c"
                  ,0x43);
    return 0;
  }
  if ((param_3 == (long *)0x0) || (lVar1 = *param_3, lVar1 == 0)) {
    lVar1 = param_1;
    FUN_10029a2a4();
    if (lVar1 == 0) {
      FUN_1002fc508(local_38);
      return 0;
    }
    FUN_10029a300(lVar1,local_38,param_1);
    if (param_3 == (long *)0x0) {
      return lVar1;
    }
  }
  else {
    FUN_10029a300(lVar1,local_38,param_1);
  }
  *param_3 = lVar1;
  return lVar1;
}

