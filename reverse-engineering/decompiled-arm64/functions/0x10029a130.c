// rea decompile_all
// name: FUN_10029a130
// address: 0x10029a130
// body: available
// range: 0x10029a130-0x10029a223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029a130(int *param_1,char *param_2,size_t param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  if ((long)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    param_3 = _strlen(param_2);
  }
  if (0x4000000 < param_3) {
    FUN_1002bae20(0xc,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/asn1_lib.c"
                  ,0x11f);
    return 0;
  }
  pvVar1 = *(void **)(param_1 + 2);
  pvVar2 = pvVar1;
  if ((int)param_3 < *param_1) {
    if (pvVar1 != (void *)0x0) goto LAB_10029a1e0;
LAB_10029a1c8:
    pvVar2 = (void *)(param_3 + 1);
    FUN_1002fc430();
    pvVar1 = (void *)0x0;
  }
  else {
    if (pvVar1 == (void *)0x0) goto LAB_10029a1c8;
    FUN_1002fc56c(pvVar1,param_3 + 1);
  }
  *(void **)(param_1 + 2) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    *(void **)(param_1 + 2) = pvVar1;
    return 0;
  }
LAB_10029a1e0:
  *param_1 = (int)param_3;
  if (param_2 != (char *)0x0) {
    if (param_3 != 0) {
      _memcpy(pvVar2,param_2,param_3);
      pvVar2 = *(void **)(param_1 + 2);
    }
    *(undefined1 *)((long)pvVar2 + param_3) = 0;
  }
  return 1;
}

