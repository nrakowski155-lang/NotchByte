// rea decompile_all
// name: FUN_1002eb200
// address: 0x1002eb200
// body: available
// range: 0x1002eb200-0x1002eb4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eb200(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 extraout_x14;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  undefined1 auStack_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 auStack_70 [32];
  
  bVar5 = param_2[8] == 0;
  bVar6 = param_2[9] == 0;
  bVar7 = param_2[10] == 0;
  bVar8 = param_2[0xb] == 0;
  bVar9 = *param_3 == 0;
  bVar10 = param_3[1] == 0;
  bVar11 = param_3[2] == 0;
  bVar12 = param_3[3] == 0;
  bVar13 = param_3[4] == 0 && param_3[5] == 0;
  bVar14 = param_3[6] == 0 && param_3[7] == 0;
  FUN_1002eaa00(local_110);
  FUN_1002ea820(auStack_130);
  FUN_1002eabc0(local_f0);
  FUN_1002ea820(local_110);
  FUN_1002ea820(&local_150);
  FUN_1002ea820(local_110);
  FUN_1002eabc0(local_d0);
  FUN_1002eaa00(local_b0);
  FUN_1002eaa00(auStack_70);
  FUN_1002ea820(local_90);
  FUN_1002ea820(auStack_130);
  FUN_1002eab70(extraout_x14,local_b0);
  FUN_1002eac10(&local_190);
  FUN_1002eabc0();
  FUN_1002eac10(&local_170);
  FUN_1002ea820(local_110);
  FUN_1002ea820(&local_170);
  FUN_1002eabc0();
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_178 = param_3[3];
    local_180 = param_3[2];
    lStack_188 = param_3[1];
    local_190 = *param_3;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && (bVar13 && bVar14)) {
    lStack_188 = param_2[1];
    local_190 = *param_2;
  }
  lVar1 = param_3[4];
  lVar3 = param_3[5];
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && (bVar13 && bVar14)) {
    lStack_178 = param_2[3];
    local_180 = param_2[2];
  }
  lVar2 = param_3[6];
  lVar4 = param_3[7];
  *param_1 = local_190;
  param_1[1] = lStack_188;
  param_1[2] = local_180;
  param_1[3] = lStack_178;
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_158 = lVar4;
    local_160 = lVar2;
    lStack_168 = lVar3;
    local_170 = lVar1;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && (bVar13 && bVar14)) {
    lStack_168 = param_2[5];
    local_170 = param_2[4];
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && (bVar13 && bVar14)) {
    lStack_158 = param_2[7];
    local_160 = param_2[6];
  }
  param_1[4] = local_170;
  param_1[5] = lStack_168;
  param_1[6] = local_160;
  param_1[7] = lStack_158;
  if ((bVar5 && bVar6) && (bVar7 && bVar8)) {
    lStack_138 = 0xfffffffe;
    local_140 = -1;
    lStack_148 = -0x100000000;
    local_150 = 1;
  }
  if (((bVar9 && bVar10) && (bVar11 && bVar12)) && (bVar13 && bVar14)) {
    lStack_138 = param_2[0xb];
    local_140 = param_2[10];
    lStack_148 = param_2[9];
    local_150 = param_2[8];
  }
  param_1[8] = local_150;
  param_1[9] = lStack_148;
  param_1[10] = local_140;
  param_1[0xb] = lStack_138;
  return;
}

