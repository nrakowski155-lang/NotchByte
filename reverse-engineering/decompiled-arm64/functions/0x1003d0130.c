// rea decompile_all
// name: FUN_1003d0130
// address: 0x1003d0130
// body: available
// range: 0x1003d0130-0x1003d0287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d0194) */

void FUN_1003d0130(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 uStack_298;
  undefined7 local_297;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined1 uStack_288;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  
  uStack_168 = param_2[5];
  local_170 = param_2[4];
  uStack_158 = param_2[7];
  uStack_160 = param_2[6];
  uStack_148 = param_2[9];
  local_150 = param_2[8];
  uStack_138 = param_2[0xb];
  uStack_140 = param_2[10];
  uStack_188 = param_2[1];
  local_190 = *param_2;
  uStack_178 = param_2[3];
  uStack_180 = param_2[2];
  puVar1 = &local_190;
  FUN_100266380();
  FUN_10043af40();
  FUN_100370098(&local_278,&local_190,*puVar1,*(undefined1 *)(puVar1 + 1));
  uStack_2a8 = uStack_1b0;
  local_2b0 = local_1b8;
  uStack_298 = (undefined1)uStack_1a0;
  local_297 = (undefined7)((ulong)uStack_1a0 >> 8);
  uStack_2a0 = uStack_1a8;
  uStack_290 = (undefined1)local_198;
  uStack_28f = (undefined7)((ulong)local_198 >> 8);
  uStack_2e8 = uStack_1f0;
  local_2f0 = local_1f8;
  uStack_2d8 = uStack_1e0;
  uStack_2e0 = uStack_1e8;
  uStack_2c8 = uStack_1d0;
  local_2d0 = local_1d8;
  uStack_2b8 = uStack_1c0;
  uStack_2c0 = uStack_1c8;
  uStack_328 = uStack_230;
  local_330 = local_238;
  uStack_318 = uStack_220;
  uStack_320 = uStack_228;
  uStack_308 = uStack_210;
  local_310 = local_218;
  uStack_2f8 = uStack_200;
  uStack_300 = uStack_208;
  uStack_368 = uStack_270;
  local_370 = local_278;
  uStack_358 = uStack_260;
  uStack_360 = uStack_268;
  uStack_348 = uStack_250;
  local_350 = local_258;
  uStack_338 = uStack_240;
  uStack_340 = uStack_248;
  FUN_1003d0c78(&local_370);
  param_1[0x19] = uStack_2a8;
  param_1[0x18] = local_2b0;
  param_1[0x1b] = CONCAT71(local_297,uStack_298);
  param_1[0x1a] = uStack_2a0;
  *(ulong *)((long)param_1 + 0xe1) = CONCAT17(uStack_288,uStack_28f);
  *(ulong *)((long)param_1 + 0xd9) = CONCAT17(uStack_290,local_297);
  param_1[0x11] = uStack_2e8;
  param_1[0x10] = local_2f0;
  param_1[0x13] = uStack_2d8;
  param_1[0x12] = uStack_2e0;
  param_1[0x15] = uStack_2c8;
  param_1[0x14] = local_2d0;
  param_1[0x17] = uStack_2b8;
  param_1[0x16] = uStack_2c0;
  param_1[9] = uStack_328;
  param_1[8] = local_330;
  param_1[0xb] = uStack_318;
  param_1[10] = uStack_320;
  param_1[0xd] = uStack_308;
  param_1[0xc] = local_310;
  param_1[0xf] = uStack_2f8;
  param_1[0xe] = uStack_300;
  param_1[1] = uStack_368;
  *param_1 = local_370;
  param_1[3] = uStack_358;
  param_1[2] = uStack_360;
  param_1[5] = uStack_348;
  param_1[4] = local_350;
  param_1[7] = uStack_338;
  param_1[6] = uStack_340;
  return;
}

