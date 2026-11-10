// rea decompile_all
// name: FUN_100304218
// address: 0x100304218
// body: available
// range: 0x100304218-0x10030431b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100304218(undefined8 param_1,undefined8 param_2,code *param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  long local_40;
  undefined1 auStack_38 [8];
  long local_30;
  undefined8 local_28;
  
  local_28 = 0;
  FUN_1002a2164(param_1,auStack_38,&local_28);
  if ((int)param_1 == 0) {
    FUN_1002bae20(0x13,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,0xfd);
    uVar2 = 0;
  }
  else {
    puVar1 = auStack_38;
    FUN_1002a3ec4(puVar1,auStack_48,0x20000010);
    if (((int)puVar1 == 0) || (local_30 != 0)) {
      uVar2 = 0x104;
LAB_1003042d4:
      FUN_1002bae20(0x13,0,100,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                    ,uVar2);
    }
    else {
      do {
        if (local_40 == 0) {
          uVar2 = 1;
          goto LAB_1003042e4;
        }
        puVar1 = auStack_48;
        FUN_1002a3ec4(puVar1,auStack_58,0x20000010);
        if ((int)puVar1 == 0) {
          uVar2 = 0x10b;
          goto LAB_1003042d4;
        }
        puVar1 = auStack_58;
        (*param_3)(puVar1,param_2);
      } while ((int)puVar1 != 0);
    }
    uVar2 = 0;
LAB_1003042e4:
    FUN_1002fc508(local_28);
  }
  return uVar2;
}

