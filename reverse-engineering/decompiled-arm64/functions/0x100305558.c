// rea decompile_all
// name: FUN_100305558
// address: 0x100305558
// body: available
// range: 0x100305558-0x100305863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100305558(long param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined1 auStack_40 [16];
  
  lVar3 = param_1;
  FUN_1002a3ec4(param_1,auStack_40,6);
  if (((int)lVar3 == 0) ||
     (lVar3 = param_1, FUN_1002a3ec4(param_1,auStack_50,0xa0000000), (int)lVar3 == 0)) {
    uVar6 = 100;
    uVar7 = 0x175;
  }
  else {
    if (*(long *)(param_1 + 8) == 0) {
      local_60 = 0;
      uStack_58 = 0;
    }
    else {
      lVar3 = param_1;
      FUN_1002a3ec4(param_1,&local_60,0x20000011);
      if (((int)lVar3 == 0) || (*(long *)(param_1 + 8) != 0)) {
        uVar6 = 100;
        uVar7 = 0x17c;
        goto LAB_1003055f8;
      }
    }
    puVar1 = auStack_40;
    FUN_1002a37b4(puVar1,&DAT_10066a7a1,0xb);
    puVar2 = auStack_40;
    FUN_1002a37b4(puVar2,&DAT_10066a7ac,0xb);
    if ((int)puVar1 == 0 && (int)puVar2 == 0) {
      puVar1 = auStack_40;
      FUN_1002a37b4(puVar1,&DAT_10066a7c0,0xb);
      if ((int)puVar1 == 0) {
        return 1;
      }
      puVar1 = auStack_50;
      FUN_1002a3ec4(puVar1,auStack_70,0x20000010);
      if ((int)puVar1 != 0) {
        puVar1 = auStack_70;
        FUN_1002a3ec4(puVar1,auStack_80,6);
        if ((int)puVar1 != 0) {
          puVar1 = auStack_70;
          FUN_1002a3ec4(puVar1,auStack_90,0xa0000000);
          if ((int)puVar1 != 0) {
            puVar1 = auStack_90;
            FUN_1002a3ec4(puVar1,&local_a0,4);
            if ((int)puVar1 != 0) {
              puVar1 = auStack_80;
              FUN_1002a37b4(puVar1,&DAT_10066a7cb,10);
              if ((int)puVar1 == 0) {
                return 1;
              }
              if (local_98 < 0) {
                uVar6 = 100;
                uVar7 = 0x1af;
              }
              else {
                local_a8 = local_a0;
                lVar3 = 0;
                FUN_10032a85c(0,&local_a8);
                if (lVar3 != 0) {
                  if (local_a8 == local_a0 + local_98) {
                    puVar4 = &local_60;
                    FUN_100305864(puVar4,&local_b0,&local_b8);
                    if ((int)puVar4 != 0) {
                      if (local_b8 == 0) {
                        FUN_1002fc508(local_b0);
                      }
                      else {
                        lVar5 = lVar3;
                        FUN_10032b21c();
                        FUN_1002fc508(local_b0);
                        if ((int)lVar5 == 0) goto LAB_10030574c;
                      }
                      lVar5 = param_2[1];
                      FUN_100309f78(lVar5,lVar3);
                      if (lVar5 != 0) {
                        return 1;
                      }
                    }
                  }
                  else {
                    FUN_1002bae20(0x13,0,100,
                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                                  ,0x1bb);
                  }
LAB_10030574c:
                  FUN_10032a7b4(lVar3);
                  return 0;
                }
                uVar6 = 100;
                uVar7 = 0x1b6;
              }
              goto LAB_1003055f8;
            }
          }
        }
      }
      uVar6 = 100;
      uVar7 = 0x1a4;
    }
    else {
      if (*(long *)*param_2 == 0) {
        if ((int)puVar1 == 0) {
          puVar1 = auStack_50;
          FUN_10030349c(puVar1,param_2[2],param_2[3]);
        }
        else {
          puVar1 = auStack_50;
          FUN_1002bc2f0();
        }
        if (puVar1 == (undefined1 *)0x0) {
          return 0;
        }
        if (local_48 != 0) {
          FUN_1002bae20(0x13,0,100,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                        ,0x193);
          FUN_1002bb478(puVar1);
          return 0;
        }
        *(undefined1 **)*param_2 = puVar1;
        return 1;
      }
      uVar6 = 0x71;
      uVar7 = 0x186;
    }
  }
LAB_1003055f8:
  FUN_1002bae20(0x13,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                ,uVar7);
  return 0;
}

