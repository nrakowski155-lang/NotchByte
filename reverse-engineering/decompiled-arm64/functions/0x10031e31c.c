// rea decompile_all
// name: FUN_10031e31c
// address: 0x10031e31c
// body: available
// range: 0x10031e31c-0x10031e88f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10031e31c(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar6;
  int *piVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  byte *pbVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  int local_38;
  int local_34;
  int *piVar5;
  
  FUN_10030a36c(param_1 + 0x24);
  uVar10 = param_1[0xc];
  FUN_10030a3a4(param_1 + 0x24);
  if ((uVar10 >> 8 & 1) != 0) goto LAB_10031e870;
  piVar7 = param_1 + 0x24;
  FUN_10030a388(piVar7);
  if ((*(byte *)((long)param_1 + 0x31) & 1) == 0) {
    FUN_1002d869c();
    piVar13 = param_1;
    FUN_1003288a0(param_1,piVar7,param_1 + 0x1a,0);
    if ((int)piVar13 == 0) {
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    piVar7 = param_1;
    FUN_1003235c4();
    if (piVar7 == (int *)0x0) {
      param_1[0xc] = param_1[0xc] | 0x40;
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x57,&local_38,0);
    if (piVar7 == (int *)0x0) {
      if (local_38 != -1) {
        uVar10 = 0x80;
        goto LAB_10031e428;
      }
    }
    else {
      iVar2 = *piVar7;
      if (iVar2 != 0) {
        param_1[0xc] = param_1[0xc] | 0x10;
      }
      lVar4 = *(long *)(piVar7 + 2);
      if (lVar4 == 0) {
        lVar4 = -1;
      }
      else if ((iVar2 == 0) || (*(int *)(lVar4 + 4) == 0x102)) {
        lVar4 = 0;
        param_1[0xc] = param_1[0xc] | 0x80;
      }
      else {
        FUN_100297af0();
      }
      *(long *)(param_1 + 10) = lVar4;
      FUN_1003197ec(piVar7);
      uVar10 = 1;
LAB_10031e428:
      param_1[0xc] = param_1[0xc] | uVar10;
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x53,&local_38,0);
    if (piVar7 == (int *)0x0) {
      if (local_38 != -1) {
        param_1[0xc] = param_1[0xc] | 0x80;
      }
    }
    else {
      iVar2 = *piVar7;
      if (iVar2 < 1) {
        param_1[0xd] = 0;
      }
      else {
        pbVar11 = *(byte **)(piVar7 + 2);
        bVar1 = *pbVar11;
        param_1[0xd] = (uint)bVar1;
        if (iVar2 != 1) {
          param_1[0xd] = (uint)CONCAT11(pbVar11[1],bVar1);
        }
      }
      param_1[0xc] = param_1[0xc] | 2;
      thunk_FUN_10029a2d0();
    }
    param_1[0xe] = 0;
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x7e,&local_38,0);
    if (piVar7 == (int *)0x0) {
      if (local_38 != -1) {
        param_1[0xc] = param_1[0xc] | 0x80;
      }
    }
    else {
      param_1[0xc] = param_1[0xc] | 4;
      piVar13 = piVar7;
      FUN_100309a1c();
      if (piVar13 != (int *)0x0) {
        piVar13 = (int *)0x0;
        do {
          piVar5 = piVar7;
          FUN_100309a68(piVar7,piVar13);
          iVar2 = (int)piVar5;
          FUN_1002fcd80();
          if (iVar2 < 0x89) {
            if (iVar2 < 0x83) {
              if (iVar2 == 0x81) {
                uVar10 = 1;
              }
              else {
                if (iVar2 != 0x82) goto LAB_10031e5ac;
                uVar10 = 2;
              }
            }
            else if (iVar2 == 0x83) {
              uVar10 = 8;
            }
            else if (iVar2 == 0x84) {
              uVar10 = 4;
            }
            else {
              if (iVar2 != 0x85) goto LAB_10031e5ac;
              uVar10 = 0x40;
            }
LAB_10031e5a0:
            param_1[0xe] = param_1[0xe] | uVar10;
          }
          else {
            if (0xb3 < iVar2) {
              if (iVar2 == 0xb4) {
                uVar10 = 0x20;
              }
              else if (iVar2 == 0x129) {
                uVar10 = 0x80;
              }
              else {
                if (iVar2 != 0x38e) goto LAB_10031e5ac;
                uVar10 = 0x100;
              }
              goto LAB_10031e5a0;
            }
            if ((iVar2 == 0x89) || (iVar2 == 0x8b)) {
              uVar10 = 0x10;
              goto LAB_10031e5a0;
            }
          }
LAB_10031e5ac:
          piVar13 = (int *)((long)piVar13 + 1);
          piVar5 = piVar7;
          FUN_100309a1c();
        } while (piVar13 < piVar5);
      }
      FUN_100309ae4(piVar7,FUN_10031eed0,FUN_100298700);
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x52,&local_38,0);
    *(int **)(param_1 + 0x10) = piVar7;
    if ((piVar7 == (int *)0x0) && (local_38 != -1)) {
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x5a,&local_38,0);
    *(int **)(param_1 + 0x12) = piVar7;
    if ((piVar7 == (int *)0x0) && (local_38 != -1)) {
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    piVar7 = param_1;
    FUN_10032196c();
    piVar13 = param_1;
    FUN_100321858(param_1);
    FUN_100321724(piVar7,piVar13);
    if ((int)piVar7 == 0) {
      param_1[0xc] = param_1[0xc] | 0x20;
      piVar7 = param_1;
      FUN_10031e998(param_1,*(undefined8 *)(param_1 + 0x12));
      if (((int)piVar7 == 0) &&
         ((((uint)param_1[0xc] >> 1 & 1) == 0 || ((*(byte *)(param_1 + 0xd) >> 2 & 1) != 0)))) {
        param_1[0xc] = param_1[0xc] | 0x2000;
      }
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x55,&local_38,0);
    *(int **)(param_1 + 0x16) = piVar7;
    if ((piVar7 == (int *)0x0) && (local_38 != -1)) {
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x29a,&local_38,0);
    *(int **)(param_1 + 0x18) = piVar7;
    if ((piVar7 == (int *)0x0) && (local_38 != -1)) {
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    piVar7 = param_1;
    FUN_100321ee0(param_1,0x67,&local_34,0);
    *(int **)(param_1 + 0x14) = piVar7;
    if ((piVar7 == (int *)0x0) && (local_34 != -1)) {
LAB_10031e744:
      param_1[0xc] = param_1[0xc] | 0x80;
    }
    else {
      FUN_100309a1c();
      if (piVar7 != (int *)0x0) {
        uVar12 = 0;
        do {
          puVar6 = *(undefined8 **)(param_1 + 0x14);
          FUN_100309a68(puVar6,uVar12);
          if (((int *)*puVar6 != (int *)0x0) && (*(int *)*puVar6 == 1)) {
            lVar4 = puVar6[2];
            FUN_100309a1c();
            if (lVar4 != 0) {
              uVar14 = 0;
              do {
                piVar7 = (int *)puVar6[2];
                FUN_100309a68(piVar7,uVar14);
                if (*piVar7 == 4) {
                  piVar7 = *(int **)(piVar7 + 2);
                  if (piVar7 != (int *)0x0) goto LAB_10031e7d8;
                  break;
                }
                uVar14 = uVar14 + 1;
                uVar8 = puVar6[2];
                FUN_100309a1c();
              } while (uVar14 < uVar8);
            }
            piVar7 = param_1;
            FUN_100321858(param_1);
LAB_10031e7d8:
            uVar9 = *puVar6;
            FUN_10031b5f8(uVar9,piVar7);
            if ((int)uVar9 == 0) goto LAB_10031e744;
          }
          uVar12 = uVar12 + 1;
          uVar14 = *(ulong *)(param_1 + 0x14);
          FUN_100309a1c();
        } while (uVar12 < uVar14);
      }
    }
    local_38 = 0;
    piVar7 = param_1;
    FUN_100321e74();
    if (0 < (int)piVar7) {
      do {
        piVar7 = param_1;
        FUN_100321ea4(param_1,local_38);
        iVar3 = (int)piVar7;
        iVar2 = iVar3;
        FUN_100323ce0();
        if ((iVar2 != 0) && (FUN_10031e928(), iVar3 == 0)) {
          param_1[0xc] = param_1[0xc] | 0x200;
          break;
        }
        iVar2 = local_38 + 1;
        piVar7 = param_1;
        local_38 = iVar2;
        FUN_100321e74();
      } while (iVar2 < (int)piVar7);
    }
    param_1[0xc] = param_1[0xc] | 0x100;
  }
  FUN_10030a3c0(param_1 + 0x24);
LAB_10031e870:
  return ((uint)param_1[0xc] >> 7 ^ 0xffffffff) & 1;
}

