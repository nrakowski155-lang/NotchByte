// rea decompile_all
// name: FUN_1002c7ebc
// address: 0x1002c7ebc
// body: available
// range: 0x1002c7ebc-0x1002c7f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c7ebc(undefined8 *param_1,void *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_2 <= (void *)(long)*(int *)((long)param_1 + 0xc)) {
    return 1;
  }
  if (param_2 < (void *)0x800000) {
    if ((*(byte *)((long)param_1 + 0x14) >> 1 & 1) == 0) {
      pvVar1 = param_2;
      FUN_1002fc4c4(param_2,8);
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      if (*(int *)(param_1 + 1) != 0) {
        _memcpy(pvVar1,(void *)*param_1,(long)*(int *)(param_1 + 1) << 3);
      }
      FUN_1002fc508(*param_1);
      *param_1 = pvVar1;
      *(int *)((long)param_1 + 0xc) = (int)param_2;
      return 1;
    }
    uVar2 = 0x6a;
    uVar3 = 0x168;
  }
  else {
    uVar2 = 0x66;
    uVar3 = 0x163;
  }
  FUN_1002bae20(3,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/bn.c"
                ,uVar3);
  return 0;
}

