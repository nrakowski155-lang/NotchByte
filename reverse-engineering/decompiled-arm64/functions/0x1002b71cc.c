// rea decompile_all
// name: FUN_1002b71cc
// address: 0x1002b71cc
// body: available
// range: 0x1002b71cc-0x1002b7297 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b71cc(long param_1)

{
  int iVar1;
  long lVar5;
  long lVar6;
  undefined1 auStack_30 [8];
  long local_28;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (int)auStack_30;
  iVar2 = (int)auStack_30;
  iVar3 = (int)auStack_30;
  iVar4 = (int)auStack_30;
  lVar5 = param_1;
  FUN_1002b596c();
  if (lVar5 != 0) {
    FUN_1002a3ec4(param_1,auStack_30,0x20000010);
    if (((((int)param_1 == 0) || (FUN_1002b70bc(auStack_30,lVar5 + 0x18), iVar1 == 0)) ||
        (FUN_1002b70bc(auStack_30,lVar5), iVar2 == 0)) ||
       (((FUN_1002b70bc(auStack_30,lVar5 + 8), iVar3 == 0 ||
         (FUN_1002b70bc(auStack_30,lVar5 + 0x10), iVar4 == 0)) || (local_28 != 0)))) {
      FUN_1002bae20(10,0,0x69,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa_asn1.c"
                    ,0xbf);
    }
    else {
      lVar6 = lVar5;
      FUN_1002b6e34();
      if ((int)lVar6 != 0) {
        return lVar5;
      }
    }
    FUN_1002b59b0(lVar5);
  }
  return 0;
}

