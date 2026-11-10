// rea decompile_all
// name: FUN_100303b78
// address: 0x100303b78
// body: available
// range: 0x100303b78-0x100303ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100303b78(undefined8 param_1,undefined8 param_2,char *param_3,int param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  size_t sVar1;
  undefined1 *puVar2;
  long lVar3;
  long local_98;
  undefined1 auStack_90 [48];
  long local_60;
  long local_58;
  
  if ((param_3 == (char *)0x0) || (param_4 != -1)) {
    sVar1 = (size_t)param_4;
  }
  else {
    sVar1 = _strlen(param_3);
  }
  FUN_100303920();
  if (param_8 == 0) {
    return 0;
  }
  local_58 = 0;
  puVar2 = auStack_90;
  FUN_1002a2620(puVar2,0x80);
  if ((int)puVar2 == 0) {
LAB_100303c8c:
    FUN_1002a26b0(auStack_90);
  }
  else {
    puVar2 = auStack_90;
    FUN_100303570(puVar2,param_1,param_2,param_3,sVar1,param_5,param_6,param_7,param_8);
    if ((int)puVar2 == 0) goto LAB_100303c8c;
    puVar2 = auStack_90;
    FUN_1002a26d8(puVar2,&local_58,&local_60);
    if ((int)puVar2 == 0) goto LAB_100303c8c;
    local_98 = local_58;
    lVar3 = 0;
    FUN_10032a5d8(0,&local_98,local_60);
    if ((lVar3 != 0) && (local_98 == local_58 + local_60)) goto LAB_100303c98;
    FUN_1002bae20(0x13,0,0x44,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,0xdd);
    FUN_10032a5fc(lVar3);
  }
  lVar3 = 0;
LAB_100303c98:
  FUN_1002fc508(local_58);
  FUN_1002bb478(param_8);
  return lVar3;
}

