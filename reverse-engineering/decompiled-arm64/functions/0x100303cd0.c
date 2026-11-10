// rea decompile_all
// name: FUN_100303cd0
// address: 0x100303cd0
// body: available
// range: 0x100303cd0-0x1003040ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100303cd0(undefined8 *param_1,ulong param_2,undefined8 param_3,char *param_4)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  size_t sVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int local_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 *local_f0;
  ulong uStack_e8;
  char *local_e0;
  size_t local_d8;
  ulong local_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  long local_70;
  undefined1 auStack_68 [8];
  long local_60;
  undefined8 local_58;
  
  local_58 = 0;
  uVar1 = param_2;
  FUN_100309a1c();
  FUN_1002a2164(param_3,auStack_68,&local_58);
  if ((int)param_3 == 0) {
    FUN_1002bae20(0x13,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,599);
    return 0;
  }
  *param_1 = 0;
  uStack_e8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_d8 = 0;
  local_e0 = (char *)0x0;
  puVar2 = auStack_68;
  FUN_1002a3ec4(puVar2,auStack_78,0x20000010);
  if (((int)puVar2 == 0) || (local_60 != 0)) {
LAB_100303d84:
    uVar7 = 100;
    uVar8 = 0x263;
LAB_100303d9c:
    FUN_1002bae20(0x13,0,uVar7,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,uVar8);
  }
  else {
    puVar2 = auStack_78;
    FUN_1002a4068(puVar2,&local_d0);
    if ((int)puVar2 == 0) goto LAB_100303d84;
    if (local_d0 < 3) {
      uVar7 = 0x65;
      uVar8 = 0x268;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_78;
    FUN_1002a3ec4(puVar2,auStack_98,0x20000010);
    if ((int)puVar2 == 0) {
      uVar7 = 100;
      uVar8 = 0x26d;
      goto LAB_100303d9c;
    }
    if (local_70 == 0) {
      uVar7 = 0x70;
      uVar8 = 0x272;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_78;
    FUN_1002a3ec4(puVar2,auStack_88,0x20000010);
    if ((int)puVar2 == 0) {
      uVar7 = 100;
      uVar8 = 0x277;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_98;
    FUN_1002a3ec4(puVar2,auStack_a8,6);
    if ((int)puVar2 == 0) {
LAB_100303ef0:
      uVar7 = 100;
      uVar8 = 0x280;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_98;
    FUN_1002a3ec4(puVar2,auStack_b8,0xa0000000);
    if ((int)puVar2 == 0) goto LAB_100303ef0;
    puVar2 = auStack_a8;
    FUN_1002a37b4(puVar2,&DAT_10066a798,9);
    if ((int)puVar2 == 0) {
      uVar7 = 0x72;
      uVar8 = 0x287;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_b8;
    FUN_1002a3ec4(puVar2,auStack_c8,4);
    if ((int)puVar2 == 0) {
      uVar7 = 100;
      uVar8 = 0x28c;
      goto LAB_100303d9c;
    }
    local_f0 = param_1;
    uStack_e8 = param_2;
    local_e0 = param_4;
    if (param_4 == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = _strlen(param_4);
    }
    puVar2 = auStack_88;
    local_d8 = sVar4;
    FUN_1002a3ec4(puVar2,auStack_100,0x20000010);
    if ((int)puVar2 == 0) {
      uVar7 = 100;
      uVar8 = 0x299;
      goto LAB_100303d9c;
    }
    puVar2 = auStack_100;
    FUN_1002b570c();
    if (puVar2 == (undefined1 *)0x0) goto LAB_100303da0;
    puVar5 = auStack_100;
    FUN_1002a3ec4(puVar5,auStack_120,4);
    if ((int)puVar5 == 0) {
LAB_100304024:
      uVar7 = 100;
      uVar8 = 0x2a4;
      goto LAB_100303d9c;
    }
    puVar5 = auStack_88;
    FUN_1002a3ec4(puVar5,auStack_110,4);
    if ((int)puVar5 == 0) goto LAB_100304024;
    if (local_80 == 0) {
      lVar9 = 1;
    }
    else {
      puVar5 = auStack_88;
      FUN_1002a4068(puVar5,&local_128);
      if (((int)puVar5 == 0) ||
         (lVar9 = CONCAT44(uStack_124,local_128), lVar9 - 0x5f5e101U < 0xfffffffffa0a1f00)) {
        uVar7 = 100;
        uVar8 = 0x2ae;
        goto LAB_100303d9c;
      }
    }
    piVar6 = &local_128;
    FUN_100304100(piVar6,param_4,sVar4,auStack_110,lVar9,puVar2,auStack_c8,auStack_120);
    if ((int)piVar6 != 0) {
      if ((local_128 == 0) && (sVar4 == 0)) {
        local_e0 = "";
        if (param_4 != (char *)0x0) {
          local_e0 = (char *)0x0;
        }
        piVar6 = &local_128;
        FUN_100304100(piVar6,local_e0,0,auStack_110,lVar9,puVar2,auStack_c8,auStack_120);
        if ((int)piVar6 == 0) goto LAB_100303da0;
      }
      if (local_128 != 0) {
        puVar2 = auStack_c8;
        FUN_100304218(puVar2,&local_f0,FUN_10030431c);
        FUN_1002fc508(local_58);
        if ((int)puVar2 != 0) {
          return 1;
        }
        goto LAB_100303da8;
      }
      uVar7 = 0x6c;
      uVar8 = 0x2c6;
      goto LAB_100303d9c;
    }
  }
LAB_100303da0:
  FUN_1002fc508(local_58);
LAB_100303da8:
  FUN_1002bb478(*param_1);
  *param_1 = 0;
  while (uVar3 = param_2, FUN_100309a1c(), uVar1 < uVar3) {
    FUN_100309f80(param_2);
    FUN_10032a7b4();
  }
  return 0;
}

