// rea decompile_all
// name: FUN_1002ed180
// address: 0x1002ed180
// body: available
// range: 0x1002ed180-0x1002ed59f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ed180(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  if ((*param_1 != 0) && ((*(byte *)(*param_1 + 0x48) & 1) != 0)) {
    return 1;
  }
  plVar2 = param_1;
  FUN_1002ee8cc();
  if ((int)plVar2 == 0) {
    return 0;
  }
  if ((param_1[4] != 0) == (param_1[5] == 0)) {
    uVar9 = 0x86;
    uVar10 = 0x31e;
    goto LAB_1002ed224;
  }
  lVar3 = param_1[3];
  if (lVar3 == 0) {
    return 1;
  }
  FUN_1002c83f4();
  if ((int)lVar3 == 0) {
    lVar3 = param_1[3];
    FUN_1002c8b04(lVar3,param_1[1]);
    if ((int)lVar3 < 0) {
      if (param_1[3] == 0) {
        return 1;
      }
      if (param_1[4] == 0) {
        return 1;
      }
      FUN_1002c8e3c();
      if (lVar3 == 0) {
        return 0;
      }
      FUN_1002c7da8(auStack_48);
      FUN_1002c7da8(auStack_60);
      FUN_1002c7da8(auStack_78);
      FUN_1002c7da8(auStack_90);
      FUN_1002c7da8(auStack_a8);
      FUN_1002c7da8(auStack_c0);
      iVar1 = (int)param_1[4];
      FUN_1002c83f4();
      if (iVar1 == 0) {
        lVar4 = param_1[4];
        FUN_1002c8b04(lVar4,param_1[1]);
        if (-1 < (int)lVar4) goto LAB_1002ed2b4;
        iVar1 = (int)param_1[5];
        FUN_1002c83f4();
        if (iVar1 != 0) goto LAB_1002ed2b4;
        lVar4 = param_1[5];
        FUN_1002c8b04(lVar4,param_1[1]);
        if (-1 < (int)lVar4) goto LAB_1002ed2b4;
        puVar5 = auStack_48;
        FUN_1002cf89c(puVar5,param_1[4],param_1[5],lVar3);
        if ((int)puVar5 == 0) {
          uVar9 = 3;
          uVar10 = 0x348;
        }
        else {
          puVar5 = auStack_48;
          FUN_1002c8b04(puVar5,param_1[1]);
          if ((int)puVar5 == 0) {
            lVar4 = param_1[4];
            FUN_1002c7fc4();
            puVar6 = auStack_78;
            FUN_1002c7c60(puVar6,lVar4,puVar5);
            if ((int)puVar6 != 0) {
              lVar4 = param_1[5];
              FUN_1002c7fc4();
              puVar5 = auStack_90;
              FUN_1002c7c60(puVar5,lVar4,puVar6);
              if ((int)puVar5 != 0) {
                puVar5 = auStack_78;
                FUN_1002c808c(puVar5);
                puVar6 = auStack_90;
                FUN_1002c808c(puVar6);
                puVar7 = auStack_60;
                FUN_1002cf89c(puVar7,param_1[3],param_1[2],lVar3);
                if ((int)puVar7 != 0) {
                  iVar1 = 0;
                  FUN_1002c970c(0,auStack_48,auStack_60,auStack_78,puVar5,lVar3);
                  if (iVar1 != 0) {
                    iVar1 = 0;
                    FUN_1002c970c(0,auStack_60,auStack_60,auStack_90,puVar6,lVar3);
                    if (iVar1 != 0) {
                      iVar1 = (int)auStack_48;
                      FUN_1002c8c48();
                      if (iVar1 != 0) {
                        iVar1 = (int)auStack_60;
                        FUN_1002c8c48();
                        if (iVar1 != 0) {
                          lVar4 = param_1[6];
                          if (((lVar4 != 0) == (param_1[7] == 0)) ||
                             ((lVar4 != 0) == (param_1[8] == 0))) {
                            uVar9 = 0x7b;
                            uVar10 = 0x36a;
                            goto LAB_1002ed2cc;
                          }
                          if (lVar4 == 0) {
LAB_1002ed4f0:
                            uVar9 = 1;
                            goto LAB_1002ed2d4;
                          }
                          piVar8 = &local_c4;
                          FUN_1002ee544(piVar8,param_1[2],lVar4,auStack_78,puVar5,lVar3);
                          if ((int)piVar8 != 0) {
                            piVar8 = &local_c8;
                            FUN_1002ee544(piVar8,param_1[2],param_1[7],auStack_90,puVar6,lVar3);
                            if ((int)piVar8 != 0) {
                              piVar8 = &local_cc;
                              FUN_1002ee544(piVar8,param_1[5],param_1[8],param_1[4],puVar5,lVar3);
                              if ((int)piVar8 != 0) {
                                if (((local_c4 == 0) || (local_c8 == 0)) || (local_cc == 0)) {
                                  uVar9 = 0x6f;
                                  uVar10 = 0x37b;
                                  goto LAB_1002ed2cc;
                                }
                                goto LAB_1002ed4f0;
                              }
                            }
                          }
                          uVar9 = 3;
                          uVar10 = 0x376;
                          goto LAB_1002ed2cc;
                        }
                      }
                      uVar9 = 0x77;
                      uVar10 = 0x363;
                      goto LAB_1002ed2cc;
                    }
                  }
                }
                uVar9 = 3;
                uVar10 = 0x35e;
                goto LAB_1002ed2cc;
              }
            }
            uVar9 = 3;
            uVar10 = 0x356;
          }
          else {
            uVar9 = 0x84;
            uVar10 = 0x34c;
          }
        }
      }
      else {
LAB_1002ed2b4:
        uVar9 = 0x84;
        uVar10 = 0x344;
      }
LAB_1002ed2cc:
      FUN_1002bae20(4,0,uVar9,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                    ,uVar10);
      uVar9 = 0;
LAB_1002ed2d4:
      FUN_1002c7db4(auStack_48);
      FUN_1002c7db4(auStack_60);
      FUN_1002c7db4(auStack_78);
      FUN_1002c7db4(auStack_90);
      FUN_1002c7db4(auStack_a8);
      FUN_1002c7db4(auStack_c0);
      FUN_1002c8e64(lVar3);
      return uVar9;
    }
  }
  uVar9 = 0x93;
  uVar10 = 0x326;
LAB_1002ed224:
  FUN_1002bae20(4,0,uVar9,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                ,uVar10);
  return 0;
}

