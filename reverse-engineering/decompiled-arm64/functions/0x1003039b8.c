// rea decompile_all
// name: FUN_1003039b8
// address: 0x1003039b8
// body: available
// range: 0x1003039b8-0x100303ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003039b8(undefined8 param_1)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_68;
  long local_60;
  long local_58;
  undefined1 auStack_50 [48];
  
  local_58 = 0;
  puVar1 = auStack_50;
  FUN_1002a2620(puVar1,0);
  if ((int)puVar1 == 0) {
LAB_100303a70:
    FUN_1002a26b0(auStack_50);
    uVar3 = 0x69;
    uVar4 = 0x86;
  }
  else {
    puVar1 = auStack_50;
    FUN_1002bc420(puVar1,param_1);
    if ((int)puVar1 == 0) goto LAB_100303a70;
    puVar1 = auStack_50;
    FUN_1002a26d8(puVar1,&local_58,&local_60);
    if (((int)puVar1 == 0) || (local_60 < 0)) goto LAB_100303a70;
    local_68 = local_58;
    lVar2 = 0;
    FUN_10029ae54(0,&local_68,local_60,&DAT_10072c560);
    if (lVar2 != 0) {
      if (local_68 == local_58 + local_60) goto LAB_100303a9c;
    }
    FUN_10029d030(lVar2,&DAT_10072c560);
    uVar3 = 0x68;
    uVar4 = 0x8e;
  }
  FUN_1002bae20(0x13,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                ,uVar4);
  lVar2 = 0;
LAB_100303a9c:
  FUN_1002fc508(local_58);
  return lVar2;
}

