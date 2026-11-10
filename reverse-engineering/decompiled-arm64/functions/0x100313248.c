// rea decompile_all
// name: FUN_100313248
// address: 0x100313248
// body: available
// range: 0x100313248-0x100313397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100313248(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_70;
  undefined1 auStack_68 [32];
  long local_48;
  
  if (param_5 == 0) {
    uVar3 = 0x43;
    uVar4 = 0x4b;
LAB_1003132c8:
    FUN_1002bae20(0xb,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/a_verify.c"
                  ,uVar4);
    return 0;
  }
  if (*(int *)(param_3 + 4) == 3) {
    lVar1 = param_3;
    FUN_100296a3c(param_3,&local_48);
    if ((int)lVar1 == 0) {
      uVar3 = 0x6d;
      uVar4 = 0x52;
      goto LAB_1003132c8;
    }
  }
  else {
    lVar1 = param_3;
    FUN_10029a43c();
    local_48 = (long)(int)lVar1;
  }
  local_70 = 0;
  FUN_1002d8004(auStack_68);
  puVar2 = auStack_68;
  FUN_100313500(puVar2,param_2,param_5);
  if (((int)puVar2 != 0) && (FUN_10029c248(param_4,&local_70,param_1), local_70 != 0)) {
    FUN_10029a454(param_3);
    puVar2 = auStack_68;
    FUN_1002d91a0(puVar2,param_3,local_48,local_70,(long)(int)param_4);
    if ((int)puVar2 != 0) {
      uVar3 = 1;
      goto LAB_10031336c;
    }
    FUN_1002bae20(0xb,0,6,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/a_verify.c"
                  ,0x6a);
  }
  uVar3 = 0;
LAB_10031336c:
  FUN_1002fc508(local_70);
  FUN_1002d8038(auStack_68);
  return uVar3;
}

