// rea decompile_all
// name: FUN_100302794
// address: 0x100302794
// body: available
// range: 0x100302794-0x100302b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100302794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_e8 [8];
  long local_e0;
  undefined1 auStack_d8 [16];
  ulong local_c8;
  long local_c0;
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = param_5;
  FUN_1002a3ec4(param_5,auStack_50,0x20000010);
  if (((int)lVar3 != 0) && (*(long *)(param_5 + 8) == 0)) {
    puVar4 = auStack_50;
    FUN_1002a3ec4(puVar4,auStack_60,0x20000010);
    if ((int)puVar4 != 0) {
      puVar4 = auStack_50;
      FUN_1002a3ec4(puVar4,auStack_80,0x20000010);
      if (((int)puVar4 != 0) && (local_48 == 0)) {
        puVar4 = auStack_60;
        FUN_1002a3ec4(puVar4,auStack_70,6);
        if ((int)puVar4 != 0) {
          puVar4 = auStack_80;
          FUN_1002a3ec4(puVar4,auStack_90,6);
          if ((int)puVar4 != 0) {
            puVar4 = auStack_70;
            FUN_1002a37b4(puVar4,&DAT_10066a77f,9);
            if ((int)puVar4 == 0) {
              uVar8 = 0x80;
              uVar9 = 0xe5;
              goto LAB_1003027f4;
            }
            puVar4 = auStack_90;
            FUN_100302b2c();
            if (puVar4 == (undefined1 *)0x0) {
              uVar8 = 0x7f;
              uVar9 = 0xec;
              goto LAB_1003027f4;
            }
            puVar5 = auStack_60;
            FUN_1002a3ec4(puVar5,auStack_a0,0x20000010);
            if (((int)puVar5 != 0) && (local_58 == 0)) {
              puVar5 = auStack_a0;
              FUN_1002a3ec4(puVar5,&local_b0,4);
              if ((int)puVar5 != 0) {
                puVar5 = auStack_a0;
                FUN_1002a4068(puVar5,local_b8);
                if ((int)puVar5 != 0) {
                  iVar2 = local_b8[0];
                  FUN_1003038d8();
                  if (iVar2 == 0) {
                    uVar8 = 0x81;
                    uVar9 = 0xfc;
                    goto LAB_1003027f4;
                  }
                  puVar5 = auStack_a0;
                  FUN_1002a3f80(puVar5,2);
                  if ((int)puVar5 != 0) {
                    puVar5 = auStack_a0;
                    FUN_1002a4068(puVar5,&local_c8);
                    uVar1 = local_c8;
                    if ((int)puVar5 == 0) {
                      uVar8 = 0x68;
                      uVar9 = 0x105;
                      goto LAB_1003027f4;
                    }
                    puVar5 = puVar4;
                    FUN_1002d42d4();
                    if (uVar1 != ((ulong)puVar5 & 0xffffffff)) {
                      uVar8 = 0x7d;
                      uVar9 = 0x10a;
                      goto LAB_1003027f4;
                    }
                  }
                  FUN_1002d85b4();
                  if (local_98 == 0) {
LAB_100302a2c:
                    puVar7 = auStack_80;
                    FUN_1002a3ec4(puVar7,&local_c8,4);
                    if (((int)puVar7 != 0) && (local_78 == 0)) {
                      FUN_100302660(param_2,puVar4,puVar5,local_b8[0],param_3,param_4,local_b0,
                                    uStack_a8,local_c8,local_c0,0);
                      return;
                    }
                    uVar8 = 0x82;
                    uVar9 = 0x135;
                  }
                  else {
                    puVar5 = auStack_a0;
                    FUN_1002a3ec4(puVar5,&local_c8,0x20000010);
                    if ((int)puVar5 != 0) {
                      puVar6 = &local_c8;
                      FUN_1002a3ec4(puVar6,auStack_d8,6);
                      if (((int)puVar6 != 0) && (local_98 == 0)) {
                        puVar5 = auStack_d8;
                        FUN_1002a37b4(puVar5,&DAT_10066a788,8);
                        if ((int)puVar5 == 0) {
                          puVar5 = auStack_d8;
                          FUN_1002a37b4(puVar5,&DAT_10066a790,8);
                          if ((int)puVar5 == 0) {
                            uVar8 = 0x82;
                            uVar9 = 0x120;
                            goto LAB_1003027f4;
                          }
                          FUN_1002d869c();
                        }
                        else {
                          FUN_1002d85b4();
                        }
                        puVar6 = &local_c8;
                        FUN_1002a3ec4(puVar6,auStack_e8,5);
                        if ((((int)puVar6 == 0) || (local_e0 != 0)) || (local_c0 != 0)) {
                          uVar8 = 0x68;
                          uVar9 = 0x129;
                          goto LAB_1003027f4;
                        }
                        goto LAB_100302a2c;
                      }
                    }
                    uVar8 = 0x68;
                    uVar9 = 0x115;
                  }
                  goto LAB_1003027f4;
                }
              }
            }
            uVar8 = 0x68;
            uVar9 = 0xf7;
            goto LAB_1003027f4;
          }
        }
      }
    }
  }
  uVar8 = 0x68;
  uVar9 = 0xdf;
LAB_1003027f4:
  FUN_1002bae20(0x13,0,uVar8,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/p5_pbev2.c"
                ,uVar9);
  return;
}

