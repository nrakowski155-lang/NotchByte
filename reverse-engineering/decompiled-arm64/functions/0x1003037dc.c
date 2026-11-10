// rea decompile_all
// name: FUN_1003037dc
// address: 0x1003037dc
// body: available
// range: 0x1003037dc-0x1003038d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003037dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar2 = param_5;
  FUN_1002a3ec4(param_5,auStack_50,0x20000010);
  if ((int)lVar2 != 0) {
    puVar3 = auStack_50;
    FUN_1002a3ec4(puVar3,&local_60,4);
    if ((int)puVar3 != 0) {
      puVar3 = auStack_50;
      FUN_1002a4068(puVar3,local_68);
      if ((((int)puVar3 != 0) && (local_48 == 0)) && (*(long *)(param_5 + 8) == 0)) {
        iVar1 = local_68[0];
        FUN_1003038d8();
        if (iVar1 != 0) {
          FUN_100303144(param_1,param_2,local_68[0],param_3,param_4,local_60,uStack_58,0);
          return;
        }
        uVar4 = 0x81;
        uVar5 = 0x10e;
        goto LAB_10030386c;
      }
    }
  }
  uVar4 = 0x68;
  uVar5 = 0x109;
LAB_10030386c:
  FUN_1002bae20(0x13,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                ,uVar5);
  return;
}

