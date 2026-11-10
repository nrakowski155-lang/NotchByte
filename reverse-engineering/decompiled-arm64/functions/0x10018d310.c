// rea decompile_all
// name: FUN_10018d310
// address: 0x10018d310
// body: available
// range: 0x10018d310-0x10018d42b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018d310(undefined8 *param_1,VerticalAlignment param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  VerticalAlignment VVar5;
  undefined8 *unaff_x20;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined7 uStack_1b0;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 local_199;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 uStack_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined7 uStack_178;
  undefined1 uStack_171;
  undefined7 uStack_170;
  undefined1 local_169;
  undefined7 uStack_168;
  undefined1 uStack_161;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  undefined1 uStack_151;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 uStack_141;
  undefined1 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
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
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = *unaff_x20;
  uVar3 = unaff_x20[1];
  uVar2 = unaff_x20[2];
  uVar4 = unaff_x20[3];
  VVar5 = SwiftUI::VerticalAlignment::get_top(param_2);
  local_138 = 0;
  FUN_10018cf58(&local_220,uVar1,uVar3,uVar2,uVar4);
  uStack_e8 = uStack_1d8;
  local_f0 = local_1e0;
  uStack_d8 = uStack_1c8;
  uStack_e0 = uStack_1d0;
  uStack_c8 = uStack_1b8;
  local_d0 = local_1c0;
  uStack_128 = uStack_218;
  local_130 = local_220;
  uStack_118 = uStack_208;
  uStack_120 = uStack_210;
  uStack_108 = uStack_1f8;
  local_110 = local_200;
  uStack_f8 = uStack_1e8;
  uStack_100 = uStack_1f0;
  uStack_b8 = uStack_218;
  local_c0 = local_220;
  uStack_a8 = uStack_208;
  uStack_b0 = uStack_210;
  uStack_98 = uStack_1f8;
  local_a0 = local_200;
  uStack_88 = uStack_1e8;
  uStack_90 = uStack_1f0;
  uStack_78 = uStack_1d8;
  local_80 = local_1e0;
  uStack_68 = uStack_1c8;
  uStack_70 = uStack_1d0;
  uStack_58 = uStack_1b8;
  local_60 = local_1c0;
  FUN_10018eaf0(&local_130);
  FUN_10018eb60(&local_c0);
  uStack_171 = (undefined1)uStack_f8;
  uStack_170 = (undefined7)((ulong)uStack_f8 >> 8);
  local_179 = (undefined1)uStack_100;
  uStack_178 = (undefined7)((ulong)uStack_100 >> 8);
  uStack_161 = (undefined1)uStack_e8;
  uStack_160 = (undefined7)((ulong)uStack_e8 >> 8);
  local_169 = (undefined1)local_f0;
  uStack_168 = (undefined7)((ulong)local_f0 >> 8);
  uStack_151 = (undefined1)uStack_d8;
  uStack_150 = (undefined7)((ulong)uStack_d8 >> 8);
  local_159 = (undefined1)uStack_e0;
  uStack_158 = (undefined7)((ulong)uStack_e0 >> 8);
  uStack_141 = (undefined1)uStack_c8;
  local_149 = (undefined1)local_d0;
  uStack_148 = (undefined7)((ulong)local_d0 >> 8);
  uStack_1a1 = (undefined1)uStack_128;
  uStack_1a0 = (undefined7)((ulong)uStack_128 >> 8);
  local_1a9 = (undefined1)local_130;
  uStack_1a8 = (undefined7)((ulong)local_130 >> 8);
  uStack_191 = (undefined1)uStack_118;
  uStack_190 = (undefined7)((ulong)uStack_118 >> 8);
  local_199 = (undefined1)uStack_120;
  uStack_198 = (undefined7)((ulong)uStack_120 >> 8);
  uStack_181 = (undefined1)uStack_108;
  uStack_180 = (undefined7)((ulong)uStack_108 >> 8);
  local_189 = (undefined1)local_110;
  uStack_188 = (undefined7)((ulong)local_110 >> 8);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_161,uStack_168);
  *(ulong *)((long)param_1 + 0x51) = CONCAT17(local_169,uStack_170);
  *(ulong *)((long)param_1 + 0x69) = CONCAT17(uStack_151,uStack_158);
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(local_159,uStack_160);
  *(ulong *)((long)param_1 + 0x79) = CONCAT17(uStack_141,uStack_148);
  *(ulong *)((long)param_1 + 0x71) = CONCAT17(local_149,uStack_150);
  *(ulong *)((long)param_1 + 0x19) = CONCAT17(uStack_1a1,uStack_1a8);
  *(ulong *)((long)param_1 + 0x11) = CONCAT17(local_1a9,uStack_1b0);
  *(ulong *)((long)param_1 + 0x29) = CONCAT17(uStack_191,uStack_198);
  *(ulong *)((long)param_1 + 0x21) = CONCAT17(local_199,uStack_1a0);
  *(ulong *)((long)param_1 + 0x39) = CONCAT17(uStack_181,uStack_188);
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(local_189,uStack_190);
  *param_1 = VVar5.unknown;
  param_1[1] = 0x4020000000000000;
  *(undefined1 *)(param_1 + 2) = local_138;
  param_1[0x10] = uStack_c8;
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_171,uStack_178);
  *(ulong *)((long)param_1 + 0x41) = CONCAT17(local_179,uStack_180);
  return;
}

