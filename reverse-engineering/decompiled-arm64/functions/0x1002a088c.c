// rea decompile_all
// name: FUN_1002a088c
// address: 0x1002a088c
// body: available
// range: 0x1002a088c-0x1002a09ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a088c(void *param_1,void *param_2,size_t param_3,long param_4)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  size_t sVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  
  pvVar4 = param_1;
  pvVar6 = param_2;
  sVar8 = param_3;
  FUN_10029ed04();
  uVar7 = (undefined4)sVar8;
  iVar5 = (int)pvVar6;
  if (*(int *)((long)param_1 + 0x10) == 0) {
    return 0;
  }
  if (*(long **)((long)param_1 + 0x28) == (long *)0x0) {
LAB_1002a09e0:
    FUN_10032bd08();
LAB_1002a09e4:
    FUN_10032bce0();
LAB_1002a09e8:
    FUN_10032bcb8();
  }
  else {
    lVar9 = **(long **)((long)param_1 + 0x28);
    if (lVar9 == 0) goto LAB_1002a09e4;
    lVar9 = *(long *)(lVar9 + 0x28);
    if (lVar9 == 0) goto LAB_1002a09e8;
    if (*(long *)(lVar9 + 0x28) != 0) {
      *(undefined8 *)(lVar9 + 0x30) = 0;
      if (param_2 == (void *)0x0) {
        return 0;
      }
      if ((int)param_3 == 0) {
        return 0;
      }
      uVar12 = (ulong)(int)param_3;
      uVar10 = *(ulong *)(lVar9 + 0x10);
      if (uVar10 == 0) {
        if (*(int *)(lVar9 + 8) != 0) {
          return 0;
        }
        FUN_10029ecd0(param_1);
        uVar10 = *(ulong *)(lVar9 + 0x20);
        if (uVar12 <= *(ulong *)(lVar9 + 0x20)) {
          uVar10 = uVar12;
        }
        *(ulong *)(lVar9 + 0x30) = uVar10;
        return 0xffffffff;
      }
      uVar13 = uVar10;
      uVar1 = uVar10;
      if (uVar12 <= uVar10) {
        uVar13 = uVar12;
        uVar1 = uVar12;
      }
      while( true ) {
        uVar7 = (undefined4)sVar8;
        iVar5 = (int)pvVar6;
        if (uVar10 < uVar13) break;
        lVar3 = *(long *)(lVar9 + 0x18);
        uVar12 = *(ulong *)(lVar9 + 0x20);
        sVar2 = uVar12 - lVar3;
        if (lVar3 + uVar13 <= uVar12) {
          sVar2 = uVar13;
        }
        if (uVar12 < sVar2 + lVar3) goto LAB_1002a09d4;
        if (sVar2 != 0) {
          pvVar6 = (void *)(*(long *)(lVar9 + 0x28) + lVar3);
          sVar8 = sVar2;
          pvVar4 = _memcpy(param_2,pvVar6,sVar2);
          uVar10 = *(ulong *)(lVar9 + 0x10);
        }
        uVar7 = (undefined4)sVar8;
        iVar5 = (int)pvVar6;
        uVar10 = uVar10 - sVar2;
        *(ulong *)(lVar9 + 0x10) = uVar10;
        if (uVar10 != 0) {
          uVar12 = *(long *)(lVar9 + 0x18) + sVar2;
          *(ulong *)(lVar9 + 0x18) = uVar12;
          if (uVar12 <= *(ulong *)(lVar9 + 0x20)) {
            if (uVar12 == *(ulong *)(lVar9 + 0x20)) {
              *(undefined8 *)(lVar9 + 0x18) = 0;
            }
            param_2 = (void *)((long)param_2 + sVar2);
            goto LAB_1002a0980;
          }
          goto LAB_1002a09d8;
        }
        if (uVar13 != sVar2) goto LAB_1002a09dc;
        *(undefined8 *)(lVar9 + 0x18) = 0;
LAB_1002a0980:
        uVar13 = uVar13 - sVar2;
        if (uVar13 == 0) {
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
  plVar11 = *(long **)((long)pvVar4 + 0x28);
  if (plVar11 != (long *)0x0) {
    if (iVar5 < 0xd) {
      if (iVar5 < 9) {
        if (iVar5 == 2) {
          if (param_4 == 0) {
            return 1;
          }
          lVar9 = *(long *)(param_4 + 0x28);
          if (lVar9 == 0) goto LAB_1002a0b20;
          if (*(long *)(lVar9 + 0x10) == 0) {
            return (ulong)(*(int *)(lVar9 + 8) != 0);
          }
        }
        else if (iVar5 == 8) {
          return (long)*(int *)((long)pvVar4 + 0x14);
        }
      }
      else {
        if (iVar5 == 9) {
          *(undefined4 *)((long)pvVar4 + 0x14) = uVar7;
          return 1;
        }
        if (iVar5 == 10) {
          if (*plVar11 != 0) {
            plVar11 = *(long **)(*plVar11 + 0x28);
            goto LAB_1002a0b00;
          }
        }
        else if (iVar5 == 0xb) {
          return 1;
        }
      }
    }
    else if (iVar5 < 0x8d) {
      if (iVar5 == 0xd) {
        if (plVar11[5] != 0) {
LAB_1002a0b00:
          return plVar11[2];
        }
      }
      else {
        if (iVar5 == 0x89) {
          return plVar11[4];
        }
        if (((iVar5 == 0x8c) && (*plVar11 != 0)) && ((int)plVar11[1] == 0)) {
          return plVar11[4] - plVar11[2];
        }
      }
    }
    else {
      if (iVar5 == 0x8d) {
        return plVar11[6];
      }
      if (iVar5 == 0x8e) {
        *(undefined4 *)(plVar11 + 1) = 1;
        return 1;
      }
      if (iVar5 == 0x93) {
        plVar11[6] = 0;
        return 1;
      }
    }
    return 0;
  }
  FUN_10032bd58();
LAB_1002a0b20:
  FUN_10032bd30();
  lVar9 = 0x38;
  FUN_1002fc488();
  if (lVar9 != 0) {
    *(undefined8 *)(lVar9 + 0x20) = 0x4400;
    *(long *)((long)pvVar4 + 0x28) = lVar9;
  }
  return (ulong)(lVar9 != 0);
}

