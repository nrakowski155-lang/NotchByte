// rea decompile_all
// name: FUN_1003a41c4
// address: 0x1003a41c4
// body: available
// range: 0x1003a41c4-0x1003a46a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003a41c4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long unaff_x21;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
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
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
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
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = param_2;
  FUN_10043af40();
  FUN_1003c6984(&local_2d0,param_2,*puVar1,*(undefined1 *)(puVar1 + 1));
  if (unaff_x21 != 0) {
    return;
  }
  uStack_248 = uStack_2c8;
  local_250 = local_2d0;
  uStack_238 = uStack_2b8;
  uStack_240 = uStack_2c0;
  uStack_228 = uStack_2a8;
  local_230 = local_2b0;
  uStack_218 = uStack_298;
  uStack_220 = uStack_2a0;
  FUN_10026ac84(&local_250);
  if (DAT_100772dc8 != -1) {
    _swift_once(&DAT_100772dc8,FUN_10041a850);
  }
  uStack_88 = uRam0000000100783d50;
  local_90 = _DAT_100783d48;
  uStack_78 = uRam0000000100783d60;
  uStack_80 = _DAT_100783d58;
  uStack_68 = uRam0000000100783d70;
  local_70 = _DAT_100783d68;
  uStack_58 = uRam0000000100783d80;
  uStack_60 = _DAT_100783d78;
  FUN_10026ac84(&local_90);
  puVar1 = &local_90;
  FUN_100354188(puVar1,&local_250);
  FUN_10026ac50(&local_90);
  FUN_10026ac50(&local_250);
  if (((ulong)puVar1 & 1) == 0) {
    FUN_10026ac84(&local_250);
    if (DAT_100772dc0 != -1) {
      _swift_once(&DAT_100772dc0,FUN_10041a778);
    }
    uStack_c8 = uRam0000000100783d10;
    local_d0 = _DAT_100783d08;
    uStack_b8 = uRam0000000100783d20;
    uStack_c0 = _DAT_100783d18;
    uStack_a8 = uRam0000000100783d30;
    local_b0 = _DAT_100783d28;
    uStack_98 = uRam0000000100783d40;
    uStack_a0 = _DAT_100783d38;
    FUN_10026ac84(&local_d0);
    puVar1 = &local_d0;
    FUN_100354188(puVar1,&local_250);
    FUN_10026ac50(&local_d0);
    FUN_10026ac50(&local_250);
    if (((ulong)puVar1 & 1) != 0) goto LAB_1003a42d8;
    FUN_10026ac84(&local_250);
    if (DAT_100772dd8 != -1) {
      _swift_once(&DAT_100772dd8,FUN_10041aa74);
    }
    uStack_108 = uRam0000000100783dd0;
    local_110 = _DAT_100783dc8;
    uStack_f8 = uRam0000000100783de0;
    uStack_100 = _DAT_100783dd8;
    uStack_e8 = uRam0000000100783df0;
    local_f0 = _DAT_100783de8;
    uStack_d8 = uRam0000000100783e00;
    uStack_e0 = _DAT_100783df8;
    FUN_10026ac84(&local_110);
    puVar1 = &local_110;
    FUN_100354188(puVar1,&local_250);
    FUN_10026ac50(&local_110);
    FUN_10026ac50(&local_250);
    if (((ulong)puVar1 & 1) == 0) {
      FUN_10026ac84(&local_250);
      if (DAT_100772dd0 != -1) {
        _swift_once(&DAT_100772dd0,FUN_10041a99c);
      }
      uStack_148 = uRam0000000100783d90;
      local_150 = _DAT_100783d88;
      uStack_138 = uRam0000000100783da0;
      uStack_140 = _DAT_100783d98;
      uStack_128 = uRam0000000100783db0;
      local_130 = _DAT_100783da8;
      uStack_118 = uRam0000000100783dc0;
      uStack_120 = _DAT_100783db8;
      FUN_10026ac84(&local_150);
      puVar1 = &local_150;
      FUN_100354188(puVar1,&local_250);
      FUN_10026ac50(&local_150);
      FUN_10026ac50(&local_250);
      if (((ulong)puVar1 & 1) != 0) goto LAB_1003a43ac;
      FUN_10026ac84(&local_250);
      if (DAT_100772de8 != -1) {
        _swift_once(&DAT_100772de8,FUN_10041ac98);
      }
      uStack_188 = uRam0000000100783e50;
      local_190 = _DAT_100783e48;
      uStack_178 = uRam0000000100783e60;
      uStack_180 = _DAT_100783e58;
      uStack_168 = uRam0000000100783e70;
      local_170 = _DAT_100783e68;
      uStack_158 = uRam0000000100783e80;
      uStack_160 = _DAT_100783e78;
      FUN_10026ac84(&local_190);
      puVar1 = &local_190;
      FUN_100354188(puVar1,&local_250);
      FUN_10026ac50(&local_190);
      FUN_10026ac50(&local_250);
      if (((ulong)puVar1 & 1) != 0) {
LAB_1003a44c0:
        puVar1 = (undefined8 *)&DAT_100783e08;
        if (DAT_100772de0 != -1) {
          _swift_once(&DAT_100772de0,FUN_10041abc0);
          puVar1 = (undefined8 *)&DAT_100783e08;
        }
        goto LAB_1003a43b8;
      }
      FUN_10026ac84(&local_250);
      if (DAT_100772de0 != -1) {
        _swift_once(&DAT_100772de0,FUN_10041abc0);
      }
      uStack_1c8 = uRam0000000100783e10;
      local_1d0 = _DAT_100783e08;
      uStack_1b8 = uRam0000000100783e20;
      uStack_1c0 = _DAT_100783e18;
      uStack_1a8 = uRam0000000100783e30;
      local_1b0 = _DAT_100783e28;
      uStack_198 = uRam0000000100783e40;
      uStack_1a0 = _DAT_100783e38;
      FUN_10026ac84(&local_1d0);
      puVar1 = &local_1d0;
      FUN_100354188(puVar1,&local_250);
      FUN_10026ac50(&local_1d0);
      FUN_10026ac50(&local_250);
      if (((ulong)puVar1 & 1) != 0) goto LAB_1003a44c0;
      FUN_10026ac84(&local_250);
      if (DAT_100772df8 != -1) {
        _swift_once(&DAT_100772df8,FUN_10041aebc);
      }
      uStack_208 = uRam0000000100783ed0;
      local_210 = _DAT_100783ec8;
      uStack_1f8 = uRam0000000100783ee0;
      uStack_200 = _DAT_100783ed8;
      uStack_1e8 = uRam0000000100783ef0;
      local_1f0 = _DAT_100783ee8;
      uStack_1d8 = uRam0000000100783f00;
      uStack_1e0 = _DAT_100783ef8;
      FUN_10026ac84(&local_210);
      puVar1 = &local_210;
      FUN_100354188(puVar1,&local_250);
      FUN_10026ac50(&local_210);
      FUN_10026ac50(&local_250);
      if (((ulong)puVar1 & 1) == 0) {
        uStack_288 = uRam0000000100783d10;
        local_290 = _DAT_100783d08;
        uStack_278 = uRam0000000100783d20;
        uStack_280 = _DAT_100783d18;
        uStack_268 = uRam0000000100783d30;
        local_270 = _DAT_100783d28;
        uStack_258 = uRam0000000100783d40;
        uStack_260 = _DAT_100783d38;
        FUN_10026ac84(&local_250);
        FUN_10026ac84(&local_290);
        puVar1 = &local_290;
        FUN_100354188(puVar1,&local_250);
        FUN_10026ac50(&local_290);
        FUN_10026ac50(&local_250);
        local_2b0 = local_230;
        uStack_2a8 = uStack_228;
        uStack_2a0 = uStack_220;
        uStack_298 = uStack_218;
        local_2d0 = local_250;
        uStack_2c8 = uStack_248;
        uStack_2c0 = uStack_240;
        uStack_2b8 = uStack_238;
        if (((ulong)puVar1 & 1) == 0) goto LAB_1003a43e0;
      }
      if (DAT_100772df0 != -1) {
        _swift_once(&DAT_100772df0,FUN_10041ade4);
      }
      uStack_2c8 = uRam0000000100783e90;
      local_2d0 = _DAT_100783e88;
      uStack_2b8 = uRam0000000100783ea0;
      uStack_2c0 = _DAT_100783e98;
      local_2b0 = _DAT_100783ea8;
      uStack_2a8 = uRam0000000100783eb0;
      uStack_2a0 = _DAT_100783eb8;
      uStack_298 = uRam0000000100783ec0;
    }
    else {
LAB_1003a43ac:
      puVar1 = (undefined8 *)&DAT_100783d88;
      if (DAT_100772dd0 != -1) {
        _swift_once(&DAT_100772dd0,FUN_10041a99c);
      }
LAB_1003a43b8:
      uStack_2c8 = puVar1[1];
      local_2d0 = *puVar1;
      uStack_2b8 = puVar1[3];
      uStack_2c0 = puVar1[2];
      uStack_2a8 = puVar1[5];
      local_2b0 = puVar1[4];
      uStack_298 = puVar1[7];
      uStack_2a0 = puVar1[6];
    }
  }
  else {
LAB_1003a42d8:
    if (DAT_100772dc0 != -1) {
      _swift_once(&DAT_100772dc0,FUN_10041a778);
    }
    uStack_2c8 = uRam0000000100783d10;
    local_2d0 = _DAT_100783d08;
    uStack_2b8 = uRam0000000100783d20;
    uStack_2c0 = _DAT_100783d18;
    local_2b0 = _DAT_100783d28;
    uStack_2a8 = uRam0000000100783d30;
    uStack_2a0 = _DAT_100783d38;
    uStack_298 = uRam0000000100783d40;
  }
  FUN_10026ac84(&local_2d0);
  FUN_10026ac50(&local_250);
LAB_1003a43e0:
  param_1[1] = uStack_2c8;
  *param_1 = local_2d0;
  param_1[3] = uStack_2b8;
  param_1[2] = uStack_2c0;
  param_1[5] = uStack_2a8;
  param_1[4] = local_2b0;
  param_1[7] = uStack_298;
  param_1[6] = uStack_2a0;
  return;
}

