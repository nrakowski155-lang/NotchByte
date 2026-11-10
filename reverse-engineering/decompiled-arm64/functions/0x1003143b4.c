// rea decompile_all
// name: FUN_1003143b4
// address: 0x1003143b4
// body: available
// range: 0x1003143b4-0x100314437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003143b4(undefined8 param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  ulong local_38;
  undefined8 local_30;
  long local_28;
  
  puVar2 = &local_30;
  local_30 = param_1;
  local_28 = param_2;
  FUN_1002a3b78(puVar2,&local_38);
  if ((((int)puVar2 == 0) || (local_28 != 0)) || (0x100 < local_38)) {
    FUN_1002bae20(0xc,0,0x91,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/asn1_gen.c"
                  ,0x242);
    bVar1 = false;
  }
  else {
    FUN_100296d08(param_3,local_38,1);
    bVar1 = (int)param_3 != 0;
  }
  return bVar1;
}

