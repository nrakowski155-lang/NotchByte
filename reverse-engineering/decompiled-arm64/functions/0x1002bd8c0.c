// rea decompile_all
// name: FUN_1002bd8c0
// address: 0x1002bd8c0
// body: available
// range: 0x1002bd8c0-0x1002bd97f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bd8c0(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (*(long *)(param_2 + 8) == 0) {
    lVar1 = param_1;
    FUN_1002b596c();
    if (lVar1 == 0) {
      return;
    }
LAB_1002bd910:
    lVar2 = lVar1;
    FUN_1002c7d78();
    *(long *)(lVar1 + 0x18) = lVar2;
    if (lVar2 == 0) goto LAB_1002bd950;
    lVar3 = param_3;
    FUN_1002a130c(param_3,lVar2);
    if (((int)lVar3 != 0) && (*(long *)(param_3 + 8) == 0)) {
      FUN_1002bbaa8(param_1,lVar1);
      return;
    }
    uVar4 = 0x5d;
  }
  else {
    lVar1 = param_2;
    FUN_1002b7348();
    if ((lVar1 != 0) && (*(long *)(param_2 + 8) == 0)) goto LAB_1002bd910;
    uVar4 = 0x51;
  }
  FUN_1002bae20(6,0,0x66,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_dsa_asn1.c"
                ,uVar4);
LAB_1002bd950:
  FUN_1002b59b0(lVar1);
  return;
}

