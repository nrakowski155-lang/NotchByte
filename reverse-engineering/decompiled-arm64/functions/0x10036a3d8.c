// rea decompile_all
// name: FUN_10036a3d8
// address: 0x10036a3d8
// body: available
// range: 0x10036a3d8-0x10036a54f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036a3d8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  byte local_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined1 uStack_128;
  undefined8 uStack_127;
  undefined8 local_11f;
  undefined8 uStack_117;
  undefined8 local_10f;
  undefined8 uStack_107;
  undefined8 local_ff;
  undefined8 uStack_f7;
  undefined8 local_ef;
  undefined7 uStack_e7;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined1 uStack_49;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined1 uStack_39;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined1 uStack_29;
  undefined7 uStack_28;
  
  uStack_1b0 = param_5[1];
  local_1b8 = *param_5;
  uStack_1a0 = param_5[3];
  local_1a8 = param_5[2];
  uStack_190 = param_5[5];
  local_198 = param_5[4];
  uStack_180 = param_5[7];
  local_188 = param_5[6];
  uStack_c8 = param_5[1];
  local_d0 = *param_5;
  uStack_b8 = param_5[3];
  uStack_c0 = param_5[2];
  uStack_a8 = param_5[5];
  local_b0 = param_5[4];
  uStack_1f8 = param_3[1];
  uStack_200 = *param_3;
  uStack_1e8 = param_3[3];
  uStack_1f0 = param_3[2];
  uStack_1d8 = param_3[5];
  local_1e0 = param_3[4];
  local_1c8 = param_3[7];
  uStack_1d0 = param_3[6];
  uStack_140 = param_2[1];
  local_148 = *param_2;
  local_218 = param_2[3];
  uStack_220 = param_2[2];
  local_138 = param_2[2];
  uStack_130 = (undefined1)param_2[3];
  uStack_127 = *(undefined8 *)((long)param_2 + 0x21);
  uStack_12f = (undefined7)*(undefined8 *)((long)param_2 + 0x19);
  uStack_128 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x19) >> 0x38);
  uStack_59 = (undefined1)param_3[1];
  uStack_58 = (undefined7)((ulong)param_3[1] >> 8);
  local_61 = (undefined1)*param_3;
  uStack_60 = (undefined7)((ulong)*param_3 >> 8);
  uStack_210 = param_2[4];
  local_208 = *(byte *)(param_2 + 5) & 1;
  local_238 = 3;
  if ((*(byte *)(param_2 + 5) & 1) == 0) {
    local_238 = 1;
  }
  uStack_49 = (undefined1)param_3[3];
  uStack_48 = (undefined7)((ulong)param_3[3] >> 8);
  local_51 = (undefined1)param_3[2];
  uStack_50 = (undefined7)((ulong)param_3[2] >> 8);
  uStack_228 = param_2[1];
  uStack_230 = *param_2;
  uStack_39 = (undefined1)param_3[5];
  uStack_38 = (undefined7)((ulong)param_3[5] >> 8);
  local_41 = (undefined1)param_3[4];
  uStack_40 = (undefined7)((ulong)param_3[4] >> 8);
  uStack_29 = (undefined1)param_3[7];
  uStack_28 = (undefined7)((ulong)param_3[7] >> 8);
  local_31 = (undefined1)param_3[6];
  uStack_30 = (undefined7)((ulong)param_3[6] >> 8);
  uStack_98 = param_5[7];
  uStack_a0 = param_5[6];
  local_158 = param_10;
  uStack_117 = CONCAT17(uStack_59,uStack_60);
  local_11f = CONCAT17(local_61,uStack_68);
  uStack_107 = CONCAT17(uStack_49,uStack_50);
  local_10f = CONCAT17(local_51,uStack_58);
  uStack_f7 = CONCAT17(uStack_39,uStack_40);
  local_ff = CONCAT17(local_41,uStack_48);
  local_ef = CONCAT17(local_31,uStack_38);
  uStack_e7 = uStack_30;
  uStack_e0 = uStack_29;
  local_70 = param_10;
  uStack_1c0 = param_4;
  local_178 = param_6;
  uStack_170 = param_7;
  local_168 = param_8;
  uStack_160 = param_9;
  uStack_150 = local_238;
  uStack_df = uStack_28;
  uStack_d8 = param_4;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  FUN_1003417c8(&local_238);
  FUN_10034188c(&uStack_150);
  param_1[0x19] = uStack_170;
  param_1[0x18] = local_178;
  param_1[0x1b] = uStack_160;
  param_1[0x1a] = local_168;
  param_1[0x1c] = local_158;
  param_1[0x11] = uStack_1b0;
  param_1[0x10] = local_1b8;
  param_1[0x13] = uStack_1a0;
  param_1[0x12] = local_1a8;
  param_1[0x15] = uStack_190;
  param_1[0x14] = local_198;
  param_1[0x17] = uStack_180;
  param_1[0x16] = local_188;
  param_1[9] = uStack_1f0;
  param_1[8] = uStack_1f8;
  param_1[0xb] = local_1e0;
  param_1[10] = uStack_1e8;
  param_1[0xd] = uStack_1d0;
  param_1[0xc] = uStack_1d8;
  param_1[0xf] = uStack_1c0;
  param_1[0xe] = local_1c8;
  param_1[1] = uStack_230;
  *param_1 = local_238;
  param_1[3] = uStack_220;
  param_1[2] = uStack_228;
  param_1[5] = uStack_210;
  param_1[4] = local_218;
  param_1[7] = uStack_200;
  param_1[6] = CONCAT71(uStack_207,local_208);
  return;
}

