// rea decompile_all
// name: FUN_1002d30a4
// address: 0x1002d30a4
// body: available
// range: 0x1002d30a4-0x1002d31c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d30a4(long *param_1,void *param_2,long *param_3,ulong param_4,undefined8 param_5,
             undefined8 param_6,void *param_7,ulong param_8,undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long local_38;
  
  if (CARRY8(param_8,(ulong)*(byte *)(*param_1 + 2))) {
    uVar1 = 0x75;
    uVar2 = 0x7b;
LAB_1002d315c:
    FUN_1002bae20(0x1e,0,uVar1,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                  ,uVar2);
  }
  else {
    if (param_4 < param_8) {
      uVar1 = 0x67;
      uVar2 = 0x80;
      goto LAB_1002d315c;
    }
    if (((param_7 != param_2) && (param_7 < (void *)((long)param_2 + param_4))) &&
       (param_2 < (void *)((long)param_7 + param_8))) {
      uVar1 = 0x73;
      uVar2 = 0x85;
      goto LAB_1002d315c;
    }
    (**(code **)(*param_1 + 0x28))
              (param_1,param_2,(long)param_2 + param_8,&local_38,param_4 - param_8,param_5,param_6,
               param_7,param_8,0,0,param_9,param_10);
    if ((int)param_1 != 0) {
      local_38 = local_38 + param_8;
      uVar1 = 1;
      goto LAB_1002d3178;
    }
  }
  if (param_4 != 0) {
    _bzero(param_2,param_4);
  }
  local_38 = 0;
  uVar1 = 0;
LAB_1002d3178:
  *param_3 = local_38;
  return uVar1;
}

