// rea decompile_all
// name: FUN_100296a84
// address: 0x100296a84
// body: available
// range: 0x100296a84-0x100296b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100296a84(ulong param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  byte *pbVar3;
  byte local_51;
  
  if (param_1 != 0) {
    uVar2 = param_1;
    FUN_1002969c8(param_1,&local_51);
    iVar1 = (int)uVar2;
    if (iVar1 != 0x7fffffff) {
      if (param_2 == (long *)0x0) {
        return iVar1 + 1;
      }
      pbVar3 = (byte *)*param_2 + 1;
      *(byte *)*param_2 = local_51;
      if ((iVar1 != 0) && (_memcpy(pbVar3,*(void **)(param_1 + 8),(long)iVar1), 0 < iVar1)) {
        pbVar3[(uVar2 & 0xffffffff) - 1] =
             pbVar3[(uVar2 & 0xffffffff) - 1] & (byte)(0xff << (ulong)(local_51 & 0x1f));
      }
      *param_2 = (long)(pbVar3 + iVar1);
      return iVar1 + 1;
    }
    FUN_1002bae20(0xc,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_bitstr.c"
                  ,0x78);
  }
  return 0;
}

