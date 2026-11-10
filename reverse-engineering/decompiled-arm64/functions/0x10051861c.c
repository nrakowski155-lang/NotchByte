// rea decompile_all
// name: FUN_10051861c
// address: 0x10051861c
// body: available
// range: 0x10051861c-0x10051889f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051861c(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                  long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                  long param_13,long param_14,long param_15,long param_16,long param_17,
                  long param_18,long param_19,undefined1 param_20,undefined4 param_21,long param_22,
                  byte param_23,undefined4 param_24,long param_25,undefined4 param_26,
                  undefined4 param_27,long param_28,undefined1 param_29)

{
  long lVar1;
  long lVar2;
  long local_248;
  long lStack_240;
  long local_238;
  long lStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long lStack_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  long lStack_1c0;
  byte local_1b8;
  undefined7 uStack_1b7;
  long local_1b0;
  long local_1a8;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  long local_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  long local_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  long local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  undefined1 local_e8;
  long local_e0;
  byte local_d8;
  long local_d0;
  long lStack_c8;
  undefined1 local_c0;
  long local_b8;
  long local_a8;
  undefined1 local_a0;
  long local_98;
  long lStack_90;
  
  lVar1 = 0;
  FUN_100517c54();
  lVar2 = lVar1;
  _swift_allocObject();
  *(undefined1 *)(lVar2 + 0x10) = 0;
  local_248 = lVar2;
  SwiftUI::State::init(&local_168,&local_248,lVar1);
  local_1b8 = param_23 & 1;
  local_208 = param_17;
  lStack_200 = param_18;
  local_1f8 = param_19;
  lStack_1f0 = param_28;
  local_1e8 = param_13;
  lStack_1e0 = param_14;
  local_1d8 = param_15;
  lStack_1d0 = param_16;
  local_1c8 = param_20;
  lStack_1c0 = param_22;
  uStack_1a0 = (undefined1)param_26;
  local_198 = param_25;
  local_190 = param_26._1_1_;
  uStack_180 = param_29;
  local_178 = local_168;
  lStack_170 = lStack_160;
  local_128 = param_17;
  lStack_120 = param_18;
  local_118 = param_19;
  lStack_110 = param_28;
  local_108 = param_13;
  lStack_100 = param_14;
  local_f8 = param_15;
  lStack_f0 = param_16;
  local_e8 = param_20;
  local_e0 = param_22;
  local_c0 = (undefined1)param_26;
  local_b8 = param_25;
  local_a0 = param_29;
  local_98 = local_168;
  lStack_90 = lStack_160;
  local_248 = param_5;
  lStack_240 = param_6;
  local_238 = param_7;
  lStack_230 = param_8;
  local_228 = param_9;
  lStack_220 = param_10;
  local_218 = param_11;
  lStack_210 = param_12;
  local_1b0 = param_2;
  local_1a8 = param_3;
  local_188 = param_4;
  local_168 = param_5;
  lStack_160 = param_6;
  local_158 = param_7;
  lStack_150 = param_8;
  local_148 = param_9;
  lStack_140 = param_10;
  local_138 = param_11;
  lStack_130 = param_12;
  local_d8 = local_1b8;
  local_d0 = param_2;
  lStack_c8 = param_3;
  local_a8 = param_4;
  FUN_10051840c(&local_248);
  FUN_100518538(&local_168);
  param_1[0x15] = CONCAT71(uStack_19f,uStack_1a0);
  param_1[0x14] = local_1a8;
  param_1[0x17] = CONCAT71(uStack_18f,local_190);
  param_1[0x16] = local_198;
  param_1[0x19] = CONCAT71(uStack_17f,uStack_180);
  param_1[0x18] = local_188;
  param_1[0x1b] = lStack_170;
  param_1[0x1a] = local_178;
  param_1[0xd] = lStack_1e0;
  param_1[0xc] = local_1e8;
  param_1[0xf] = lStack_1d0;
  param_1[0xe] = local_1d8;
  param_1[0x11] = lStack_1c0;
  param_1[0x10] = CONCAT71(uStack_1c7,local_1c8);
  param_1[0x13] = local_1b0;
  param_1[0x12] = CONCAT71(uStack_1b7,local_1b8);
  param_1[5] = lStack_220;
  param_1[4] = local_228;
  param_1[7] = lStack_210;
  param_1[6] = local_218;
  param_1[9] = lStack_200;
  param_1[8] = local_208;
  param_1[0xb] = lStack_1f0;
  param_1[10] = local_1f8;
  param_1[1] = lStack_240;
  *param_1 = local_248;
  param_1[3] = lStack_230;
  param_1[2] = local_238;
  return;
}

