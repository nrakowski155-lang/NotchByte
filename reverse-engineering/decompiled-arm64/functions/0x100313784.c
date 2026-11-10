// rea decompile_all
// name: FUN_100313784
// address: 0x100313784
// body: available
// range: 0x100313784-0x10031416f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_100313784(ulong param_1,byte *param_2,ulong param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte **ppbVar6;
  ulong uVar7;
  char *pcVar8;
  int **ppiVar9;
  size_t sVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  byte **ppbVar19;
  byte *pbVar20;
  int *local_b0;
  size_t sStack_a8;
  byte *local_a0;
  size_t sStack_98;
  byte *local_70;
  size_t sStack_68;
  
  if (param_5 < 0x33) {
    ppbVar19 = (byte **)0x0;
    do {
      bVar2 = *param_2;
      pbVar20 = param_2;
      while (bVar2 != 0) {
        uVar18 = (uint)bVar2;
        FUN_1002fc7ec();
        if (uVar18 == 0) break;
        pbVar20 = pbVar20 + 1;
        bVar2 = *pbVar20;
      }
      pcVar5 = _strchr((char *)pbVar20,0x2c);
      uVar18 = (uint)ppbVar19;
      if (pcVar5 == (char *)0x0) {
LAB_100313ac4:
        pcVar5 = _strchr((char *)pbVar20,0x3a);
        if (pcVar5 == (char *)0x0) {
          sStack_68 = _strlen((char *)pbVar20);
          pcVar8 = "";
        }
        else {
          sStack_68 = (long)pcVar5 - (long)pbVar20;
          pcVar8 = pcVar5 + 1;
        }
        puVar14 = &DAT_10072c780;
        lVar16 = 0x21;
        local_70 = pbVar20;
        goto LAB_100313b04;
      }
      sStack_68 = (long)pcVar5 - (long)pbVar20;
      local_70 = pbVar20;
      do {
        ppbVar6 = &local_70;
        local_a0 = local_70;
        sStack_98 = sStack_68;
        FUN_1002a39f0(ppbVar6,&local_b0);
        if ((int)ppbVar6 == 0) break;
        uVar3 = (uint)local_b0 & 0xff;
        FUN_1002fc7ec();
      } while (uVar3 != 0);
      ppbVar6 = &local_a0;
      FUN_1002a3b0c(ppbVar6,&local_70,0x3a);
      if ((int)ppbVar6 == 0) {
        sStack_68 = sStack_98;
        local_70 = local_a0;
        local_a0 = (byte *)0x0;
        sStack_98 = 0;
      }
      else {
        FUN_1002a36b8(&local_a0,1);
      }
      param_2 = (byte *)(pcVar5 + 1);
      ppbVar6 = &local_70;
      FUN_100314170(ppbVar6,"FORMAT");
      if ((int)ppbVar6 == 0) {
        ppbVar6 = &local_70;
        FUN_100314170(ppbVar6,"FORM");
        if ((int)ppbVar6 != 0) goto LAB_1003138d0;
        ppbVar19 = &local_70;
        FUN_100314170(ppbVar19,"IMP");
        if ((int)ppbVar19 == 0) {
          ppbVar19 = &local_70;
          FUN_100314170(ppbVar19,"IMPLICIT");
          if ((int)ppbVar19 == 0) {
            ppbVar19 = &local_70;
            FUN_100314170(ppbVar19,"EXP");
            if ((int)ppbVar19 == 0) {
              ppbVar19 = &local_70;
              FUN_100314170(ppbVar19,"EXPLICIT");
              if ((int)ppbVar19 != 0) goto LAB_1003139b4;
              ppbVar19 = &local_70;
              FUN_100314170(ppbVar19,"OCTWRAP");
              if ((int)ppbVar19 == 0) {
                ppbVar19 = &local_70;
                FUN_100314170(ppbVar19,"BITWRAP");
                if ((int)ppbVar19 != 0) {
                  uVar3 = 3;
                  if (uVar18 != 0) {
                    uVar3 = uVar18;
                  }
                  uVar11 = 1;
                  goto LAB_100313a30;
                }
                ppbVar19 = &local_70;
                FUN_100314170(ppbVar19,"SEQWRAP");
                if ((int)ppbVar19 == 0) {
                  ppbVar19 = &local_70;
                  FUN_100314170(ppbVar19,"SETWRAP");
                  if ((int)ppbVar19 == 0) goto LAB_100313ac4;
                  uVar3 = 0x20000011;
                }
                else {
                  uVar3 = 0x20000010;
                }
                if (uVar18 != 0) {
                  uVar3 = uVar18 | 0x20000000;
                }
              }
              else {
                uVar3 = 4;
                if (uVar18 != 0) {
                  uVar3 = uVar18;
                }
              }
            }
            else {
LAB_1003139b4:
              if (uVar18 != 0) {
                uVar11 = 0x83;
                uVar12 = 0x10c;
                goto LAB_100313ba4;
              }
              uVar18 = (uint)&local_a0;
              FUN_1003141d8();
              if (uVar18 == 0) {
                return 0;
              }
              uVar3 = uVar18 | 0x20000000;
            }
            uVar11 = 0;
LAB_100313a30:
            FUN_10031431c(param_1,param_2,param_3,uVar3,uVar11,param_4,param_5);
            return param_1;
          }
        }
        if (uVar18 != 0) {
          uVar11 = 0x83;
          uVar12 = 0x100;
          goto LAB_100313ba4;
        }
        ppbVar19 = &local_a0;
        FUN_1003141d8();
        if ((int)ppbVar19 == 0) {
          return 0;
        }
      }
      else {
LAB_1003138d0:
        ppbVar6 = &local_a0;
        FUN_100314170(ppbVar6,"ASCII");
        if ((int)ppbVar6 == 0) {
          ppbVar6 = &local_a0;
          FUN_100314170(ppbVar6,"UTF8");
          if ((int)ppbVar6 == 0) {
            ppbVar6 = &local_a0;
            FUN_100314170(ppbVar6,"HEX");
            if ((int)ppbVar6 == 0) {
              ppbVar6 = &local_a0;
              FUN_100314170(ppbVar6,"BITLIST");
              if ((int)ppbVar6 == 0) {
                uVar11 = 0xb6;
                uVar12 = 0xfa;
                goto LAB_100313ba4;
              }
              param_4 = 4;
            }
            else {
              param_4 = 3;
            }
          }
          else {
            param_4 = 2;
          }
        }
        else {
          param_4 = 1;
        }
      }
    } while( true );
  }
  uVar11 = 0x83;
  uVar12 = 0xc2;
LAB_100313ba4:
  FUN_1002bae20(0xc,0,uVar11,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/asn1_gen.c"
                ,uVar12);
  return 0;
LAB_100313b04:
  ppbVar19 = &local_70;
  FUN_100314170(ppbVar19,*(undefined8 *)(puVar14 + -2));
  if ((int)ppbVar19 == 0) goto code_r0x000100313b14;
  uVar3 = *puVar14;
  uVar15 = (ulong)uVar3;
  if (uVar3 != 0) {
    uVar1 = uVar3;
    if (uVar18 != 0) {
      uVar1 = uVar3 & 0x20000000 | uVar18;
    }
    uVar17 = param_1;
    FUN_1002a2a6c(param_1,&local_a0,uVar1);
    if ((int)uVar17 == 0) {
      return 0;
    }
    iVar4 = (int)param_4;
    switch(uVar3) {
    case 1:
      if (iVar4 != 1) {
        uVar11 = 0xa1;
        uVar12 = 0x179;
        goto LAB_100313ba4;
      }
      FUN_10031f64c(pcVar8,&local_b0);
      if ((int)pcVar8 == 0) {
        uVar11 = 0x7d;
        uVar12 = 0x17e;
        goto LAB_100313ba4;
      }
      uVar13 = 0xff;
      if ((int)local_b0 == 0) {
        uVar13 = 0;
      }
      ppbVar19 = &local_a0;
      FUN_1002a2b14(ppbVar19,uVar13);
      iVar4 = (int)ppbVar19;
      goto joined_r0x000100313c74;
    case 2:
    case 10:
      if (iVar4 == 1) {
        uVar15 = 0;
        FUN_10031f460(0,pcVar8);
        if (uVar15 != 0) {
          uVar17 = uVar15;
          FUN_1002974ac();
          if (0 < (int)uVar17) {
            ppbVar19 = &local_a0;
            FUN_1002a2cec(ppbVar19,&local_b0,uVar17 & 0xffffffff);
            if (((int)ppbVar19 != 0) &&
               (uVar7 = uVar15, FUN_1002974ac(uVar15,&local_b0), (int)uVar7 == (int)uVar17)) {
              FUN_1002a2778(param_1);
              uVar17 = (ulong)((int)param_1 != 0);
              goto LAB_100313f3c;
            }
          }
          uVar17 = 0;
LAB_100313f3c:
          thunk_FUN_10029a2d0(uVar15);
          return uVar17;
        }
        uVar11 = 0x82;
        uVar12 = 0x18c;
      }
      else {
        uVar11 = 0x8b;
        uVar12 = 0x187;
      }
      goto LAB_100313ba4;
    case 3:
      if (iVar4 == 4) {
        FUN_10029d884();
        if (uVar17 == 0) {
          return 0;
        }
        FUN_1002adc2c(pcVar8,0x2c,1,FUN_1003143b4,uVar17);
        if ((int)pcVar8 == 0) {
          FUN_1002bae20(0xc,0,0x97,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/asn1_gen.c"
                        ,0x1e3);
          thunk_FUN_10029a2d0(uVar17);
          return 0;
        }
        uVar15 = uVar17;
        FUN_100296a84(uVar17,0);
        if (0 < (int)uVar15) {
          ppbVar19 = &local_a0;
          FUN_1002a2cec(ppbVar19,&local_b0,uVar15 & 0xffffffff);
          if (((int)ppbVar19 != 0) &&
             (uVar7 = uVar17, FUN_100296a84(uVar17,&local_b0), (int)uVar7 == (int)uVar15)) {
            FUN_1002a2778(param_1);
            uVar15 = (ulong)((int)param_1 != 0);
            goto LAB_100314100;
          }
        }
        uVar15 = 0;
LAB_100314100:
        thunk_FUN_10029a2d0(uVar17);
        return uVar15;
      }
      ppbVar19 = &local_a0;
      FUN_1002a2b14(ppbVar19,0);
      if ((int)ppbVar19 == 0) {
        return 0;
      }
    case 4:
      if (iVar4 == 3) {
        FUN_10031fc34(pcVar8,&local_b0);
        if ((int *)pcVar8 != (int *)0x0) {
          ppbVar19 = &local_a0;
          FUN_1002a2ca0(ppbVar19,pcVar8,local_b0);
          if ((int)ppbVar19 == 0) {
            uVar15 = 0;
          }
          else {
            FUN_1002a2778(param_1);
            uVar15 = (ulong)((int)param_1 != 0);
          }
          FUN_1002fc508(pcVar8);
          return uVar15;
        }
        uVar11 = 0x80;
        uVar12 = 0x201;
        goto LAB_100313ba4;
      }
      if (iVar4 != 1) {
        uVar11 = 0x7c;
        uVar12 = 0x209;
        goto LAB_100313ba4;
      }
LAB_100313fcc:
      sVar10 = _strlen(pcVar8);
      ppbVar19 = &local_a0;
      FUN_1002a2ca0(ppbVar19,pcVar8,sVar10);
      iVar4 = (int)ppbVar19;
      goto joined_r0x000100313c74;
    case 5:
      if ((char)*(int *)pcVar8 == '\0') goto LAB_100313f28;
      uVar11 = 0x85;
      uVar12 = 0x172;
      goto LAB_100313ba4;
    case 6:
      if (iVar4 == 1) {
        FUN_1002fd100(pcVar8,0);
        if (((int *)pcVar8 != (int *)0x0) && (*(int *)((long)pcVar8 + 0x14) != 0)) {
          ppbVar19 = &local_a0;
          FUN_1002a2ca0(ppbVar19,*(undefined8 *)((long)pcVar8 + 0x18));
          if ((int)ppbVar19 == 0) {
            uVar15 = 0;
          }
          else {
            FUN_1002a2778(param_1);
            uVar15 = (ulong)((int)param_1 != 0);
          }
          FUN_100298700(pcVar8);
          return uVar15;
        }
        uVar11 = 0x86;
        uVar12 = 0x1a0;
      }
      else {
        uVar11 = 0xa5;
        uVar12 = 0x19b;
      }
      goto LAB_100313ba4;
    case 7:
    case 8:
    case 9:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      goto switchD_100313b70_caseD_7;
    case 0xc:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x1c:
    case 0x1e:
      if (iVar4 == 1) {
        uVar11 = 0x1001;
      }
      else {
        if (iVar4 != 2) {
          uVar11 = 0x7f;
          uVar12 = 0x1c9;
          goto LAB_100313ba4;
        }
        uVar11 = 0x1000;
      }
      local_b0 = (int *)0x0;
      FUN_10029ae34(uVar15);
      ppiVar9 = &local_b0;
      FUN_100297dc4(ppiVar9,pcVar8,0xffffffffffffffff,uVar11,uVar15,0,0x10000);
      if ((int)ppiVar9 < 1) {
        return 0;
      }
      ppbVar19 = &local_a0;
      FUN_1002a2ca0(ppbVar19,*(undefined8 *)(local_b0 + 2),(long)*local_b0);
      if ((int)ppbVar19 == 0) {
        uVar15 = 0;
      }
      else {
        FUN_1002a2778(param_1);
        uVar15 = (ulong)((int)param_1 != 0);
      }
      FUN_10029a2d0(local_b0);
      return uVar15;
    case 0x17:
    case 0x18:
      if (iVar4 == 1) {
        sStack_a8 = _strlen(pcVar8);
        ppiVar9 = &local_b0;
        local_b0 = (int *)pcVar8;
        if (uVar3 == 0x17) {
          FUN_1002a4b44(ppiVar9,0,0);
          iVar4 = (int)ppiVar9;
        }
        else {
          FUN_1002a4874(ppiVar9,0,0);
          iVar4 = (int)ppiVar9;
        }
        if (iVar4 != 0) goto LAB_100313fcc;
        uVar11 = 0x8a;
        uVar12 = 0x1b6;
      }
      else {
        uVar11 = 0xb0;
        uVar12 = 0x1ab;
      }
      goto LAB_100313ba4;
    }
    if (1 < uVar3 + 0xdffffff0) {
switchD_100313b70_caseD_7:
      uVar11 = 0x44;
      uVar12 = 0x22e;
      goto LAB_100313ba4;
    }
    if (pcVar5 == (char *)0x0) goto LAB_100313c5c;
    if (param_3 == 0) {
      uVar11 = 0xaa;
      uVar12 = 0x210;
      goto LAB_100313ba4;
    }
    uVar15 = param_3;
    FUN_10031a2ec(param_3,pcVar8);
    if (uVar15 == 0) {
      uVar11 = 0xaa;
      uVar12 = 0x215;
    }
    else {
      uVar17 = uVar15;
      FUN_100309a1c();
      if (uVar17 == 0) goto LAB_100313c5c;
      uVar17 = 0;
      while( true ) {
        uVar7 = uVar15;
        FUN_100309a68(uVar15,uVar17);
        ppbVar19 = &local_a0;
        FUN_100313784(ppbVar19,*(undefined8 *)(uVar7 + 0x10),param_3,1,param_5 + 1);
        if ((int)ppbVar19 == 0) {
          return 0;
        }
        ppbVar19 = &local_a0;
        FUN_1002a29bc();
        if ((byte **)0x10000 < ppbVar19) break;
        uVar17 = uVar17 + 1;
        uVar7 = uVar15;
        FUN_100309a1c();
        if (uVar7 <= uVar17) {
LAB_100313c5c:
          if (uVar3 != 0x20000011) {
LAB_100313f28:
            FUN_1002a2778(param_1);
            return param_1;
          }
          iVar4 = (int)&local_a0;
          FUN_1002a34a8();
joined_r0x000100313c74:
          if (iVar4 == 0) {
            return 0;
          }
          FUN_1002a2778(param_1);
          return (ulong)((int)param_1 != 0);
        }
      }
      uVar11 = 0xb1;
      uVar12 = 0x222;
    }
    goto LAB_100313ba4;
  }
  goto LAB_100313b8c;
code_r0x000100313b14:
  puVar14 = puVar14 + 4;
  lVar16 = lVar16 + -1;
  if (lVar16 == 0) goto LAB_100313b8c;
  goto LAB_100313b04;
LAB_100313b8c:
  uVar11 = 0xb9;
  uVar12 = 0x164;
  goto LAB_100313ba4;
}

