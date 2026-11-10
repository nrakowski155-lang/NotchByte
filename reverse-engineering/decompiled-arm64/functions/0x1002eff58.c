// rea decompile_all
// name: FUN_1002eff58
// address: 0x1002eff58
// body: available
// range: 0x1002eff58-0x1002f000f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002eff58(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  if (((iVar3 == 0x800) || (iVar3 == 0xc00)) || (iVar3 == 0x1000)) {
    lVar1 = param_1;
    FUN_1002c7d78();
    if ((lVar1 != 0) && (lVar2 = lVar1, FUN_1002c818c(lVar1,0x10001), (int)lVar2 != 0)) {
      FUN_1002ef8c8(param_1,param_2,lVar1,param_3,1);
      FUN_1002c7db4(lVar1);
      return param_1;
    }
    FUN_1002c7db4(lVar1);
  }
  else {
    FUN_1002bae20(4,0,0x68,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,0x523);
  }
  return 0;
}

