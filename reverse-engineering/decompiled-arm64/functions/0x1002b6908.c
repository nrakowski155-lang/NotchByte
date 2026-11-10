// rea decompile_all
// name: FUN_1002b6908
// address: 0x1002b6908
// body: available
// range: 0x1002b6908-0x1002b6b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002b6908(uint *param_1,long param_2,ulong param_3,undefined8 *param_4,undefined8 *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  *param_1 = 0;
  puVar2 = param_5;
  FUN_1002b6e34();
  if ((int)puVar2 == 0) {
    return 0;
  }
  if (param_5[3] == 0) {
    FUN_1002bae20(10,0,0x65,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                  ,0x2bd);
    return 0;
  }
  FUN_1002c7da8(auStack_58);
  FUN_1002c7da8(auStack_70);
  puVar3 = auStack_88;
  FUN_1002c7da8();
  FUN_1002c8e3c();
  if (puVar3 == (undefined1 *)0x0) {
LAB_1002b6ad4:
    FUN_1002bae20(10,0,3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                  ,0x30b);
    uVar4 = 0;
  }
  else {
    iVar1 = (int)*param_4;
    FUN_1002c8c40();
    if (iVar1 == 0) {
      iVar1 = (int)*param_4;
      FUN_1002c83f4();
      if (iVar1 == 0) {
        uVar4 = *param_4;
        FUN_1002c8a08(uVar4,param_5[1]);
        if ((int)uVar4 < 0) {
          iVar1 = (int)param_4[1];
          FUN_1002c8c40();
          if (iVar1 == 0) {
            iVar1 = (int)param_4[1];
            FUN_1002c83f4();
            if (iVar1 == 0) {
              uVar4 = param_4[1];
              FUN_1002c8a08(uVar4,param_5[1]);
              if ((int)uVar4 < 0) {
                puVar5 = auStack_70;
                FUN_1002cc2d0(puVar5,param_4[1],param_5[1],puVar3);
                if (puVar5 != (undefined1 *)0x0) {
                  uVar6 = param_5[1];
                  FUN_1002c808c();
                  uVar6 = uVar6 >> 3 & 0x1fffffff;
                  if (param_3 <= uVar6) {
                    uVar6 = param_3;
                  }
                  FUN_1002c861c(param_2,uVar6,auStack_58);
                  if (param_2 != 0) {
                    puVar5 = auStack_58;
                    FUN_1002c9e0c(puVar5,auStack_58,auStack_70,param_5[1],puVar3);
                    if ((int)puVar5 != 0) {
                      puVar5 = auStack_70;
                      FUN_1002c9e0c(puVar5,*param_4,auStack_70,param_5[1],puVar3);
                      if ((int)puVar5 != 0) {
                        puVar2 = param_5 + 0x1e;
                        FUN_1002ceb84(puVar2,param_5 + 5,*param_5,puVar3);
                        if ((int)puVar2 != 0) {
                          puVar5 = auStack_88;
                          FUN_1002cbb94(puVar5,param_5[2],auStack_58,param_5[3],auStack_70,*param_5,
                                        puVar3,param_5[0x1e]);
                          if ((int)puVar5 != 0) {
                            iVar1 = 0;
                            FUN_1002c90a4(0,auStack_58,auStack_88,param_5[1],puVar3);
                            if (iVar1 != 0) {
                              puVar5 = auStack_58;
                              FUN_1002c8a08(puVar5,*param_4);
                              *param_1 = (uint)((int)puVar5 == 0);
                              goto LAB_1002b69c0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_1002b6ad4;
              }
            }
          }
        }
      }
    }
LAB_1002b69c0:
    uVar4 = 1;
  }
  FUN_1002c8e64(puVar3);
  FUN_1002c7db4(auStack_58);
  FUN_1002c7db4(auStack_70);
  FUN_1002c7db4(auStack_88);
  return uVar4;
}

