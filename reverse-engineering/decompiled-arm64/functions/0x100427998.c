// rea decompile_all
// name: FUN_100427998
// address: 0x100427998
// body: available
// range: 0x100427998-0x100427c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100427998(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined1 uStack_1d0;
  undefined8 uStack_1cf;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined1 uStack_170;
  ulong uStack_16f;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 local_67;
  undefined1 uStack_60;
  ulong uStack_5f;
  
  puVar2 = &local_220;
  uStack_100 = param_2[1];
  local_108 = *param_2;
  uStack_f0 = param_2[3];
  local_f8 = param_2[2];
  uStack_5f = *(ulong *)((long)param_2 + 0x51);
  uStack_60 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x49) >> 0x38);
  uStack_e0 = param_2[5];
  local_e8 = param_2[4];
  uStack_78 = param_2[7];
  uStack_80 = param_2[6];
  uStack_70 = param_2[8];
  uStack_68 = (undefined1)param_2[9];
  local_67 = (undefined7)((ulong)param_2[9] >> 8);
  local_b0 = local_108;
  uStack_a8 = uStack_100;
  local_a0 = local_f8;
  uStack_98 = uStack_f0;
  local_90 = local_e8;
  uStack_88 = uStack_e0;
  if ((uStack_5f & 0x100000000000000) == 0) {
    FUN_10043b0c0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*param_1);
    puVar1 = extraout_x8_00;
    FUN_10033af88();
  }
  else {
    uStack_198 = param_2[5];
    local_1a0 = param_2[4];
    uStack_188 = param_2[7];
    uStack_190 = param_2[6];
    uStack_c0 = param_2[9];
    local_180 = param_2[8];
    local_b8 = param_2[10];
    uStack_178 = (undefined1)uStack_c0;
    uStack_16f = *(undefined8 *)((long)param_2 + 0x51);
    uStack_177 = (undefined7)*(undefined8 *)((long)param_2 + 0x49);
    uStack_170 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x49) >> 0x38);
    uStack_1b8 = param_2[1];
    local_1c0 = *param_2;
    uStack_1a8 = param_2[3];
    local_1b0 = param_2[2];
    puVar1 = &local_1c0;
    local_d8 = uStack_190;
    uStack_d0 = uStack_188;
    local_c8 = local_180;
    FUN_100279fb4();
    FUN_10043b0a8();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
    FUN_10033af88(extraout_x8);
    puVar1 = &local_b0;
    FUN_10036ff50();
  }
  uStack_218 = param_2[0xd];
  local_220 = param_2[0xc];
  uStack_208 = param_2[0xf];
  local_210 = param_2[0xe];
  uStack_16f = *(ulong *)((long)param_2 + 0xb1);
  uStack_170 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0xa9) >> 0x38);
  uStack_1f8 = param_2[0x11];
  local_200 = param_2[0x10];
  uStack_188 = param_2[0x13];
  uStack_190 = param_2[0x12];
  local_180 = param_2[0x14];
  uStack_178 = (undefined1)param_2[0x15];
  uStack_177 = (undefined7)((ulong)param_2[0x15] >> 8);
  local_1c0 = local_220;
  uStack_1b8 = uStack_218;
  local_1b0 = local_210;
  uStack_1a8 = uStack_208;
  local_1a0 = local_200;
  uStack_198 = uStack_1f8;
  if ((uStack_16f & 0x100000000000000) == 0) {
    FUN_10043b0c0();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
    FUN_10033af88(extraout_x8_02);
  }
  else {
    uStack_128 = param_2[0x13];
    local_130 = param_2[0x12];
    uStack_1e8 = param_2[0x13];
    uStack_1f0 = param_2[0x12];
    uStack_118 = param_2[0x15];
    uStack_120 = param_2[0x14];
    local_110 = param_2[0x16];
    local_1e0 = param_2[0x14];
    uStack_1d8 = (undefined1)param_2[0x15];
    uStack_1cf = *(undefined8 *)((long)param_2 + 0xb1);
    uStack_1d7 = (undefined7)*(undefined8 *)((long)param_2 + 0xa9);
    uStack_1d0 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0xa9) >> 0x38);
    local_220 = param_2[0xc];
    uStack_218 = param_2[0xd];
    local_210 = param_2[0xe];
    uStack_208 = param_2[0xf];
    local_200 = param_2[0x10];
    uStack_1f8 = param_2[0x11];
    local_160 = local_1c0;
    uStack_158 = uStack_1b8;
    local_150 = local_1b0;
    uStack_148 = uStack_1a8;
    local_140 = local_1a0;
    uStack_138 = uStack_198;
    FUN_100279fb4();
    FUN_10043b0a8();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
    FUN_10033af88(extraout_x8_01);
    FUN_10036ff50(&local_1c0);
  }
  return;
}

