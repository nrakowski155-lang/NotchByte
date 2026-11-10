// rea decompile_all
// name: FUN_10030431c
// address: 0x10030431c
// body: available
// range: 0x10030431c-0x100304563 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10030431c(long param_1,long param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 local_58;
  undefined8 auStack_50 [2];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  local_58 = 0;
  lVar1 = param_1;
  FUN_1002a3ec4(param_1,auStack_30,6);
  if ((((int)lVar1 == 0) ||
      (lVar1 = param_1, FUN_1002a3ec4(param_1,auStack_40,0xa0000000), (int)lVar1 == 0)) ||
     (*(long *)(param_1 + 8) != 0)) {
    FUN_1002bae20(0x13,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,0x1ea);
    puVar4 = (undefined8 *)0x0;
    uVar3 = 0;
    goto LAB_100304388;
  }
  puVar2 = auStack_30;
  FUN_1002a37b4(puVar2,&DAT_10066a7b7,9);
  if ((int)puVar2 == 0) {
    puVar2 = auStack_30;
    FUN_1002a37b4(puVar2,&DAT_10066a798,9);
    if ((int)puVar2 == 0) {
      puVar4 = (undefined8 *)0x1;
      uVar3 = 0;
    }
    else {
      puVar2 = auStack_40;
      FUN_1002a3ec4(puVar2,auStack_50,4);
      if ((int)puVar2 == 0) {
        FUN_1002bae20(0x13,0,100,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                      ,0x21d);
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = auStack_50;
        FUN_100304218(puVar4,param_2,FUN_100305558);
      }
      uVar3 = 0;
    }
    goto LAB_100304388;
  }
  puVar2 = auStack_40;
  FUN_1002a3ec4(puVar2,auStack_50,0x20000010);
  if ((int)puVar2 == 0) {
LAB_1003044a4:
    uVar3 = 0x205;
LAB_1003044bc:
    FUN_1002bae20(0x13,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,uVar3);
  }
  else {
    puVar4 = auStack_50;
    FUN_1002a3ec4(puVar4,auStack_68,2);
    if ((int)puVar4 == 0) goto LAB_1003044a4;
    puVar4 = auStack_50;
    FUN_1002a3ec4(puVar4,auStack_78,0x20000010);
    if ((int)puVar4 == 0) goto LAB_1003044a4;
    puVar2 = auStack_78;
    FUN_1002a3ec4(puVar2,auStack_88,6);
    if ((int)puVar2 == 0) goto LAB_1003044a4;
    puVar2 = auStack_78;
    FUN_1002a3ec4(puVar2,auStack_98,0x20000010);
    if ((int)puVar2 == 0) goto LAB_1003044a4;
    puVar2 = auStack_78;
    FUN_1002a24dc(puVar2,&local_a8,&local_58,0x80000000,4);
    if ((int)puVar2 == 0) goto LAB_1003044a4;
    puVar2 = auStack_88;
    FUN_1002a37b4(puVar2,&DAT_10066a798,9);
    if ((int)puVar2 == 0) {
      uVar3 = 0x20a;
      goto LAB_1003044bc;
    }
    puVar4 = &local_b0;
    FUN_1003032b0(puVar4,&local_b8,auStack_98,*(undefined8 *)(param_2 + 0x10),
                  *(undefined8 *)(param_2 + 0x18),local_a8,uStack_a0);
    if ((int)puVar4 != 0) {
      local_c8 = local_b0;
      uStack_c0 = local_b8;
      puVar4 = &local_c8;
      FUN_100304218(puVar4,param_2,FUN_100305558);
      FUN_1002fc508(local_b0);
      uVar3 = local_58;
      goto LAB_100304388;
    }
  }
  puVar4 = (undefined8 *)0x0;
  uVar3 = local_58;
LAB_100304388:
  FUN_1002fc508(uVar3);
  return puVar4;
}

