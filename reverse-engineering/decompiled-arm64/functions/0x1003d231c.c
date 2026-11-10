// rea decompile_all
// name: FUN_1003d231c
// address: 0x1003d231c
// body: available
// range: 0x1003d231c-0x1003d24d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d24ac) */

void FUN_1003d231c(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  long lStack_1d8;
  undefined8 local_1d0;
  ulong uStack_1c8;
  long local_1c0;
  long lStack_1b8;
  undefined8 local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  long local_158;
  long lStack_150;
  undefined8 local_148;
  ulong uStack_140;
  long local_138;
  long lStack_130;
  undefined8 local_128;
  ulong uStack_120;
  undefined8 local_118;
  long local_108;
  long lStack_100;
  undefined8 local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  uStack_c8 = param_3[3];
  uStack_d0 = param_3[2];
  uStack_b8 = param_3[5];
  local_c0 = param_3[4];
  uStack_a8 = param_3[7];
  uStack_b0 = param_3[6];
  lVar4 = *(long *)(param_2 + 0x10);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  _swift_bridgeObjectRetain();
  FUN_10013e810(param_3,FUN_100348af0);
  FUN_10013e810(&local_a0,FUN_100348ac4);
  uVar7 = param_3[1];
  uVar5 = *param_3;
  uVar11 = param_3[3];
  uVar9 = param_3[2];
  uVar8 = param_3[5];
  uVar6 = param_3[4];
  uVar12 = param_3[7];
  uVar10 = param_3[6];
  lVar1 = param_4 + 0x20;
  uVar3 = *(long *)(param_4 + 0x10) << 1 | 1;
  local_f8 = 0;
  local_e8 = 0;
  local_108 = param_4;
  lStack_100 = lVar1;
  uStack_f0 = uVar3;
  _swift_unknownObjectRetain_n(param_4,2);
  FUN_100439a74();
  uVar2 = lVar4 << 1 | 1;
  _swift_bridgeObjectRelease_n(param_4,2);
  uStack_218 = uStack_d8;
  local_220 = local_e0;
  uStack_208 = uStack_c8;
  uStack_210 = uStack_d0;
  uStack_1f8 = uStack_b8;
  local_200 = local_c0;
  uStack_1e8 = uStack_a8;
  uStack_1f0 = uStack_b0;
  local_1d0 = 0;
  local_1b0 = 0;
  local_1a0 = 0;
  local_1e0 = param_2;
  lStack_1d8 = param_2 + 0x20;
  uStack_1c8 = uVar2;
  local_1c0 = param_4;
  lStack_1b8 = lVar1;
  uStack_1a8 = uVar3;
  FUN_1003d3ef8(&local_220);
  _swift_bridgeObjectRelease(param_2);
  FUN_10013e810(param_3,FUN_100348ac4);
  local_148 = 0;
  local_128 = 0;
  local_118 = 0;
  local_198 = uVar5;
  uStack_190 = uVar7;
  uStack_188 = uVar9;
  uStack_180 = uVar11;
  local_178 = uVar6;
  uStack_170 = uVar8;
  uStack_168 = uVar10;
  uStack_160 = uVar12;
  local_158 = param_2;
  lStack_150 = param_2 + 0x20;
  uStack_140 = uVar2;
  local_138 = param_4;
  lStack_130 = lVar1;
  uStack_120 = uVar3;
  FUN_100348a70(&local_198);
  param_1[0xd] = lStack_1b8;
  param_1[0xc] = local_1c0;
  param_1[0xf] = uStack_1a8;
  param_1[0xe] = local_1b0;
  param_1[0x10] = local_1a0;
  param_1[5] = uStack_1f8;
  param_1[4] = local_200;
  param_1[7] = uStack_1e8;
  param_1[6] = uStack_1f0;
  param_1[9] = lStack_1d8;
  param_1[8] = local_1e0;
  param_1[0xb] = uStack_1c8;
  param_1[10] = local_1d0;
  param_1[1] = uStack_218;
  *param_1 = local_220;
  param_1[3] = uStack_208;
  param_1[2] = uStack_210;
  return;
}

