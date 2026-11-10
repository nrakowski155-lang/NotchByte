// rea decompile_all
// name: FUN_1002bdaf0
// address: 0x1002bdaf0
// body: available
// range: 0x1002bdaf0-0x1002bdbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bdaf0(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar1 = param_2;
  FUN_1002b7348();
  if ((lVar1 == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar3 = 0x87;
LAB_1002bdb28:
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_dsa_asn1.c"
                  ,uVar3);
  }
  else {
    lVar4 = lVar1;
    FUN_1002c7d78();
    *(long *)(lVar1 + 0x20) = lVar4;
    if (lVar4 != 0) {
      lVar2 = param_3;
      FUN_1002a130c(param_3,lVar4);
      if (((int)lVar2 == 0) || (*(long *)(param_3 + 8) != 0)) {
        uVar3 = 0x91;
      }
      else {
        lVar4 = lVar1;
        FUN_1002b6e34();
        if ((int)lVar4 != 0) {
          FUN_1002c8e3c();
          lVar2 = lVar4;
          FUN_1002c7d78();
          *(long *)(lVar1 + 0x18) = lVar2;
          if (((lVar4 != 0) && (lVar2 != 0)) && (FUN_1002cb520(), (int)lVar2 != 0)) {
            FUN_1002c8e64(lVar4);
            FUN_1002bbaa8(param_1,lVar1);
            return 1;
          }
          goto LAB_1002bdb44;
        }
        uVar3 = 0x99;
      }
      goto LAB_1002bdb28;
    }
  }
  lVar4 = 0;
LAB_1002bdb44:
  FUN_1002c8e64(lVar4);
  FUN_1002b59b0(lVar1);
  return 0;
}

