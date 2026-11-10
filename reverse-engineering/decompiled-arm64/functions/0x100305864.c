// rea decompile_all
// name: FUN_100305864
// address: 0x100305864
// body: available
// range: 0x100305864-0x100305a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100305864(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined4 local_b4;
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  long local_48;
  
  *param_2 = 0;
  *param_3 = 0;
  if (*(long *)(param_1 + 8) == 0) {
    return 1;
  }
  do {
    lVar2 = param_1;
    FUN_1002a3ec4(param_1,auStack_50,0x20000010);
    if ((int)lVar2 == 0) {
LAB_1003059bc:
      uVar4 = 0x143;
LAB_1003059f0:
      FUN_1002bae20(0x13,0,100,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                    ,uVar4);
LAB_1003059f4:
      FUN_1002fc508(*param_2);
      *param_2 = 0;
      *param_3 = 0;
      return 0;
    }
    puVar3 = auStack_50;
    FUN_1002a3ec4(puVar3,auStack_60,6);
    if ((int)puVar3 == 0) goto LAB_1003059bc;
    puVar3 = auStack_50;
    FUN_1002a3ec4(puVar3,auStack_70,0x20000011);
    if (((int)puVar3 == 0) || (local_48 != 0)) goto LAB_1003059bc;
    puVar3 = auStack_60;
    FUN_1002a37b4(puVar3,&DAT_10066a7d5,9);
    if ((int)puVar3 != 0) {
      if (*param_2 == 0) {
        puVar3 = auStack_70;
        FUN_1002a3ec4(puVar3,auStack_80,0x1e);
        if ((((int)puVar3 != 0) && (local_68 == 0)) && (local_78 != 0)) {
          iVar1 = (int)auStack_b0;
          FUN_1002a2620();
          if (iVar1 == 0) goto LAB_1003059f4;
LAB_10030593c:
          if (local_78 != 0) {
            puVar3 = auStack_80;
            FUN_1002a4d50(puVar3,&local_b4);
            if ((int)puVar3 != 0) break;
            goto LAB_100305994;
          }
          puVar3 = auStack_b0;
          FUN_1002a26d8(puVar3,param_2,param_3);
          if ((int)puVar3 == 0) {
LAB_1003059b0:
            FUN_1002a26b0(auStack_b0);
            goto LAB_1003059f4;
          }
          goto LAB_10030597c;
        }
      }
      uVar4 = 0x14d;
      goto LAB_1003059f0;
    }
LAB_10030597c:
    if (*(long *)(param_1 + 8) == 0) {
      return 1;
    }
  } while( true );
  puVar3 = auStack_b0;
  FUN_1002a4e40(puVar3,local_b4);
  if ((int)puVar3 == 0) {
LAB_100305994:
    FUN_1002bae20(0x13,0,0x83,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,0x159);
    goto LAB_1003059b0;
  }
  goto LAB_10030593c;
}

