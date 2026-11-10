// rea decompile_all
// name: FUN_1002b7020
// address: 0x1002b7020
// body: available
// range: 0x1002b7020-0x1002b70bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b7020(long param_1)

{
  int iVar1;
  long lVar3;
  undefined1 auStack_30 [8];
  long local_28;
  int iVar2;
  
  iVar1 = (int)auStack_30;
  iVar2 = (int)auStack_30;
  lVar3 = param_1;
  FUN_1002b6414();
  if ((lVar3 != 0) &&
     ((((FUN_1002a3ec4(param_1,auStack_30,0x20000010), (int)param_1 == 0 ||
        (FUN_1002b70bc(auStack_30,lVar3), iVar1 == 0)) ||
       (FUN_1002b70bc(auStack_30,lVar3 + 8), iVar2 == 0)) || (local_28 != 0)))) {
    FUN_1002bae20(10,0,0x69,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa_asn1.c"
                  ,0xa0);
    FUN_1002b641c(lVar3);
    lVar3 = 0;
  }
  return lVar3;
}

