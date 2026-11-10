// rea decompile_all
// name: FUN_1002e8be0
// address: 0x1002e8be0
// body: available
// range: 0x1002e8be0-0x1002e8d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8be0(byte *param_1,byte *param_2,ulong param_3,long param_4,byte *param_5,int *param_6
                  ,int param_7,code *param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auVar6 [14];
  undefined1 auVar7 [15];
  byte bVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined7 uStack_10f;
  undefined1 uStack_108;
  char cStack_98;
  
  if ((((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (param_4 == 0)) ||
     ((param_5 == (byte *)0x0 || (param_6 == (int *)0x0)))) {
    FUN_10032e958();
  }
  else if (*param_6 == 0) {
    if (param_3 != 0) {
      uVar13 = 0;
      do {
        uVar14 = uVar13 >> 3;
        uVar1 = (uint)uVar13 & 7;
        uVar4 = 1 << (ulong)(uVar1 ^ 7);
        bVar11 = (uVar4 & param_1[uVar14]) != 0;
        bVar5 = *param_5;
        cVar3 = bVar11 << 7;
        auVar6 = *(undefined1 (*) [14])*(undefined1 (*) [15])(param_5 + 1);
        auVar7 = *(undefined1 (*) [15])(param_5 + 1);
        cStack_98 = auVar7[8];
        (*param_8)(param_5,param_5,param_4);
        uVar2 = (uint)*param_5 ^ (uint)bVar11 << 7;
        if (param_7 != 0) {
          cVar3 = (char)uVar2;
        }
        auVar10[1] = bVar5;
        auVar10[0] = bVar5;
        auVar10[2] = bVar5;
        auVar10[3] = bVar5;
        auVar10[4] = bVar5;
        auVar10[5] = bVar5;
        auVar10[6] = bVar5;
        auVar10[7] = bVar5;
        auVar10[8] = bVar5;
        auVar10[9] = bVar5;
        auVar10[10] = bVar5;
        auVar10[0xb] = bVar5;
        auVar10[0xc] = bVar5;
        auVar10[0xd] = bVar5;
        auVar10[0xe] = bVar5;
        auVar10[0xf] = bVar5;
        auVar15[8] = cStack_98;
        auVar15._0_8_ = auVar6._0_8_;
        auVar15[9] = auVar7[9];
        auVar15[10] = auVar7[10];
        auVar15[0xb] = auVar7[0xb];
        auVar15[0xc] = auVar7[0xc];
        auVar15[0xd] = auVar7[0xd];
        auVar15[0xe] = auVar7[0xe];
        auVar15[0xf] = 0;
        auVar15 = NEON_ext(auVar10,auVar15,0xf,1);
        param_5[8] = auVar15[8] * '\x02' - (cStack_98 >> 7);
        param_5[9] = auVar15[9] * '\x02' - (auVar7[9] >> 7);
        param_5[10] = auVar15[10] * '\x02' - (auVar7[10] >> 7);
        param_5[0xb] = auVar15[0xb] * '\x02' - (auVar7[0xb] >> 7);
        param_5[0xc] = auVar15[0xc] * '\x02' - (auVar7[0xc] >> 7);
        param_5[0xd] = auVar15[0xd] * '\x02' - (auVar7[0xd] >> 7);
        param_5[0xe] = auVar15[0xe] * '\x02' - (auVar7[0xe] >> 7);
        param_5[0xf] = auVar15[0xf] * '\x02' - (cVar3 >> 7);
        *param_5 = auVar15[0] * '\x02' - (auVar6[0] >> 7);
        param_5[1] = auVar15[1] * '\x02' - (auVar6[1] >> 7);
        param_5[2] = auVar15[2] * '\x02' - (auVar6[2] >> 7);
        param_5[3] = auVar15[3] * '\x02' - (auVar6[3] >> 7);
        param_5[4] = auVar15[4] * '\x02' - (auVar6[4] >> 7);
        param_5[5] = auVar15[5] * '\x02' - (auVar6[5] >> 7);
        param_5[6] = auVar15[6] * '\x02' - (auVar6[6] >> 7);
        param_5[7] = auVar15[7] * '\x02' - (auVar6[7] >> 7);
        param_2[uVar14] =
             param_2[uVar14] & ((byte)uVar4 ^ 0xff) | (byte)((uVar2 & 0x80) >> (ulong)uVar1);
        uVar13 = uVar13 + 1;
      } while (param_3 != uVar13);
    }
    return;
  }
  FUN_10032e930();
  lVar12 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) ||
     ((param_4 == 0 || ((param_5 == (byte *)0x0 || (param_6 == (int *)0x0)))))) {
    FUN_10032e9a8();
  }
  else if (*param_6 == 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar9 = *(undefined8 *)(param_5 + 8);
      uStack_108 = (undefined1)uVar9;
      uStack_10f = (undefined7)((ulong)*(undefined8 *)param_5 >> 8);
      (*param_8)(param_5,param_5,param_4);
      bVar5 = *param_5 ^ *param_1;
      bVar8 = *param_1;
      if (param_7 != 0) {
        bVar8 = bVar5;
      }
      *param_2 = bVar5;
      *(ulong *)param_5 = CONCAT17(uStack_108,uStack_10f);
      *(undefined8 *)(param_5 + 7) = uVar9;
      param_5[0xf] = bVar8;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar12) {
      return;
    }
    goto LAB_1002e8e24;
  }
  FUN_10032e980();
LAB_1002e8e24:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

