// rea decompile_all
// name: FUN_1003103fc
// address: 0x1003103fc
// body: available
// range: 0x1003103fc-0x100310507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1003103fc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined1 auStack_b8 [48];
  undefined1 auStack_88 [72];
  
  FUN_1002a2610(auStack_b8);
  local_c0 = 0;
  puVar2 = auStack_b8;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 != 0) {
    puVar2 = auStack_b8;
    FUN_1002a2ca0(puVar2,"TrustTokenVOPRFKeyGen",0x16);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_b8;
      FUN_1002a2ca0(puVar2,param_4,param_5);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_b8;
        FUN_1002a26d8(puVar2,&local_c0,local_c8);
        iVar1 = (int)puVar2;
        if (iVar1 != 0) {
          pcVar3 = (code *)param_1[2];
          (*(code *)*param_1)();
          (*pcVar3)();
          if (iVar1 != 0) {
            FUN_10031195c(param_1,param_2,param_3,auStack_88);
            goto LAB_1003104dc;
          }
        }
      }
    }
  }
  FUN_1002bae20(0x20,0,100,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                ,0x99);
  param_1 = (undefined8 *)0x0;
LAB_1003104dc:
  FUN_1002a26b0(auStack_b8);
  FUN_1002fc508(local_c0);
  return param_1;
}

