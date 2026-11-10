// rea decompile_all
// name: FUN_10032a1c0
// address: 0x10032a1c0
// body: available
// range: 0x10032a1c0-0x10032a2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10032a1c0(long *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  long lVar2;
  long local_68;
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  local_28 = 0;
  if (param_1 == (long *)0x0) {
    return 0;
  }
  puVar1 = auStack_60;
  FUN_1002a2620(puVar1,0);
  if ((int)puVar1 != 0) {
    puVar1 = auStack_60;
    FUN_1002bc2ac(puVar1,param_2);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_60;
      FUN_1002a26d8(puVar1,&local_28,&local_30);
      if (((int)puVar1 != 0) && (-1 < local_30)) {
        local_68 = local_28;
        lVar2 = 0;
        FUN_10029ae54(0,&local_68,local_30,&DAT_10072f208);
        if ((lVar2 != 0) && (local_68 == local_28 + local_30)) {
          FUN_1002fc508();
          FUN_10029d030(*param_1,&DAT_10072f208);
          *param_1 = lVar2;
          return 1;
        }
        FUN_1002bae20(0xb,0,0x7d,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_pubkey.c"
                      ,0x8d);
        goto LAB_10032a29c;
      }
    }
  }
  FUN_1002a26b0(auStack_60);
  FUN_1002bae20(0xb,0,0x7e,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_pubkey.c"
                ,0x86);
  lVar2 = 0;
LAB_10032a29c:
  FUN_10029d030(lVar2,&DAT_10072f208);
  FUN_1002fc508(local_28);
  return 0;
}

