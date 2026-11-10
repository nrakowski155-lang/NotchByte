// rea decompile_all
// name: FUN_1002e899c
// address: 0x1002e899c
// body: available
// range: 0x1002e899c-0x1002e8bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e899c(byte *param_1,byte *param_2,ulong param_3,long param_4,byte *param_5,
                  uint *param_6,int param_7,code *param_8)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined1 auVar6 [14];
  undefined1 auVar7 [15];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  bool bVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined7 uStack_16f;
  undefined1 uStack_168;
  char cStack_f8;
  
  if ((((param_1 != (byte *)0x0) && (param_2 != (byte *)0x0)) && (param_4 != 0)) &&
     ((param_5 != (byte *)0x0 && (param_6 != (uint *)0x0)))) {
    uVar16 = *param_6;
    if (param_7 == 0) {
      uVar17 = param_3;
      pbVar14 = param_2;
      pbVar15 = param_1;
      if (uVar16 != 0 && param_3 != 0) {
        do {
          param_1 = pbVar15 + 1;
          bVar3 = *pbVar15;
          param_2 = pbVar14 + 1;
          *pbVar14 = bVar3 ^ param_5[uVar16];
          param_5[uVar16] = bVar3;
          param_3 = uVar17 - 1;
          uVar16 = uVar16 + 1 & 0xf;
          if (uVar16 == 0) break;
          bVar10 = uVar17 != 1;
          uVar17 = param_3;
          pbVar14 = param_2;
          pbVar15 = param_1;
        } while (bVar10);
      }
      for (; 0xf < param_3; param_3 = param_3 - 0x10) {
        (*param_8)(param_5,param_5,param_4);
        if (uVar16 < 0x10) {
          uVar17 = (ulong)uVar16;
          do {
            uVar12 = *(ulong *)(param_1 + uVar17);
            *(ulong *)(param_2 + uVar17) = *(ulong *)(param_5 + uVar17) ^ uVar12;
            *(ulong *)(param_5 + uVar17) = uVar12;
            bVar10 = uVar17 < 8;
            uVar17 = uVar17 + 8;
          } while (bVar10);
        }
        uVar16 = 0;
        param_2 = param_2 + 0x10;
        param_1 = param_1 + 0x10;
      }
      if (param_3 != 0) {
        (*param_8)(param_5,param_5,param_4);
        do {
          bVar3 = param_1[uVar16];
          param_2[uVar16] = bVar3 ^ param_5[uVar16];
          param_5[uVar16] = bVar3;
          uVar16 = uVar16 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
    }
    else {
      uVar17 = param_3;
      pbVar14 = param_2;
      pbVar15 = param_1;
      if (uVar16 != 0 && param_3 != 0) {
        do {
          param_1 = pbVar15 + 1;
          bVar3 = *pbVar15;
          bVar4 = param_5[uVar16];
          param_5[uVar16] = bVar4 ^ bVar3;
          param_2 = pbVar14 + 1;
          *pbVar14 = bVar4 ^ bVar3;
          param_3 = uVar17 - 1;
          uVar16 = uVar16 + 1 & 0xf;
          if (uVar16 == 0) break;
          bVar10 = uVar17 != 1;
          uVar17 = param_3;
          pbVar14 = param_2;
          pbVar15 = param_1;
        } while (bVar10);
      }
      for (; 0xf < param_3; param_3 = param_3 - 0x10) {
        (*param_8)(param_5,param_5,param_4);
        if (uVar16 < 0x10) {
          uVar17 = (ulong)uVar16;
          do {
            uVar12 = *(ulong *)(param_5 + uVar17);
            uVar13 = *(ulong *)(param_1 + uVar17);
            *(ulong *)(param_5 + uVar17) = uVar13 ^ uVar12;
            *(ulong *)(param_2 + uVar17) = uVar13 ^ uVar12;
            bVar10 = uVar17 < 8;
            uVar17 = uVar17 + 8;
          } while (bVar10);
        }
        uVar16 = 0;
        param_2 = param_2 + 0x10;
        param_1 = param_1 + 0x10;
      }
      if (param_3 != 0) {
        (*param_8)(param_5,param_5,param_4);
        do {
          bVar3 = param_1[uVar16];
          bVar4 = param_5[uVar16];
          param_5[uVar16] = bVar4 ^ bVar3;
          param_2[uVar16] = bVar4 ^ bVar3;
          uVar16 = uVar16 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
    }
    *param_6 = uVar16;
    return;
  }
  FUN_10032e908();
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) ||
     ((param_4 == 0 || ((param_5 == (byte *)0x0 || (param_6 == (uint *)0x0)))))) {
    FUN_10032e958();
  }
  else if (*param_6 == 0) {
    if (param_3 != 0) {
      uVar17 = 0;
      do {
        uVar12 = uVar17 >> 3;
        uVar16 = (uint)uVar17 & 7;
        uVar5 = 1 << (ulong)(uVar16 ^ 7);
        bVar10 = (uVar5 & param_1[uVar12]) != 0;
        bVar3 = *param_5;
        cVar2 = bVar10 << 7;
        auVar6 = *(undefined1 (*) [14])*(undefined1 (*) [15])(param_5 + 1);
        auVar7 = *(undefined1 (*) [15])(param_5 + 1);
        cStack_f8 = auVar7[8];
        (*param_8)(param_5,param_5,param_4);
        uVar1 = (uint)*param_5 ^ (uint)bVar10 << 7;
        if (param_7 != 0) {
          cVar2 = (char)uVar1;
        }
        auVar9[1] = bVar3;
        auVar9[0] = bVar3;
        auVar9[2] = bVar3;
        auVar9[3] = bVar3;
        auVar9[4] = bVar3;
        auVar9[5] = bVar3;
        auVar9[6] = bVar3;
        auVar9[7] = bVar3;
        auVar9[8] = bVar3;
        auVar9[9] = bVar3;
        auVar9[10] = bVar3;
        auVar9[0xb] = bVar3;
        auVar9[0xc] = bVar3;
        auVar9[0xd] = bVar3;
        auVar9[0xe] = bVar3;
        auVar9[0xf] = bVar3;
        auVar18[8] = cStack_f8;
        auVar18._0_8_ = auVar6._0_8_;
        auVar18[9] = auVar7[9];
        auVar18[10] = auVar7[10];
        auVar18[0xb] = auVar7[0xb];
        auVar18[0xc] = auVar7[0xc];
        auVar18[0xd] = auVar7[0xd];
        auVar18[0xe] = auVar7[0xe];
        auVar18[0xf] = 0;
        auVar18 = NEON_ext(auVar9,auVar18,0xf,1);
        param_5[8] = auVar18[8] * '\x02' - (cStack_f8 >> 7);
        param_5[9] = auVar18[9] * '\x02' - (auVar7[9] >> 7);
        param_5[10] = auVar18[10] * '\x02' - (auVar7[10] >> 7);
        param_5[0xb] = auVar18[0xb] * '\x02' - (auVar7[0xb] >> 7);
        param_5[0xc] = auVar18[0xc] * '\x02' - (auVar7[0xc] >> 7);
        param_5[0xd] = auVar18[0xd] * '\x02' - (auVar7[0xd] >> 7);
        param_5[0xe] = auVar18[0xe] * '\x02' - (auVar7[0xe] >> 7);
        param_5[0xf] = auVar18[0xf] * '\x02' - (cVar2 >> 7);
        *param_5 = auVar18[0] * '\x02' - (auVar6[0] >> 7);
        param_5[1] = auVar18[1] * '\x02' - (auVar6[1] >> 7);
        param_5[2] = auVar18[2] * '\x02' - (auVar6[2] >> 7);
        param_5[3] = auVar18[3] * '\x02' - (auVar6[3] >> 7);
        param_5[4] = auVar18[4] * '\x02' - (auVar6[4] >> 7);
        param_5[5] = auVar18[5] * '\x02' - (auVar6[5] >> 7);
        param_5[6] = auVar18[6] * '\x02' - (auVar6[6] >> 7);
        param_5[7] = auVar18[7] * '\x02' - (auVar6[7] >> 7);
        param_2[uVar12] =
             param_2[uVar12] & ((byte)uVar5 ^ 0xff) | (byte)((uVar1 & 0x80) >> (ulong)uVar16);
        uVar17 = uVar17 + 1;
      } while (param_3 != uVar17);
    }
    return;
  }
  FUN_10032e930();
  lVar11 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (param_4 == 0)) ||
     ((param_5 == (byte *)0x0 || (param_6 == (uint *)0x0)))) {
    FUN_10032e9a8();
  }
  else if (*param_6 == 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar8 = *(undefined8 *)(param_5 + 8);
      uStack_168 = (undefined1)uVar8;
      uStack_16f = (undefined7)((ulong)*(undefined8 *)param_5 >> 8);
      (*param_8)(param_5,param_5,param_4);
      bVar3 = *param_5 ^ *param_1;
      bVar4 = *param_1;
      if (param_7 != 0) {
        bVar4 = bVar3;
      }
      *param_2 = bVar3;
      *(ulong *)param_5 = CONCAT17(uStack_168,uStack_16f);
      *(undefined8 *)(param_5 + 7) = uVar8;
      param_5[0xf] = bVar4;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
      return;
    }
    goto LAB_1002e8e24;
  }
  FUN_10032e980();
LAB_1002e8e24:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

