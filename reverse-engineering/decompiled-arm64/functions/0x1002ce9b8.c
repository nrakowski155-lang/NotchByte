// rea decompile_all
// name: FUN_1002ce9b8
// address: 0x1002ce9b8
// body: available
// range: 0x1002ce9b8-0x1002ceac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ce9b8(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = param_2;
  FUN_1002c8c40();
  if ((int)uVar2 == 0) {
    uVar2 = param_2;
    FUN_1002c8d00();
    if ((int)uVar2 == 0) {
      uVar2 = 0x68;
      uVar3 = 0xae;
    }
    else {
      uVar2 = param_2;
      FUN_1002c83f4();
      if ((int)uVar2 == 0) {
        uVar2 = param_2;
        FUN_1002c82f0(param_2,0x400);
        if ((int)uVar2 == 0) {
          uVar2 = 0x66;
          uVar3 = 0xb6;
        }
        else {
          lVar1 = param_1 + 0x18;
          FUN_1002c7e50(lVar1,param_2);
          if (lVar1 != 0) {
            FUN_1002c8554(param_1 + 0x18);
            lVar1 = param_1 + 0x18;
            FUN_1002cf278();
            *(long *)(param_1 + 0x30) = lVar1;
            *(undefined8 *)(param_1 + 0x38) = 0;
            return 1;
          }
          uVar2 = 0x44;
          uVar3 = 0xbc;
        }
      }
      else {
        uVar2 = 0x6d;
        uVar3 = 0xb2;
      }
    }
  }
  else {
    uVar2 = 0x69;
    uVar3 = 0xaa;
  }
  FUN_1002bae20(3,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/montgomery.c"
                ,uVar3);
  return 0;
}

