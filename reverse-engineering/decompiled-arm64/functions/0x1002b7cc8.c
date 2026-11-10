// rea decompile_all
// name: FUN_1002b7cc8
// address: 0x1002b7cc8
// body: available
// range: 0x1002b7cc8-0x1002b80fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b7df0 to 0x1002b8414 FUN_1002b8414 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002b7cc8(long *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined1 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  long local_110;
  ulong uStack_108;
  long local_100;
  ulong uStack_f8;
  long alStack_f0 [2];
  char local_d9;
  long local_d8;
  int local_cc;
  char *local_c8;
  long local_c0;
  long local_b8;
  ulong local_b0;
  undefined1 auStack_a8 [8];
  long local_a0;
  int *local_98;
  long local_90;
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  long local_70;
  
  iVar2 = (int)auStack_140;
  iVar1 = (int)auStack_140;
  plVar3 = param_1;
  FUN_1002a3f80(param_1,0x20000010);
  if ((int)plVar3 == 0) {
    FUN_1002b8414(param_1);
    return param_1;
  }
  FUN_1002a3ec4(param_1,auStack_78,0x20000010);
  if ((int)param_1 != 0) {
    puVar4 = auStack_78;
    FUN_1002a4068(puVar4,&local_d8);
    if (((int)puVar4 != 0) && (local_d8 == 1)) {
      puVar4 = auStack_78;
      FUN_1002a3ec4(puVar4,auStack_88,0x20000010);
      if ((int)puVar4 != 0) {
        puVar4 = auStack_88;
        FUN_1002a3ec4(puVar4,&local_98,6);
        if ((((int)puVar4 != 0) && (local_90 == 7)) &&
           (*local_98 == -0x31b779d6 && *(int *)((long)local_98 + 3) == 0x1013dce)) {
          puVar4 = auStack_88;
          FUN_1002a3ec4(puVar4,auStack_140,2);
          if ((((int)puVar4 != 0) && (FUN_1002a4108(), iVar2 != 0)) && (local_80 == 0)) {
            puVar4 = auStack_78;
            FUN_1002a3ec4(puVar4,auStack_a8,0x20000010);
            if ((int)puVar4 != 0) {
              puVar4 = auStack_a8;
              FUN_1002a3ec4(puVar4,auStack_130,4);
              if ((int)puVar4 != 0) {
                puVar4 = auStack_a8;
                FUN_1002a3ec4(puVar4,auStack_120,4);
                if ((int)puVar4 != 0) {
                  puVar4 = auStack_a8;
                  FUN_1002a431c(puVar4,0,0,3);
                  if (((int)puVar4 != 0) && (local_a0 == 0)) {
                    puVar4 = auStack_78;
                    FUN_1002a3ec4(puVar4,&local_b8,4);
                    if ((int)puVar4 != 0) {
                      puVar4 = auStack_78;
                      FUN_1002a3ec4(puVar4,alStack_f0,2);
                      if ((int)puVar4 != 0) {
                        iVar2 = (int)alStack_f0;
                        FUN_1002a4108();
                        if (iVar2 != 0) {
                          puVar4 = auStack_78;
                          FUN_1002a431c(puVar4,&local_c8,&local_cc,2);
                          if (((int)puVar4 != 0) && (local_70 == 0)) {
                            if ((local_cc == 0) || ((local_c0 == 1 && (*local_c8 == '\x01')))) {
                              plVar3 = &local_b8;
                              FUN_1002a37e8(plVar3,&local_d9);
                              if (((int)plVar3 == 0) || (local_d9 != '\x04')) {
                                uVar11 = 0x6f;
                                uVar12 = 0x130;
                              }
                              else {
                                if ((local_b0 & 1) == 0) {
                                  uStack_108 = local_b0 >> 1;
                                  local_110 = local_b8;
                                  local_100 = local_b8 + (local_b0 >> 1);
                                  uStack_f8 = uStack_108;
                                  FUN_1002c7d78();
                                  plVar5 = plVar3;
                                  FUN_1002c7d78();
                                  plVar6 = plVar5;
                                  FUN_1002c7d78();
                                  plVar7 = plVar6;
                                  FUN_1002c7d78();
                                  plVar8 = plVar7;
                                  FUN_1002c7d78();
                                  plVar14 = (long *)0x0;
                                  if ((((plVar3 != (long *)0x0) && (plVar5 != (long *)0x0)) &&
                                      (plVar6 != (long *)0x0)) &&
                                     ((plVar7 != (long *)0x0 && (plVar8 != (long *)0x0)))) {
                                    lVar13 = 0;
                                    plVar14 = plVar8;
                                    do {
                                      (**(code **)((long)&PTR_FUN_1007222a0 + lVar13))();
                                      plVar9 = plVar14;
                                      FUN_1002d9d58();
                                      plVar10 = alStack_f0;
                                      FUN_1002b84c4(plVar10,plVar9);
                                      if ((int)plVar10 != 0) {
                                        plVar10 = plVar14;
                                        thunk_FUN_1002e3f0c(plVar14,plVar3,plVar5,plVar6,0);
                                        if ((int)plVar10 == 0) goto LAB_1002b7fd4;
                                        FUN_1002b84c4(auStack_140,plVar3);
                                        if (iVar1 != 0) {
                                          puVar4 = auStack_130;
                                          FUN_1002b84c4(puVar4,plVar5);
                                          if ((int)puVar4 != 0) {
                                            puVar4 = auStack_120;
                                            FUN_1002b84c4(puVar4,plVar6);
                                            if ((int)puVar4 != 0) {
                                              plVar10 = plVar14;
                                              FUN_1002d9d44(plVar14);
                                              plVar9 = plVar14;
                                              FUN_1002da1c0(plVar14,plVar10,plVar7,plVar8,0);
                                              if ((int)plVar9 == 0) goto LAB_1002b7fd4;
                                              plVar10 = &local_110;
                                              FUN_1002b84c4(plVar10,plVar7);
                                              if ((int)plVar10 != 0) {
                                                plVar10 = &local_100;
                                                FUN_1002b84c4(plVar10,plVar8);
                                                if (((int)plVar10 != 0) && (plVar14 != (long *)0x0))
                                                goto LAB_1002b7fd8;
                                              }
                                            }
                                          }
                                        }
                                        break;
                                      }
                                      lVar13 = lVar13 + 8;
                                      plVar14 = plVar10;
                                    } while (lVar13 != 0x20);
                                    FUN_1002bae20(0xf,0,0x7b,
                                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                                                  ,0x1a6);
LAB_1002b7fd4:
                                    plVar14 = (long *)0x0;
                                  }
LAB_1002b7fd8:
                                  FUN_1002c7db4(plVar3);
                                  FUN_1002c7db4(plVar5);
                                  FUN_1002c7db4(plVar6);
                                  FUN_1002c7db4(plVar7);
                                  FUN_1002c7db4(plVar8);
                                  return plVar14;
                                }
                                uVar11 = 0x80;
                                uVar12 = 0x135;
                              }
                            }
                            else {
                              uVar11 = 0x7b;
                              uVar12 = 0x128;
                            }
                            goto LAB_1002b7da8;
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
  uVar11 = 0x80;
  uVar12 = 0x120;
LAB_1002b7da8:
  FUN_1002bae20(0xf,0,uVar11,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                ,uVar12);
  return (long *)0x0;
}

