// rea decompile_all
// name: FUN_1002d31c8
// address: 0x1002d31c8
// body: available
// range: 0x1002d31c8-0x1002d32f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d31c8(long *param_1,void *param_2,void *param_3,undefined8 *param_4,size_t param_5,
             undefined8 param_6,undefined8 param_7,void *param_8,size_t param_9,undefined4 param_10,
             undefined4 param_11,long param_12)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((((param_8 == param_2) ||
       ((void *)((long)param_8 + param_9) <= param_2 || (void *)((long)param_2 + param_9) <= param_8
       )) && (((void *)((long)param_3 + param_5) <= param_2 ||
              ((void *)((long)param_2 + param_9) <= param_3)))) &&
     (((void *)((long)param_3 + param_5) <= param_8 ||
      ((void *)((long)param_8 + param_9) <= param_3)))) {
    if ((param_12 == 0) || (*(int *)(*param_1 + 4) != 0)) {
      (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,param_5);
      if ((int)param_1 != 0) {
        return 1;
      }
      goto LAB_1002d3250;
    }
    uVar1 = 0x70;
    uVar2 = 0xa7;
  }
  else {
    uVar1 = 0x73;
    uVar2 = 0xa2;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                ,uVar2);
LAB_1002d3250:
  if (param_9 != 0) {
    _bzero(param_2,param_9);
  }
  if (param_5 != 0) {
    _bzero(param_3,param_5);
  }
  *param_4 = 0;
  return 0;
}

