// rea decompile_all
// name: FUN_10036c338
// address: 0x10036c338
// body: available
// range: 0x10036c338-0x10036c4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036c338(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 *param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined7 uStack_248;
  undefined1 local_241;
  undefined7 uStack_240;
  undefined1 uStack_239;
  undefined7 uStack_238;
  undefined1 local_231;
  undefined7 uStack_230;
  undefined1 uStack_229;
  undefined7 uStack_228;
  undefined1 local_221;
  undefined7 uStack_220;
  undefined1 uStack_219;
  undefined7 uStack_218;
  undefined1 local_211;
  undefined7 uStack_210;
  undefined1 uStack_209;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  byte local_1d0;
  undefined7 uStack_1cf;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 uStack_f0;
  undefined8 uStack_ef;
  undefined8 local_e7;
  undefined8 uStack_df;
  undefined8 local_d7;
  undefined8 uStack_cf;
  undefined8 local_c7;
  undefined8 uStack_bf;
  undefined8 local_b7;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uStack_178 = param_6[1];
  local_180 = *param_6;
  uStack_168 = param_6[3];
  uStack_170 = param_6[2];
  uStack_158 = param_6[5];
  local_160 = param_6[4];
  uStack_148 = param_6[7];
  uStack_150 = param_6[6];
  uStack_90 = param_6[1];
  local_98 = *param_6;
  uStack_80 = param_6[3];
  local_88 = param_6[2];
  uStack_70 = param_6[5];
  local_78 = param_6[4];
  uStack_1c0 = param_4[1];
  local_1c8 = *param_4;
  uStack_1b0 = param_4[3];
  local_1b8 = param_4[2];
  uStack_1a0 = param_4[5];
  local_1a8 = param_4[4];
  uStack_190 = param_4[7];
  local_198 = param_4[6];
  uStack_108 = param_3[1];
  local_110 = *param_3;
  uStack_1e0 = param_3[3];
  local_1e8 = param_3[2];
  local_100 = param_3[2];
  uStack_f8 = (undefined1)param_3[3];
  uStack_ef = *(undefined8 *)((long)param_3 + 0x21);
  uStack_f7 = (undefined7)*(undefined8 *)((long)param_3 + 0x19);
  uStack_f0 = (undefined1)((ulong)*(undefined8 *)((long)param_3 + 0x19) >> 0x38);
  uStack_239 = (undefined1)param_4[1];
  uStack_238 = (undefined7)((ulong)param_4[1] >> 8);
  local_241 = (undefined1)*param_4;
  uStack_240 = (undefined7)((ulong)*param_4 >> 8);
  local_1d8 = param_3[4];
  uStack_229 = (undefined1)param_4[3];
  uStack_228 = (undefined7)((ulong)param_4[3] >> 8);
  local_231 = (undefined1)param_4[2];
  uStack_230 = (undefined7)((ulong)param_4[2] >> 8);
  uStack_1f0 = param_3[1];
  uStack_1f8 = *param_3;
  uStack_219 = (undefined1)param_4[5];
  uStack_218 = (undefined7)((ulong)param_4[5] >> 8);
  local_221 = (undefined1)param_4[4];
  uStack_220 = (undefined7)((ulong)param_4[4] >> 8);
  uStack_209 = (undefined1)param_4[7];
  local_211 = (undefined1)param_4[6];
  uStack_210 = (undefined7)((ulong)param_4[6] >> 8);
  uStack_60 = param_6[7];
  local_68 = param_6[6];
  local_1d0 = *(byte *)(param_3 + 5) & 1;
  uStack_128 = param_10;
  local_120 = param_11;
  uStack_df = CONCAT17(uStack_239,uStack_240);
  local_e7 = CONCAT17(local_241,uStack_248);
  uStack_cf = CONCAT17(uStack_229,uStack_230);
  local_d7 = CONCAT17(local_231,uStack_238);
  uStack_bf = CONCAT17(uStack_219,uStack_220);
  local_c7 = CONCAT17(local_221,uStack_228);
  local_b7 = CONCAT17(local_211,uStack_218);
  uStack_a7 = (undefined7)((ulong)param_4[7] >> 8);
  uStack_af = uStack_210;
  uStack_a8 = uStack_209;
  local_40 = param_10;
  local_38 = param_11;
  local_200 = param_2;
  local_188 = param_5;
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_9;
  uStack_118 = param_2;
  uStack_a0 = param_5;
  local_58 = param_7;
  uStack_50 = param_8;
  local_48 = param_9;
  FUN_1003417c8(&local_200);
  FUN_10034188c(&uStack_118);
  param_1[0x19] = uStack_138;
  param_1[0x18] = local_140;
  param_1[0x1b] = uStack_128;
  param_1[0x1a] = local_130;
  param_1[0x1c] = local_120;
  param_1[0x11] = uStack_178;
  param_1[0x10] = local_180;
  param_1[0x13] = uStack_168;
  param_1[0x12] = uStack_170;
  param_1[0x15] = uStack_158;
  param_1[0x14] = local_160;
  param_1[0x17] = uStack_148;
  param_1[0x16] = uStack_150;
  param_1[9] = local_1b8;
  param_1[8] = uStack_1c0;
  param_1[0xb] = local_1a8;
  param_1[10] = uStack_1b0;
  param_1[0xd] = local_198;
  param_1[0xc] = uStack_1a0;
  param_1[0xf] = local_188;
  param_1[0xe] = uStack_190;
  param_1[1] = uStack_1f8;
  *param_1 = local_200;
  param_1[3] = local_1e8;
  param_1[2] = uStack_1f0;
  param_1[5] = local_1d8;
  param_1[4] = uStack_1e0;
  param_1[7] = local_1c8;
  param_1[6] = CONCAT71(uStack_1cf,local_1d0);
  return;
}

