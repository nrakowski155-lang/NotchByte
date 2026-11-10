// rea decompile_all
// name: FUN_1002b4f44
// address: 0x1002b4f44
// body: available
// range: 0x1002b4f44-0x1002b5013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b4f44(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = param_1;
  FUN_1002d7760();
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if ((int)param_1 != 0) {
    puVar2 = auStack_30;
    FUN_1002b5014(puVar2,lVar1);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_30;
      FUN_1002b5014(puVar2,lVar1 + 8);
      if ((int)puVar2 != 0) {
        if (local_28 != 0) {
          puVar2 = auStack_30;
          FUN_1002a4068(puVar2,&local_38);
          if ((((int)puVar2 == 0) || (local_38 >> 0x20 != 0)) ||
             (*(int *)(lVar1 + 0x28) = (int)local_38, local_28 != 0)) goto LAB_1002b4fd8;
        }
        lVar3 = lVar1;
        FUN_1002d7348();
        if ((int)lVar3 != 0) {
          return lVar1;
        }
      }
    }
  }
LAB_1002b4fd8:
  FUN_1002bae20(5,0,0x68,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dh_extra/dh_asn1.c"
                ,0x78);
  FUN_1002d779c(lVar1);
  return 0;
}

