// rea decompile_all
// name: FUN_1002a0738
// address: 0x1002a0738
// body: available
// range: 0x1002a0738-0x1002a088b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a0738(void *param_1,void *param_2,size_t param_3,long param_4)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar8;
  size_t sVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  size_t sVar15;
  ulong uVar16;
  long *plVar17;
  
  pvVar4 = param_1;
  pvVar6 = param_2;
  sVar9 = param_3;
  FUN_10029ed04();
  iVar14 = (int)param_3;
  if (iVar14 == 0) {
    return 0;
  }
  if (param_2 == (void *)0x0) {
    return 0;
  }
  if (*(int *)((long)param_1 + 0x10) == 0) {
    return 0;
  }
  plVar17 = *(long **)((long)param_1 + 0x28);
  if (plVar17 == (long *)0x0) {
LAB_1002a0878:
    FUN_10032bbc8();
LAB_1002a087c:
    FUN_10032bba0();
LAB_1002a0880:
    FUN_10032bb78();
LAB_1002a0884:
    FUN_10032bb50();
  }
  else {
    if (*plVar17 == 0) goto LAB_1002a087c;
    if (plVar17[5] == 0) goto LAB_1002a0880;
    plVar17[6] = 0;
    if ((int)plVar17[1] != 0) {
      FUN_1002bae20(0x11,0,0x65,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/pair.c"
                    ,0xf4);
      return 0xffffffff;
    }
    uVar11 = plVar17[2];
    uVar12 = plVar17[4];
    sVar10 = uVar12 - uVar11;
    if (uVar12 < uVar11) goto LAB_1002a0884;
    if (sVar10 == 0) {
      FUN_10029ece4(param_1);
      return 0xffffffff;
    }
    if ((ulong)(long)iVar14 <= sVar10) {
      sVar10 = (long)iVar14;
    }
    sVar15 = sVar10;
    if (sVar10 != 0) {
      while (uVar11 + sVar15 <= uVar12) {
        uVar1 = 0;
        if (uVar12 <= plVar17[3] + uVar11) {
          uVar1 = uVar12;
        }
        lVar13 = (plVar17[3] + uVar11) - uVar1;
        sVar2 = uVar12 - lVar13;
        if (lVar13 + sVar15 <= uVar12) {
          sVar2 = sVar15;
        }
        if (sVar2 != 0) {
          pvVar6 = param_2;
          sVar9 = sVar2;
          pvVar4 = _memcpy((void *)(plVar17[5] + lVar13),param_2,sVar2);
          uVar11 = plVar17[2];
          uVar12 = plVar17[4];
        }
        uVar11 = uVar11 + sVar2;
        plVar17[2] = uVar11;
        if (uVar12 < uVar11) goto LAB_1002a0874;
        param_2 = (void *)((long)param_2 + sVar2);
        sVar15 = sVar15 - sVar2;
        if (sVar15 == 0) {
          return sVar10;
        }
      }
      FUN_10032bb00();
LAB_1002a0874:
      FUN_10032bad8();
      goto LAB_1002a0878;
    }
  }
  FUN_10032bb28();
  pvVar5 = pvVar4;
  pvVar7 = pvVar6;
  sVar10 = sVar9;
  FUN_10029ed04();
  uVar8 = (undefined4)sVar10;
  iVar14 = (int)pvVar7;
  if (*(int *)((long)pvVar4 + 0x10) == 0) {
    return 0;
  }
  if (*(long **)((long)pvVar4 + 0x28) == (long *)0x0) {
LAB_1002a09e0:
    FUN_10032bd08();
LAB_1002a09e4:
    FUN_10032bce0();
LAB_1002a09e8:
    FUN_10032bcb8();
  }
  else {
    lVar13 = **(long **)((long)pvVar4 + 0x28);
    if (lVar13 == 0) goto LAB_1002a09e4;
    lVar13 = *(long *)(lVar13 + 0x28);
    if (lVar13 == 0) goto LAB_1002a09e8;
    if (*(long *)(lVar13 + 0x28) != 0) {
      *(undefined8 *)(lVar13 + 0x30) = 0;
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
      if ((int)sVar9 == 0) {
        return 0;
      }
      uVar12 = (ulong)(int)sVar9;
      uVar11 = *(ulong *)(lVar13 + 0x10);
      if (uVar11 == 0) {
        if (*(int *)(lVar13 + 8) != 0) {
          return 0;
        }
        FUN_10029ecd0(pvVar4);
        uVar11 = *(ulong *)(lVar13 + 0x20);
        if (uVar12 <= *(ulong *)(lVar13 + 0x20)) {
          uVar11 = uVar12;
        }
        *(ulong *)(lVar13 + 0x30) = uVar11;
        return 0xffffffff;
      }
      uVar16 = uVar11;
      uVar1 = uVar11;
      if (uVar12 <= uVar11) {
        uVar16 = uVar12;
        uVar1 = uVar12;
      }
      while( true ) {
        uVar8 = (undefined4)sVar10;
        iVar14 = (int)pvVar7;
        if (uVar11 < uVar16) break;
        lVar3 = *(long *)(lVar13 + 0x18);
        uVar12 = *(ulong *)(lVar13 + 0x20);
        sVar9 = uVar12 - lVar3;
        if (lVar3 + uVar16 <= uVar12) {
          sVar9 = uVar16;
        }
        if (uVar12 < sVar9 + lVar3) goto LAB_1002a09d4;
        if (sVar9 != 0) {
          pvVar7 = (void *)(*(long *)(lVar13 + 0x28) + lVar3);
          sVar10 = sVar9;
          pvVar5 = _memcpy(pvVar6,pvVar7,sVar9);
          uVar11 = *(ulong *)(lVar13 + 0x10);
        }
        uVar8 = (undefined4)sVar10;
        iVar14 = (int)pvVar7;
        uVar11 = uVar11 - sVar9;
        *(ulong *)(lVar13 + 0x10) = uVar11;
        if (uVar11 != 0) {
          uVar12 = *(long *)(lVar13 + 0x18) + sVar9;
          *(ulong *)(lVar13 + 0x18) = uVar12;
          if (uVar12 <= *(ulong *)(lVar13 + 0x20)) {
            if (uVar12 == *(ulong *)(lVar13 + 0x20)) {
              *(undefined8 *)(lVar13 + 0x18) = 0;
            }
            pvVar6 = (void *)((long)pvVar6 + sVar9);
            goto LAB_1002a0980;
          }
          goto LAB_1002a09d8;
        }
        if (uVar16 != sVar9) goto LAB_1002a09dc;
        *(undefined8 *)(lVar13 + 0x18) = 0;
LAB_1002a0980:
        uVar16 = uVar16 - sVar9;
        if (uVar16 == 0) {
          return uVar1;
        }
      }
      FUN_10032bc68();
LAB_1002a09d4:
      FUN_10032bc40();
LAB_1002a09d8:
      FUN_10032bbf0();
LAB_1002a09dc:
      FUN_10032bc18();
      goto LAB_1002a09e0;
    }
  }
  FUN_10032bc90();
  plVar17 = *(long **)((long)pvVar5 + 0x28);
  if (plVar17 != (long *)0x0) {
    if (iVar14 < 0xd) {
      if (iVar14 < 9) {
        if (iVar14 == 2) {
          if (param_4 == 0) {
            return 1;
          }
          lVar13 = *(long *)(param_4 + 0x28);
          if (lVar13 == 0) goto LAB_1002a0b20;
          if (*(long *)(lVar13 + 0x10) == 0) {
            return (ulong)(*(int *)(lVar13 + 8) != 0);
          }
        }
        else if (iVar14 == 8) {
          return (long)*(int *)((long)pvVar5 + 0x14);
        }
      }
      else {
        if (iVar14 == 9) {
          *(undefined4 *)((long)pvVar5 + 0x14) = uVar8;
          return 1;
        }
        if (iVar14 == 10) {
          if (*plVar17 != 0) {
            plVar17 = *(long **)(*plVar17 + 0x28);
            goto LAB_1002a0b00;
          }
        }
        else if (iVar14 == 0xb) {
          return 1;
        }
      }
    }
    else if (iVar14 < 0x8d) {
      if (iVar14 == 0xd) {
        if (plVar17[5] != 0) {
LAB_1002a0b00:
          return plVar17[2];
        }
      }
      else {
        if (iVar14 == 0x89) {
          return plVar17[4];
        }
        if (((iVar14 == 0x8c) && (*plVar17 != 0)) && ((int)plVar17[1] == 0)) {
          return plVar17[4] - plVar17[2];
        }
      }
    }
    else {
      if (iVar14 == 0x8d) {
        return plVar17[6];
      }
      if (iVar14 == 0x8e) {
        *(undefined4 *)(plVar17 + 1) = 1;
        return 1;
      }
      if (iVar14 == 0x93) {
        plVar17[6] = 0;
        return 1;
      }
    }
    return 0;
  }
  FUN_10032bd58();
LAB_1002a0b20:
  FUN_10032bd30();
  lVar13 = 0x38;
  FUN_1002fc488();
  if (lVar13 != 0) {
    *(undefined8 *)(lVar13 + 0x20) = 0x4400;
    *(long *)((long)pvVar5 + 0x28) = lVar13;
  }
  return (ulong)(lVar13 != 0);
}

