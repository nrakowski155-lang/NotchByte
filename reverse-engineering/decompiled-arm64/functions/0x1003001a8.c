// rea decompile_all
// name: FUN_1003001a8
// address: 0x1003001a8
// body: available
// range: 0x1003001a8-0x100300273 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003001a8(long *param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  char local_41;
  
  lVar3 = *param_1;
  if (param_3 != 0) {
    _bzero(param_2,param_3);
    uVar4 = 0;
    uVar2 = param_3 * 2;
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    do {
      pcVar1 = &local_41;
      FUN_1002fc76c(pcVar1,(long)*(char *)(lVar3 + uVar4));
      if ((int)pcVar1 == 0) {
        FUN_1002bae20(9,0,0x67,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                      ,0x1ff);
        return 0;
      }
      *(byte *)((long)param_2 + (uVar4 >> 1)) =
           local_41 << (ulong)(((int)uVar4 << 2 ^ 0xffffffffU) & 4) |
           *(byte *)((long)param_2 + (uVar4 >> 1));
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
    lVar3 = lVar3 + uVar4;
  }
  *param_1 = lVar3;
  return 1;
}

