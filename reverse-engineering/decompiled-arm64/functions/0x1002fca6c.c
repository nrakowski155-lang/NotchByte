// rea decompile_all
// name: FUN_1002fca6c
// address: 0x1002fca6c
// body: available
// range: 0x1002fca6c-0x1002fcb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1002fca6c(void *param_1,size_t param_2)

{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  
  sVar2 = 0;
  sVar3 = sVar2;
  if (param_2 != 0) {
    do {
      sVar2 = sVar3;
      if (*(char *)((long)param_1 + sVar3) == '\0') break;
      sVar3 = sVar3 + 1;
      sVar2 = param_2;
    } while (param_2 != sVar3);
    if (sVar2 == 0xffffffffffffffff) {
      FUN_1002bae20(0xe,0,0x41,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/mem.c"
                    ,0x22c);
      return (void *)0x0;
    }
  }
  pvVar1 = (void *)(sVar2 + 1);
  FUN_1002fc430();
  if (pvVar1 != (void *)0x0) {
    if (sVar2 != 0) {
      _memcpy(pvVar1,param_1,sVar2);
    }
    *(undefined1 *)((long)pvVar1 + sVar2) = 0;
  }
  return pvVar1;
}

