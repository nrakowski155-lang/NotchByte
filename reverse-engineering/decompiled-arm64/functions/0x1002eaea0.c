// rea decompile_all
// name: FUN_1002eaea0
// address: 0x1002eaea0
// body: available
// range: 0x1002eaea0-0x1002eb1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eaea0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  long extraout_x14_02;
  long extraout_x14_03;
  undefined8 extraout_x14_04;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x16;
  long extraout_x16_00;
  long extraout_x17;
  long extraout_x17_00;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 local_180 [32];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  
  bVar8 = param_3[8] == 0;
  bVar9 = param_3[9] == 0;
  bVar4 = param_3[10] == 0;
  bVar5 = param_3[0xb] == 0;
  FUN_1002eaa00(local_120);
  bVar10 = param_2[8] == 0;
  bVar11 = param_2[9] == 0;
  bVar6 = param_2[10] == 0;
  bVar7 = param_2[0xb] == 0;
  FUN_1002eaa00(local_160);
  FUN_1002ea820(local_a0);
  FUN_1002ea820(local_80);
  FUN_1002ea820(local_a0);
  FUN_1002ea820(local_80);
  FUN_1002eabc0(local_140);
  FUN_1002ea820(local_e0);
  FUN_1002ea820(auStack_c0);
  FUN_1002eabc0(local_180);
  if (((((extraout_x14_03 == 0 && extraout_x15_00 == 0) &&
        (extraout_x16_00 == 0 && extraout_x17_00 == 0)) &&
       ((!bVar10 || !bVar11) || (!bVar6 || !bVar7))) && ((!bVar8 || !bVar9) || (!bVar4 || !bVar5)))
      && ((extraout_x14_02 == 0 && extraout_x15 == 0) && (extraout_x16 == 0 && extraout_x17 == 0)))
  {
    FUN_1002eab70(param_2[4],local_e0);
    FUN_1002eaa00(local_a0);
    FUN_1002eab70(*param_2,auStack_c0);
    FUN_1002eac10(local_a0);
    FUN_1002eaa00(local_e0);
    FUN_1002ea820(local_80);
    FUN_1002eab70(extraout_x14,param_1 + 8);
    FUN_1002eaa00(local_80);
    FUN_1002eac60(param_1 + 4);
    FUN_1002ea820(auStack_c0);
    uVar12 = extraout_x14_00;
    FUN_1002eab70(extraout_x14_00,auStack_c0);
    FUN_1002eab70(uVar12);
    FUN_1002ea820(local_e0);
    FUN_1002eab70(extraout_x14_01,local_80);
    FUN_1002eaa00(param_1);
    FUN_1002eabc0();
    FUN_1002eac10(local_e0);
    FUN_1002ea820();
    FUN_1002eabc0(param_1 + 4);
    return;
  }
  FUN_1002eaa00(local_120);
  FUN_1002ea820(&local_1a0);
  FUN_1002eaa00(local_160);
  FUN_1002ea820(&local_1a0);
  FUN_1002ea820(local_100);
  FUN_1002ea820(auStack_c0);
  FUN_1002eab70(extraout_x14_04,local_160);
  FUN_1002eac10(&local_1e0);
  FUN_1002eabc0();
  FUN_1002eac10(&local_1c0);
  FUN_1002ea820(local_80);
  FUN_1002ea820(&local_1c0);
  FUN_1002eabc0();
  if ((bVar10 && bVar11) && (bVar6 && bVar7)) {
    uStack_1c8 = param_3[3];
    local_1d0 = param_3[2];
    uStack_1d8 = param_3[1];
    local_1e0 = *param_3;
  }
  if ((bVar8 && bVar9) && (bVar4 && bVar5)) {
    uStack_1d8 = param_2[1];
    local_1e0 = *param_2;
  }
  uVar12 = param_3[4];
  uVar2 = param_3[5];
  if ((bVar8 && bVar9) && (bVar4 && bVar5)) {
    uStack_1c8 = param_2[3];
    local_1d0 = param_2[2];
  }
  uVar1 = param_3[6];
  uVar3 = param_3[7];
  *param_1 = local_1e0;
  param_1[1] = uStack_1d8;
  param_1[2] = local_1d0;
  param_1[3] = uStack_1c8;
  if ((bVar10 && bVar11) && (bVar6 && bVar7)) {
    uStack_1a8 = uVar3;
    local_1b0 = uVar1;
    uStack_1b8 = uVar2;
    local_1c0 = uVar12;
  }
  if ((bVar8 && bVar9) && (bVar4 && bVar5)) {
    uStack_1b8 = param_2[5];
    local_1c0 = param_2[4];
  }
  uVar12 = param_3[8];
  uVar2 = param_3[9];
  if ((bVar8 && bVar9) && (bVar4 && bVar5)) {
    uStack_1a8 = param_2[7];
    local_1b0 = param_2[6];
  }
  uVar1 = param_3[10];
  uVar3 = param_3[0xb];
  param_1[4] = local_1c0;
  param_1[5] = uStack_1b8;
  param_1[6] = local_1b0;
  param_1[7] = uStack_1a8;
  if ((bVar10 && bVar11) && (bVar6 && bVar7)) {
    uStack_188 = uVar3;
    local_190 = uVar1;
    uStack_198 = uVar2;
    local_1a0 = uVar12;
  }
  if ((bVar8 && bVar9) && (bVar4 && bVar5)) {
    uStack_188 = param_2[0xb];
    local_190 = param_2[10];
    uStack_198 = param_2[9];
    local_1a0 = param_2[8];
  }
  param_1[8] = local_1a0;
  param_1[9] = uStack_198;
  param_1[10] = local_190;
  param_1[0xb] = uStack_188;
  return;
}

