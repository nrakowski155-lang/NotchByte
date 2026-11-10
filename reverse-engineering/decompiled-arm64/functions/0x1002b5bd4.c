// rea decompile_all
// name: FUN_1002b5bd4
// address: 0x1002b5bd4
// body: available
// range: 0x1002b5bd4-0x1002b629f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b629c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002b5bd4(long *param_1,uint param_2,long param_3,long *param_4,int *param_5,ulong *param_6
                  ,undefined8 param_7)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  byte *pbVar13;
  undefined8 uVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  byte *pbVar18;
  long *plVar19;
  long *plVar20;
  uint uVar21;
  uint uVar22;
  byte abStack_f0 [31];
  byte abStack_d1 [32];
  byte abStack_b1 [33];
  long alStack_90 [4];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  plVar19 = param_1;
  if (param_2 < 0x800) {
    FUN_1002d85b4();
  }
  else {
    FUN_1002d869c();
  }
  plVar3 = plVar19;
  FUN_1002d7ff4();
  if (param_2 < 0x201) {
    param_2 = 0x200;
  }
  plVar4 = plVar3;
  if (param_3 != 0) {
    if (param_4 < plVar3) {
      bVar2 = false;
      goto LAB_1002b60c8;
    }
    if (plVar3 != (long *)0x0) {
      plVar4 = alStack_90;
      ___memcpy_chk(plVar4,param_3,plVar3,0x20);
    }
  }
  FUN_1002c8e3c();
  if (plVar4 != (long *)0x0) {
    FUN_1002c8ec8();
    plVar5 = plVar4;
    FUN_1002c8f6c();
    plVar6 = plVar4;
    FUN_1002c8f6c();
    plVar7 = plVar4;
    FUN_1002c8f6c();
    plVar8 = plVar4;
    FUN_1002c8f6c();
    plVar9 = plVar4;
    FUN_1002c8f6c();
    plVar10 = plVar4;
    FUN_1002c8f6c();
    plVar11 = plVar4;
    FUN_1002c8f6c();
    plVar12 = plVar4;
    FUN_1002c8f6c();
    if (plVar12 != (long *)0x0) {
      plVar20 = plVar12;
      FUN_1002c7fc4();
      uVar21 = (param_2 + 0x3f & 0xffffffc0) - 1;
      plVar16 = plVar12;
      FUN_1002d1da0(plVar12,plVar20,uVar21);
      if ((int)plVar16 != 0) {
        plVar20 = (long *)((long)plVar3 + -1);
        bVar2 = param_3 == 0;
LAB_1002b5d6c:
        do {
          uVar14 = param_7;
          FUN_1002d0814(param_7,0);
          if ((int)uVar14 == 0) break;
          if (bVar2) {
            plVar16 = alStack_90;
            FUN_1002ec448(plVar16,plVar3);
            if ((int)plVar16 == 0) break;
          }
          if (plVar3 != (long *)0x0) {
            ___memcpy_chk(abStack_d1 + 1,alStack_90,plVar3,0x20);
            ___memcpy_chk(abStack_f0,alStack_90,plVar3,0x20);
            plVar16 = plVar3;
            do {
              uVar22 = abStack_d1[(long)plVar16] + 1;
              abStack_d1[(long)plVar16] = (byte)uVar22;
              if (uVar22 >> 8 == 0) break;
              plVar17 = (long *)((long)plVar16 + -2);
              plVar16 = (long *)((long)plVar16 + -1);
            } while (plVar17 < plVar3);
          }
          plVar16 = alStack_90;
          FUN_1002d8404(plVar16,plVar3,abStack_b1 + 1,0,plVar19,0);
          if ((int)plVar16 == 0) break;
          pbVar13 = abStack_d1 + 1;
          FUN_1002d8404(pbVar13,plVar3,abStack_f0,0,plVar19,0);
          if ((int)pbVar13 == 0) break;
          if (plVar3 != (long *)0x0) {
            pbVar13 = abStack_b1;
            pbVar18 = abStack_f0;
            plVar16 = plVar3;
            do {
              pbVar13 = pbVar13 + 1;
              *pbVar13 = *pbVar13 ^ *pbVar18;
              plVar16 = (long *)((long)plVar16 + -1);
              pbVar18 = pbVar18 + 1;
            } while (plVar16 != (long *)0x0);
          }
          abStack_b1[1] = abStack_b1[1] | 0x80;
          (abStack_b1 + 1)[(long)plVar20] = (abStack_b1 + 1)[(long)plVar20] | 1;
          pbVar13 = abStack_b1 + 1;
          FUN_1002c861c(pbVar13,plVar3,plVar8);
          if (pbVar13 == (byte *)0x0) break;
          plVar16 = plVar8;
          FUN_1002d0d64(plVar8,0x32,plVar4,bVar2,param_7);
          if (0 < (int)plVar16) {
            uVar14 = param_7;
            FUN_1002d0814(param_7,2,0);
            if (((int)uVar14 == 0) ||
               (uVar14 = param_7, FUN_1002d0814(param_7,3,0), (int)uVar14 == 0)) break;
            iVar15 = 0;
            do {
              if ((iVar15 != 0) &&
                 (uVar14 = param_7, FUN_1002d0814(param_7,0,iVar15), (int)uVar14 == 0))
              goto LAB_1002b6090;
              FUN_1002c8138(plVar7);
              plVar16 = plVar20;
              uVar22 = 0;
LAB_1002b5f10:
              do {
                if (plVar16 < plVar3) {
                  uVar1 = (abStack_d1 + 1)[(long)plVar16] + 1;
                  (abStack_d1 + 1)[(long)plVar16] = (byte)uVar1;
                  plVar16 = (long *)((long)plVar16 + -1);
                  if (uVar1 >> 8 != 0) goto LAB_1002b5f10;
                }
                pbVar13 = abStack_d1 + 1;
                FUN_1002d8404(pbVar13,plVar3,abStack_b1 + 1,0,plVar19,0);
                if ((int)pbVar13 == 0) goto LAB_1002b6090;
                pbVar13 = abStack_b1 + 1;
                FUN_1002c861c(pbVar13,plVar3,plVar5);
                if (((pbVar13 == (byte *)0x0) ||
                    (plVar16 = plVar5, FUN_1002d1da0(plVar5,plVar5,(int)plVar3 * 8 * uVar22),
                    (int)plVar16 == 0)) ||
                   (plVar16 = plVar7, FUN_1002c77e8(plVar7,plVar7,plVar5), (int)plVar16 == 0))
                goto LAB_1002b6090;
                bVar2 = uVar22 != uVar21 / 0xa0;
                plVar16 = plVar20;
                uVar22 = uVar22 + 1;
              } while (bVar2);
              plVar16 = plVar7;
              FUN_1002d2408(plVar7,uVar21);
              if ((((int)plVar16 == 0) ||
                  (plVar16 = plVar9, FUN_1002c7e50(plVar9,plVar7), plVar16 == (long *)0x0)) ||
                 ((plVar16 = plVar9, FUN_1002c77e8(plVar9,plVar9,plVar12), (int)plVar16 == 0 ||
                  (plVar16 = plVar5, FUN_1002d1ee0(plVar5,plVar8), (int)plVar16 == 0))))
              goto LAB_1002b6090;
              uVar14 = 0;
              FUN_1002c90a4(0,plVar10,plVar9,plVar5,plVar4);
              if ((int)uVar14 == 0) goto LAB_1002b6090;
              FUN_1002c7fc4();
              plVar16 = plVar5;
              FUN_1002c7b98(plVar5,plVar10,uVar14);
              if (((int)plVar16 == 0) ||
                 (plVar16 = plVar11, FUN_1002c7b98(plVar11,plVar9,plVar5), (int)plVar16 == 0))
              goto LAB_1002b6090;
              plVar16 = plVar11;
              FUN_1002c8b04(plVar11,plVar12);
              if (-1 < (int)plVar16) {
                plVar16 = plVar11;
                FUN_1002d0d64(plVar11,0x32,plVar4,1,param_7);
                if (0 < (int)plVar16) {
                  uVar14 = param_7;
                  FUN_1002d0814(param_7,2,1);
                  if ((int)uVar14 == 0) goto LAB_1002b6090;
                  FUN_1002c7fc4();
                  plVar19 = plVar12;
                  FUN_1002c7b98(plVar12,plVar11,uVar14);
                  if (((int)plVar19 == 0) ||
                     (plVar19 = plVar5, FUN_1002c90a4(plVar5,0,plVar12,plVar8,plVar4),
                     (int)plVar19 == 0)) goto LAB_1002b6090;
                  plVar19 = plVar11;
                  FUN_1002ceac8(plVar11,plVar4);
                  if ((plVar19 == (long *)0x0) ||
                     ((plVar3 = plVar12, FUN_1002c818c(plVar12,2), (int)plVar3 == 0 ||
                      (plVar3 = plVar6, FUN_1002cabcc(plVar6,plVar12,plVar5,plVar11,plVar4,plVar19),
                      (int)plVar3 == 0)))) goto LAB_1002b6094;
                  uVar21 = 2;
                  goto LAB_1002b61a4;
                }
                if ((int)plVar16 != 0) goto LAB_1002b6090;
              }
              iVar15 = iVar15 + 1;
              bVar2 = true;
            } while (iVar15 != 0x1000);
            goto LAB_1002b5d6c;
          }
          bVar2 = true;
        } while ((int)plVar16 == 0);
LAB_1002b6090:
        plVar19 = (long *)0x0;
        goto LAB_1002b6094;
      }
    }
    bVar2 = false;
    plVar19 = (long *)0x0;
    goto LAB_1002b60a4;
  }
  bVar2 = false;
  plVar19 = (long *)0x0;
  goto LAB_1002b60c0;
  while( true ) {
    FUN_1002c7fc4();
    plVar7 = plVar12;
    FUN_1002c77e8(plVar12,plVar12,plVar3);
    if ((int)plVar7 == 0) break;
    uVar21 = uVar21 + 1;
    plVar3 = plVar6;
    FUN_1002cabcc(plVar6,plVar12,plVar5,plVar11,plVar4,plVar19);
    if ((int)plVar3 == 0) break;
LAB_1002b61a4:
    plVar3 = plVar6;
    FUN_1002c8c48();
    if ((int)plVar3 == 0) {
      FUN_1002d0814(param_7,3,1);
      bVar2 = (int)param_7 != 0;
      if ((int)param_7 == 0) goto LAB_1002b60a4;
      FUN_1002c7db4(*param_1);
      FUN_1002c7db4(param_1[1]);
      FUN_1002c7db4(param_1[2]);
      FUN_1002c7e04();
      *param_1 = (long)plVar11;
      FUN_1002c7e04();
      param_1[1] = (long)plVar8;
      FUN_1002c7e04();
      param_1[2] = (long)plVar6;
      if (*param_1 != 0) {
        bVar2 = false;
        if ((param_1[1] != 0) && (plVar6 != (long *)0x0)) {
          if (param_5 != (int *)0x0) {
            *param_5 = iVar15;
          }
          if (param_6 != (ulong *)0x0) {
            *param_6 = (ulong)uVar21;
          }
          bVar2 = true;
        }
        goto LAB_1002b60a4;
      }
      break;
    }
  }
LAB_1002b6094:
  bVar2 = false;
LAB_1002b60a4:
  FUN_1002c9060(plVar4);
  FUN_1002c8e64(plVar4);
LAB_1002b60c0:
  FUN_1002ce870(plVar19);
LAB_1002b60c8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar2;
}

