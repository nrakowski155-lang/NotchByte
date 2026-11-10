// rea decompile_all
// name: FUN_100297a54
// address: 0x100297a54
// body: available
// range: 0x100297a54-0x100297ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100297a54(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  long local_28;
  
  iVar4 = (int)&local_28;
  FUN_100297cd8();
  if (iVar4 != 0) {
    bVar3 = *(byte *)(param_2 + 5) & local_28 != 0;
    uVar1 = (uint)((ulong)-local_28 >> 0x3f);
    if (bVar3 == 0) {
      uVar1 = (uint)((ulong)local_28 >> 0x3f) ^ 1;
    }
    if (uVar1 == 0) {
      FUN_1002bae20(0xc,0,0xc4,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_int.c"
                    ,0x16c);
    }
    else {
      lVar2 = -local_28;
      if (bVar3 == 0) {
        lVar2 = local_28;
      }
      *param_1 = lVar2;
    }
  }
  return;
}

