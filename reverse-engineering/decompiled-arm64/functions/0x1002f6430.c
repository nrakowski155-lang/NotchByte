// rea decompile_all
// name: FUN_1002f6430
// address: 0x1002f6430
// body: available
// range: 0x1002f6430-0x1002f6497 inclusive
// range: 0x1002f64a0-0x1002f64e7 inclusive
// range: 0x1002f64f0-0x1002f658b inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6430(undefined8 param_1,uint param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  long extraout_x8;
  unkbyte9 *pVar5;
  unkbyte9 *extraout_x8_00;
  unkbyte9 *extraout_x8_01;
  unkbyte9 *extraout_x8_02;
  undefined8 uVar6;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 extraout_var_03;
  undefined1 auVar9 [16];
  undefined8 extraout_var_05;
  undefined8 extraout_d3;
  undefined8 extraout_var_06;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined8 extraout_var_02;
  undefined8 extraout_var_04;
  
  FUN_1002f63e0();
  uVar6 = FUN_1002f6640();
  auVar8._8_8_ = extraout_var_06;
  auVar8._0_8_ = extraout_d3;
  pVar5 = (unkbyte9 *)(&DAT_100667180 + extraout_x8);
  if (param_4 == 0) {
    *param_3 = uVar6;
    param_3[1] = extraout_var;
  }
  else {
    uVar6 = *(undefined8 *)(&DAT_100667188 + extraout_x8);
    auVar2[9] = (char)((ulong)uVar6 >> 8);
    auVar2._0_9_ = *pVar5;
    auVar2[10] = (char)((ulong)uVar6 >> 0x10);
    auVar2[0xb] = (char)((ulong)uVar6 >> 0x18);
    auVar2[0xc] = (char)((ulong)uVar6 >> 0x20);
    auVar2[0xd] = (char)((ulong)uVar6 >> 0x28);
    auVar2[0xe] = (char)((ulong)uVar6 >> 0x30);
    auVar2[0xf] = (char)((ulong)uVar6 >> 0x38);
    auVar8 = a64_TBL(ZEXT816(0),auVar8,auVar2);
    *param_3 = auVar8._0_8_;
    param_3[1] = auVar8._8_8_;
    pVar5 = (unkbyte9 *)((ulong)pVar5 ^ 0x30);
  }
  if (param_2 < 0xc1) {
    if (param_2 == 0xc0) {
      FUN_1002f6640(pVar5);
      uVar18 = (undefined1)extraout_var_01;
      uVar19 = (undefined1)((ulong)extraout_var_01 >> 8);
      uVar20 = (undefined1)((ulong)extraout_var_01 >> 0x10);
      uVar21 = (undefined1)((ulong)extraout_var_01 >> 0x18);
      uVar22 = (undefined1)((ulong)extraout_var_01 >> 0x20);
      uVar23 = (undefined1)((ulong)extraout_var_01 >> 0x28);
      uVar24 = (undefined1)((ulong)extraout_var_01 >> 0x30);
      uVar25 = (undefined1)((ulong)extraout_var_01 >> 0x38);
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
      uVar16 = 0;
      uVar17 = 0;
      lVar4 = 4;
      while( true ) {
        lVar4 = lVar4 + -1;
        auVar7._0_8_ = FUN_1002f65c0();
        auVar7._8_8_ = extraout_var_02;
        auVar3[1] = uVar11;
        auVar3[0] = uVar10;
        auVar3[2] = uVar12;
        auVar3[3] = uVar13;
        auVar3[4] = uVar14;
        auVar3[5] = uVar15;
        auVar3[6] = uVar16;
        auVar3[7] = uVar17;
        auVar3[8] = uVar18;
        auVar3[9] = uVar19;
        auVar3[10] = uVar20;
        auVar3[0xb] = uVar21;
        auVar3[0xc] = uVar22;
        auVar3[0xd] = uVar23;
        auVar3[0xe] = uVar24;
        auVar3[0xf] = uVar25;
        auVar8 = NEON_ext(auVar3,auVar7,8,1);
        FUN_1002f6660(auVar8._0_8_);
        FUN_1002f6590();
        FUN_1002f6660();
        auVar9._0_8_ = FUN_1002f65c0();
        auVar9._8_8_ = extraout_var_03;
        pVar5 = extraout_x8_01;
        if (lVar4 == 0) break;
        FUN_1002f6660();
        FUN_1002f6590();
      }
    }
    else {
      lVar4 = 10;
      while( true ) {
        lVar4 = lVar4 + -1;
        auVar9._0_8_ = FUN_1002f65c0();
        auVar9._8_8_ = extraout_var_00;
        pVar5 = extraout_x8_00;
        if (lVar4 == 0) break;
        FUN_1002f6660();
      }
    }
  }
  else {
    FUN_1002f6640(pVar5);
    lVar4 = 7;
    while( true ) {
      lVar4 = lVar4 + -1;
      FUN_1002f6660();
      auVar9._0_8_ = FUN_1002f65c0();
      auVar9._8_8_ = extraout_var_04;
      pVar5 = extraout_x8_02;
      if (lVar4 == 0) break;
      FUN_1002f6660();
      FUN_1002f65d8();
    }
  }
  if (param_4 == 0) {
    uVar6 = *(undefined8 *)((long)pVar5 + 8);
    param_3 = param_3 + 4;
    auVar1[9] = (char)((ulong)uVar6 >> 8);
    auVar1._0_9_ = *pVar5;
    auVar1[10] = (char)((ulong)uVar6 >> 0x10);
    auVar1[0xb] = (char)((ulong)uVar6 >> 0x18);
    auVar1[0xc] = (char)((ulong)uVar6 >> 0x20);
    auVar1[0xd] = (char)((ulong)uVar6 >> 0x28);
    auVar1[0xe] = (char)((ulong)uVar6 >> 0x30);
    auVar1[0xf] = (char)((ulong)uVar6 >> 0x38);
    a64_TBL(ZEXT816(0),auVar9,auVar1);
  }
  param_3 = param_3 + -2;
  uVar6 = FUN_1002f6640();
  *param_3 = uVar6;
  param_3[1] = extraout_var_05;
  return;
}

