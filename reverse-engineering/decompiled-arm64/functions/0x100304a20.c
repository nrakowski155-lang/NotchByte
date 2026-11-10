// rea decompile_all
// name: FUN_100304a20
// address: 0x100304a20
// body: available
// range: 0x100304a20-0x10030505b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100305058 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100304a20(char *param_1,char *param_2,long param_3,long param_4,long param_5,int param_6,
                  int param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  size_t sVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 auStack_4a8 [48];
  undefined1 auStack_478 [48];
  undefined1 auStack_448 [48];
  undefined1 auStack_418 [52];
  undefined4 local_3e4;
  undefined1 auStack_3e0 [48];
  undefined1 auStack_3b0 [48];
  undefined1 auStack_380 [48];
  undefined1 auStack_350 [48];
  undefined1 auStack_320 [48];
  undefined1 auStack_2f0 [48];
  undefined1 auStack_2c0 [48];
  undefined1 auStack_290 [48];
  undefined1 auStack_260 [48];
  undefined1 auStack_230 [48];
  undefined1 auStack_200 [48];
  undefined1 auStack_1d0 [48];
  undefined1 auStack_1a0 [48];
  undefined1 auStack_170 [52];
  undefined4 local_13c;
  undefined1 auStack_138 [64];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  iVar2 = 0x92;
  if (param_6 != 0) {
    iVar2 = param_6;
  }
  iVar3 = 0x95;
  if (param_7 != 0) {
    iVar3 = param_7;
  }
  iVar1 = 0x800;
  if (param_8 != 0) {
    iVar1 = param_8;
  }
  if (param_9 < 2) {
    param_9 = 1;
  }
  if (((param_10 == 0) && (-1 < (int)param_9)) &&
     ((param_3 != 0 || param_4 != 0 || (lVar12 = param_5, FUN_100309a1c(), lVar12 != 0)))) {
    if (param_1 == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = _strlen(param_1);
    }
    local_13c = 0;
    if ((param_3 == 0) || (param_4 == 0)) {
LAB_100304b24:
      puVar6 = auStack_170;
      FUN_1002a2620(puVar6,0);
      if ((int)puVar6 == 0) {
LAB_100305004:
        lVar12 = 0;
      }
      else {
        puVar6 = auStack_170;
        FUN_1002a2a6c(puVar6,auStack_1a0,0x20000010);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_1a0;
        FUN_1002a3028(puVar6,3);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_1a0;
        FUN_1002a2a6c(puVar6,auStack_1d0,0x20000010);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_1d0;
        FUN_1002a2a6c(puVar6,auStack_200,6);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_200;
        FUN_1002a2ca0(puVar6,&DAT_10066a798,9);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_1d0;
        FUN_1002a2a6c(puVar6,auStack_230,0xa0000000);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_230;
        FUN_1002a2a6c(puVar6,auStack_260,4);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_260;
        FUN_1002a2a6c(puVar6,auStack_290,0x20000010);
        if ((int)puVar6 == 0) goto LAB_100305004;
        if (param_4 != 0) {
LAB_100304bf0:
          if (iVar3 < 0) {
            puVar6 = auStack_290;
            FUN_1002a2a6c(puVar6,auStack_f0,0x20000010);
            if ((int)puVar6 != 0) {
              puVar6 = auStack_f0;
              FUN_1002a2a6c(puVar6,auStack_2c0,6);
              if ((int)puVar6 != 0) {
                puVar6 = auStack_2c0;
                FUN_1002a2ca0(puVar6,&DAT_10066a798,9);
                if ((int)puVar6 != 0) {
                  puVar6 = auStack_f0;
                  FUN_1002a2a6c(puVar6,auStack_2f0,0xa0000000);
                  if ((int)puVar6 != 0) {
                    puVar6 = auStack_2f0;
                    FUN_1002a2a6c(puVar6,auStack_320,4);
                    if ((int)puVar6 != 0) {
                      puVar6 = auStack_320;
                      FUN_10030505c(puVar6,param_4,param_5,param_2,auStack_b0,local_13c);
                      if ((int)puVar6 != 0) {
                        puVar6 = auStack_290;
                        FUN_1002a2778();
                        iVar3 = (int)puVar6;
                        goto joined_r0x000100304e1c;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            puVar6 = auStack_f0;
            FUN_1002a2620(puVar6,0);
            if ((int)puVar6 != 0) {
              puVar6 = auStack_f0;
              FUN_10030505c(puVar6,param_4,param_5,param_2,auStack_b0,local_13c);
              if ((int)puVar6 != 0) {
                puVar6 = auStack_f0;
                FUN_1002a2980(puVar6);
                puVar7 = auStack_f0;
                FUN_1002a29bc(puVar7);
                puVar8 = auStack_290;
                FUN_10030512c(puVar8,iVar3,param_1,sVar4,iVar1,puVar6,puVar7);
                puVar6 = auStack_f0;
                FUN_1002a26b0();
                iVar3 = (int)puVar8;
joined_r0x000100304e1c:
                if (iVar3 != 0) goto LAB_100304c68;
                goto LAB_100305004;
              }
            }
            FUN_1002a26b0(auStack_f0);
          }
          goto LAB_100305004;
        }
        lVar12 = param_5;
        FUN_100309a1c();
        puVar6 = (undefined1 *)0x0;
        if (lVar12 != 0) goto LAB_100304bf0;
LAB_100304c68:
        if (param_3 != 0) {
          puVar6 = auStack_290;
          FUN_1002a2a6c(puVar6,auStack_f0,0x20000010);
          if ((int)puVar6 != 0) {
            puVar6 = auStack_f0;
            FUN_1002a2a6c(puVar6,auStack_2c0,6);
            if ((int)puVar6 != 0) {
              puVar6 = auStack_2c0;
              FUN_1002a2ca0(puVar6,&DAT_10066a798,9);
              if ((int)puVar6 != 0) {
                puVar6 = auStack_f0;
                FUN_1002a2a6c(puVar6,auStack_2f0,0xa0000000);
                if ((int)puVar6 != 0) {
                  puVar6 = auStack_2f0;
                  FUN_1002a2a6c(puVar6,auStack_320,4);
                  if ((int)puVar6 != 0) {
                    puVar6 = auStack_320;
                    FUN_1002a2a6c(puVar6,auStack_350,0x20000010);
                    if ((int)puVar6 != 0) {
                      puVar6 = auStack_350;
                      FUN_1002a2a6c(puVar6,auStack_380,0x20000010);
                      if ((int)puVar6 != 0) {
                        puVar6 = auStack_380;
                        FUN_1002a2a6c(puVar6,auStack_3b0,6);
                        if ((int)puVar6 != 0) {
                          if (iVar2 < 0) {
                            puVar6 = auStack_3b0;
                            FUN_1002a2ca0(puVar6,&DAT_10066a7a1,0xb);
                            if ((int)puVar6 != 0) {
                              puVar6 = auStack_380;
                              FUN_1002a2a6c(puVar6,auStack_3e0,0xa0000000);
                              if ((int)puVar6 != 0) {
                                puVar6 = auStack_3e0;
                                FUN_1002bc420(puVar6,param_3);
                                iVar2 = (int)puVar6;
                                goto joined_r0x000100304e5c;
                              }
                            }
                          }
                          else {
                            puVar6 = auStack_3b0;
                            FUN_1002a2ca0(puVar6,&DAT_10066a7ac,0xb);
                            if ((int)puVar6 != 0) {
                              puVar6 = auStack_380;
                              FUN_1002a2a6c(puVar6,auStack_3e0,0xa0000000);
                              if ((int)puVar6 != 0) {
                                puVar6 = auStack_3e0;
                                FUN_100303570(puVar6,iVar2,0,param_1,sVar4,0,0,iVar1,param_3);
                                iVar2 = (int)puVar6;
joined_r0x000100304e5c:
                                if (iVar2 != 0) {
                                  if (param_2 == (char *)0x0) {
                                    sVar9 = 0;
                                  }
                                  else {
                                    sVar9 = _strlen(param_2);
                                  }
                                  puVar6 = auStack_380;
                                  FUN_10030537c(puVar6,param_2,sVar9,auStack_b0,local_13c);
                                  if ((int)puVar6 != 0) {
                                    puVar6 = auStack_290;
                                    FUN_1002a2778();
                                    if ((int)puVar6 != 0) goto LAB_100304e9c;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_100305004;
        }
LAB_100304e9c:
        FUN_1002d85b4();
        iVar2 = (int)auStack_260;
        FUN_1002a2778();
        if (iVar2 == 0) goto LAB_100305004;
        puVar8 = auStack_f8;
        FUN_1002ec448(puVar8,8);
        if ((int)puVar8 == 0) goto LAB_100305004;
        puVar8 = puVar6;
        FUN_1002d7ff4(puVar6);
        FUN_100302b94(param_1,sVar4,auStack_f8,8,3,param_9,puVar8,auStack_f0,puVar6);
        if ((int)param_1 == 0) goto LAB_100305004;
        puVar10 = puVar6;
        FUN_1002d7ff4(puVar6);
        puVar8 = auStack_260;
        FUN_1002a2980(puVar8);
        puVar7 = auStack_260;
        FUN_1002a29bc(puVar7);
        puVar11 = puVar6;
        FUN_1002e6b84(puVar6,auStack_f0,puVar10,puVar8,puVar7,auStack_138,&local_3e4);
        if (puVar11 == (undefined1 *)0x0) goto LAB_100305004;
        puVar8 = auStack_1a0;
        FUN_1002a2a6c(puVar8,auStack_418,0x20000010);
        if ((int)puVar8 == 0) goto LAB_100305004;
        puVar8 = auStack_418;
        FUN_1002a2a6c(puVar8,auStack_448,0x20000010);
        if ((int)puVar8 == 0) goto LAB_100305004;
        puVar8 = auStack_448;
        FUN_1002b57f0(puVar8,puVar6);
        if ((int)puVar8 == 0) goto LAB_100305004;
        puVar6 = auStack_448;
        FUN_1002a2a6c(puVar6,auStack_478,4);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_478;
        FUN_1002a2ca0(puVar6,auStack_138,local_3e4);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_418;
        FUN_1002a2a6c(puVar6,auStack_4a8,4);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_4a8;
        FUN_1002a2ca0(puVar6,auStack_f8,8);
        if ((int)puVar6 == 0) goto LAB_100305004;
        puVar6 = auStack_418;
        FUN_1002a3028(puVar6,param_9);
        if ((int)puVar6 == 0) goto LAB_100305004;
        lVar12 = 0x10;
        FUN_1002fc430();
        if (lVar12 == 0) {
LAB_100304ffc:
          FUN_1002fc508(lVar12);
          goto LAB_100305004;
        }
        puVar6 = auStack_170;
        FUN_1002a26d8(puVar6,lVar12,lVar12 + 8);
        if ((int)puVar6 == 0) goto LAB_100304ffc;
      }
      FUN_1002fc544(auStack_f0,0x40);
      FUN_1002a26b0(auStack_170);
      goto LAB_10030501c;
    }
    lVar12 = param_4;
    FUN_100321b9c(param_4,param_3);
    if ((int)lVar12 != 0) {
      FUN_1002d85b4();
      lVar5 = param_4;
      FUN_1003288a0(param_4,lVar12,auStack_b0,&local_13c);
      if ((int)lVar5 != 0) goto LAB_100304b24;
    }
  }
  else {
    FUN_1002bae20(0x13,0,0x84,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                  ,0x477);
  }
  lVar12 = 0;
LAB_10030501c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return lVar12;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

