// rea decompile_all
// name: FUN_1003c187c
// address: 0x1003c187c
// body: available
// range: 0x1003c187c-0x1003c1ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c187c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 extraout_x8;
  long unaff_x21;
  undefined1 auStack_370 [16];
  undefined8 *local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  long lStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  long lStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  long local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  undefined8 local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  uStack_f8 = param_2[0xd];
  local_100 = param_2[0xc];
  uStack_e8 = param_2[0xf];
  uStack_f0 = param_2[0xe];
  uStack_d8 = param_2[0x11];
  local_e0 = param_2[0x10];
  uStack_c8 = param_2[0x13];
  uStack_d0 = param_2[0x12];
  uStack_138 = param_2[5];
  local_140 = param_2[4];
  uStack_128 = param_2[7];
  uStack_130 = param_2[6];
  uStack_118 = param_2[9];
  local_120 = param_2[8];
  uStack_108 = param_2[0xb];
  uStack_110 = param_2[10];
  uStack_158 = param_2[1];
  local_160 = *param_2;
  uStack_148 = param_2[3];
  uStack_150 = param_2[2];
  puVar1 = &local_160;
  FUN_1003a5030();
  FUN_10043af40();
  FUN_1003bfdb8(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_160);
  if (unaff_x21 != 0) {
    FUN_1003a4fc8(&local_160);
    return;
  }
  FUN_1003a4fc8(&local_160);
  uStack_188 = param_2[0x1d];
  local_190 = param_2[0x1c];
  uStack_178 = param_2[0x1f];
  uStack_180 = param_2[0x1e];
  local_170 = *(undefined1 *)(param_2 + 0x20);
  uStack_1c8 = param_2[0x15];
  local_1d0 = param_2[0x14];
  uStack_1b8 = param_2[0x17];
  uStack_1c0 = param_2[0x16];
  uStack_1a8 = param_2[0x19];
  local_1b0 = param_2[0x18];
  local_198 = param_2[0x1b];
  uStack_1a0 = param_2[0x1a];
  uVar2 = 0;
  if (local_198 != 0) {
    if (local_198 != 1) {
      uStack_b8 = param_2[0x15];
      local_c0 = param_2[0x14];
      uStack_a8 = param_2[0x17];
      uStack_b0 = param_2[0x16];
      uStack_98 = param_2[0x19];
      local_a0 = param_2[0x18];
      local_60 = *(undefined1 *)(param_2 + 0x20);
      local_90 = param_2[0x1a];
      uStack_78 = param_2[0x1d];
      local_80 = param_2[0x1c];
      uStack_68 = param_2[0x1f];
      uStack_70 = param_2[0x1e];
      lStack_88 = local_198;
      FUN_100034a20(&local_1d0,FUN_10035175c);
      FUN_1003c2434(1,2,1,param_1,&local_c0);
      FUN_100034a20(&local_1d0,FUN_100351870);
      goto LAB_1003c197c;
    }
    uVar2 = 2;
  }
  FUN_10041c298(uVar2,2,0,param_1);
LAB_1003c197c:
  local_1e0 = param_2[0x2b];
  uStack_208 = param_2[0x26];
  local_210 = param_2[0x25];
  uStack_1f8 = param_2[0x28];
  uStack_200 = param_2[0x27];
  uStack_1e8 = param_2[0x2a];
  local_1f0 = param_2[0x29];
  uStack_228 = param_2[0x22];
  local_230 = param_2[0x21];
  uStack_218 = param_2[0x24];
  uStack_220 = param_2[0x23];
  puVar1 = &local_230;
  FUN_100279fb4();
  FUN_10043b0a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
  local_360 = &local_230;
  FUN_10033af88(extraout_x8);
  FUN_100279f8c(&local_230);
  uStack_268 = param_2[0x31];
  local_270 = param_2[0x30];
  local_258 = param_2[0x33];
  uStack_260 = param_2[0x32];
  uStack_248 = param_2[0x35];
  local_250 = param_2[0x34];
  local_240 = param_2[0x36];
  uStack_288 = param_2[0x2d];
  local_290 = param_2[0x2c];
  uStack_278 = param_2[0x2f];
  uStack_280 = param_2[0x2e];
  if (local_258 != 0) {
    uStack_348 = param_2[0x2d];
    local_350 = param_2[0x2c];
    uStack_338 = param_2[0x2f];
    uStack_340 = param_2[0x2e];
    uStack_328 = param_2[0x31];
    local_330 = param_2[0x30];
    local_320 = param_2[0x32];
    uStack_308 = param_2[0x35];
    local_310 = param_2[0x34];
    local_300 = param_2[0x36];
    lStack_318 = local_258;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uStack_2c8 = uStack_268;
    local_2d0 = local_270;
    lStack_2b8 = local_258;
    uStack_2c0 = uStack_260;
    uStack_2a8 = uStack_248;
    local_2b0 = local_250;
    local_2a0 = local_240;
    uStack_2e8 = uStack_288;
    local_2f0 = local_290;
    uStack_2d8 = uStack_278;
    uStack_2e0 = uStack_280;
    local_360 = &local_350;
    FUN_100279fb4(&local_2f0);
    FUN_1004549bc(0,2,1,FUN_1003c3d18,auStack_370);
    FUN_100279f8c(&local_290);
  }
  if (param_2[0x37] != 0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10033af88(1,2,1,param_1,FUN_1003c3d00);
  }
  return;
}

