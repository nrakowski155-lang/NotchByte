// rea decompile_all
// name: FUN_1003d39e4
// address: 0x1003d39e4
// body: available
// range: 0x1003d39e4-0x1003d3bff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d39e4(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                  undefined8 param_7,undefined8 param_8,undefined8 param_9,long *param_10)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long unaff_x21;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_270;
  long lStack_268;
  long lStack_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_170;
  long local_160;
  long lStack_158;
  long lStack_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long lStack_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  
  lVar13 = param_10[1];
  lVar12 = *param_10;
  lVar11 = param_10[3];
  lVar10 = param_10[2];
  lVar9 = param_10[4];
  lStack_88 = param_10[1];
  local_90 = *param_10;
  lStack_78 = param_10[3];
  lStack_80 = param_10[2];
  local_70 = param_10[4];
  local_120 = param_2;
  lStack_118 = param_3;
  local_110 = param_4;
  lStack_108 = param_5;
  if (param_6 == 0) {
    lStack_a8 = 0;
    local_b0 = 0;
    lStack_98 = 0;
    lStack_a0 = 0;
    lStack_c8 = 0;
    local_d0 = 0;
    lStack_b8 = 0;
    lStack_c0 = 0;
    _swift_unknownObjectRetain(param_2);
    FUN_100266d24(param_10);
  }
  else {
    local_1f0 = param_6;
    lStack_1e8 = param_7;
    local_1e0 = param_8;
    lStack_1d8 = param_9;
    _swift_unknownObjectRetain(param_2);
    FUN_100266d24(param_10);
    FUN_1003d20e8(&local_d0,&local_1f0,&local_230);
    if (unaff_x21 != 0) {
      FUN_100266d4c(param_10);
      _swift_unknownObjectRelease(param_6);
      _swift_unknownObjectRelease(param_2);
      lStack_158 = 0;
      local_160 = 0;
      lStack_148 = 0;
      lStack_150 = 0;
      lStack_138 = 0;
      local_140 = 0;
      lStack_128 = 0;
      lStack_130 = 0;
      lStack_f8 = lStack_88;
      local_100 = local_90;
      lStack_e8 = lStack_78;
      lStack_f0 = lStack_80;
      local_e0 = local_70;
      FUN_100348a70(&local_160);
      return;
    }
    _swift_unknownObjectRelease(param_6);
  }
  lStack_268 = lStack_c8;
  local_270 = local_d0;
  lStack_258 = lStack_b8;
  lStack_260 = lStack_c0;
  lStack_248 = lStack_a8;
  local_250 = local_b0;
  lStack_238 = lStack_98;
  lStack_240 = lStack_a0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  FUN_10013e810(&local_270,FUN_100348af0);
  FUN_10013e810(&local_230,FUN_100348ac4);
  lVar8 = lStack_238;
  lVar7 = lStack_240;
  lVar6 = lStack_248;
  lVar5 = local_250;
  lVar4 = lStack_258;
  lVar3 = lStack_260;
  lVar2 = lStack_268;
  lVar1 = local_270;
  lStack_1e8 = lStack_268;
  local_1f0 = local_270;
  lStack_1d8 = lStack_258;
  local_1e0 = lStack_260;
  lStack_1c8 = lStack_248;
  local_1d0 = local_250;
  lStack_1b8 = lStack_238;
  lStack_1c0 = lStack_240;
  local_1b0 = param_2;
  lStack_1a8 = param_3;
  local_1a0 = param_4;
  lStack_198 = param_5;
  local_190 = lVar12;
  lStack_188 = lVar13;
  lStack_180 = lVar10;
  lStack_178 = lVar11;
  local_170 = lVar9;
  FUN_1003d3ef8(&local_1f0);
  FUN_10013e810(&local_270,FUN_100348ac4);
  FUN_100266d4c(param_10);
  _swift_unknownObjectRelease(param_2);
  lStack_158 = lVar2;
  local_160 = lVar1;
  lStack_148 = lVar4;
  lStack_150 = lVar3;
  lStack_138 = lVar6;
  local_140 = lVar5;
  lStack_128 = lVar8;
  lStack_130 = lVar7;
  lStack_f8 = lStack_88;
  local_100 = local_90;
  lStack_e8 = lStack_78;
  lStack_f0 = lStack_80;
  local_e0 = local_70;
  FUN_100348a70(&local_160);
  param_1[0xd] = lStack_188;
  param_1[0xc] = local_190;
  param_1[0xf] = lStack_178;
  param_1[0xe] = lStack_180;
  param_1[0x10] = local_170;
  param_1[5] = lStack_1c8;
  param_1[4] = local_1d0;
  param_1[7] = lStack_1b8;
  param_1[6] = lStack_1c0;
  param_1[9] = lStack_1a8;
  param_1[8] = local_1b0;
  param_1[0xb] = lStack_198;
  param_1[10] = local_1a0;
  param_1[1] = lStack_1e8;
  *param_1 = local_1f0;
  param_1[3] = lStack_1d8;
  param_1[2] = local_1e0;
  return;
}

