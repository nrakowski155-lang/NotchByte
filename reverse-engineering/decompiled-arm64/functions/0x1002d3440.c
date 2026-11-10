// rea decompile_all
// name: FUN_1002d3440
// address: 0x1002d3440
// body: available
// range: 0x1002d3440-0x1002d34ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d3440(long *param_1,void *param_2,undefined8 param_3,undefined8 param_4,void *param_5,
             size_t param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (((param_5 == param_2) || ((void *)((long)param_5 + param_6) <= param_2)) ||
     ((void *)((long)param_2 + param_6) <= param_5)) {
    if (*(code **)(*param_1 + 0x30) != (code *)0x0) {
      (**(code **)(*param_1 + 0x30))(param_1,param_2);
      if ((int)param_1 != 0) {
        return 1;
      }
      goto LAB_1002d34dc;
    }
    uVar1 = 0x68;
    uVar2 = 0xf3;
  }
  else {
    uVar1 = 0x73;
    uVar2 = 0xee;
  }
  FUN_1002bae20(0x1e,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                ,uVar2);
LAB_1002d34dc:
  if (param_6 != 0) {
    _bzero(param_2,param_6);
  }
  return 0;
}

