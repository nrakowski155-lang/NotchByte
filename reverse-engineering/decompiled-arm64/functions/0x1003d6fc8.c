// rea decompile_all
// name: FUN_1003d6fc8
// address: 0x1003d6fc8
// body: available
// range: 0x1003d6fc8-0x1003d7373 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d6fc8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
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
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  uStack_58 = param_2[3];
  uStack_60 = param_2[2];
  uStack_48 = param_2[5];
  local_50 = param_2[4];
  uStack_38 = param_2[7];
  uStack_40 = param_2[6];
  FUN_10026ac84();
  if (DAT_100772d80 != -1) {
    _swift_once(&DAT_100772d80,FUN_10041a01c);
  }
  uStack_e8 = uRam0000000100783b10;
  local_f0 = _DAT_100783b08;
  uStack_d8 = uRam0000000100783b20;
  uStack_e0 = _DAT_100783b18;
  uStack_c8 = uRam0000000100783b30;
  local_d0 = _DAT_100783b28;
  uStack_b8 = uRam0000000100783b40;
  uStack_c0 = _DAT_100783b38;
  FUN_10026ac84(&local_f0);
  puVar1 = &local_f0;
  FUN_100354188(puVar1,param_2);
  FUN_10026ac50(&local_f0);
  FUN_10026ac50(param_2);
  if (((ulong)puVar1 & 1) == 0) {
    FUN_10026ac84(param_2);
    if (DAT_100772d90 != -1) {
      _swift_once(&DAT_100772d90,FUN_10041a214);
    }
    uStack_128 = uRam0000000100783b90;
    local_130 = _DAT_100783b88;
    uStack_118 = uRam0000000100783ba0;
    uStack_120 = _DAT_100783b98;
    uStack_108 = uRam0000000100783bb0;
    local_110 = _DAT_100783ba8;
    uStack_f8 = uRam0000000100783bc0;
    uStack_100 = _DAT_100783bb8;
    FUN_10026ac84(&local_130);
    puVar1 = &local_130;
    FUN_100354188(puVar1,param_2);
    FUN_10026ac50(&local_130);
    FUN_10026ac50(param_2);
    if (((ulong)puVar1 & 1) == 0) {
      FUN_10026ac84(param_2);
      if (DAT_100772da0 != -1) {
        _swift_once(&DAT_100772da0,FUN_10041a3e0);
      }
      uStack_168 = uRam0000000100783c10;
      local_170 = _DAT_100783c08;
      uStack_158 = uRam0000000100783c20;
      uStack_160 = _DAT_100783c18;
      uStack_148 = uRam0000000100783c30;
      local_150 = _DAT_100783c28;
      uStack_138 = uRam0000000100783c40;
      uStack_140 = _DAT_100783c38;
      FUN_10026ac84(&local_170);
      puVar1 = &local_170;
      FUN_100354188(puVar1,param_2);
      FUN_10026ac50(&local_170);
      FUN_10026ac50(param_2);
      if (((ulong)puVar1 & 1) == 0) {
        FUN_10026ac84(param_2);
        if (DAT_100772db0 != -1) {
          _swift_once(&DAT_100772db0,FUN_10041a5ac);
        }
        uStack_1a8 = uRam0000000100783c90;
        local_1b0 = _DAT_100783c88;
        uStack_198 = uRam0000000100783ca0;
        uStack_1a0 = _DAT_100783c98;
        uStack_188 = uRam0000000100783cb0;
        local_190 = _DAT_100783ca8;
        uStack_178 = uRam0000000100783cc0;
        uStack_180 = _DAT_100783cb8;
        FUN_10026ac84(&local_1b0);
        puVar1 = &local_1b0;
        FUN_100354188(puVar1,param_2);
        FUN_10026ac50(&local_1b0);
        FUN_10026ac50(param_2);
        if (((ulong)puVar1 & 1) == 0) {
          uStack_a8 = uStack_68;
          local_b0 = local_70;
          uStack_98 = uStack_58;
          uStack_a0 = uStack_60;
          local_110 = local_50;
          uStack_108 = uStack_48;
          uStack_100 = uStack_40;
          uStack_f8 = uStack_38;
        }
        else {
          if (DAT_100772da8 != -1) {
            _swift_once(&DAT_100772da8,FUN_10041a48c);
          }
          uStack_1e8 = uRam0000000100783c50;
          local_1f0 = _DAT_100783c48;
          uStack_1d8 = uRam0000000100783c60;
          uStack_1e0 = _DAT_100783c58;
          uStack_1c8 = uRam0000000100783c70;
          local_1d0 = _DAT_100783c68;
          uStack_1b8 = uRam0000000100783c80;
          uStack_1c0 = _DAT_100783c78;
          FUN_10026ac84(&local_1f0);
          FUN_10026ac50(param_2);
          uStack_a8 = uStack_1e8;
          local_b0 = local_1f0;
          uStack_98 = uStack_1d8;
          uStack_a0 = uStack_1e0;
          local_110 = local_1d0;
          uStack_108 = uStack_1c8;
          uStack_100 = uStack_1c0;
          uStack_f8 = uStack_1b8;
        }
      }
      else {
        if (DAT_100772d98 != -1) {
          _swift_once(&DAT_100772d98,FUN_10041a2c0);
        }
        uStack_1a8 = uRam0000000100783bd0;
        local_1b0 = _DAT_100783bc8;
        uStack_198 = uRam0000000100783be0;
        uStack_1a0 = _DAT_100783bd8;
        uStack_188 = uRam0000000100783bf0;
        local_190 = _DAT_100783be8;
        uStack_178 = uRam0000000100783c00;
        uStack_180 = _DAT_100783bf8;
        FUN_10026ac84(&local_1b0);
        FUN_10026ac50(param_2);
        uStack_a8 = uStack_1a8;
        local_b0 = local_1b0;
        uStack_98 = uStack_198;
        uStack_a0 = uStack_1a0;
        local_110 = local_190;
        uStack_108 = uStack_188;
        uStack_100 = uStack_180;
        uStack_f8 = uStack_178;
      }
    }
    else {
      if (DAT_100772d88 != -1) {
        _swift_once(&DAT_100772d88,FUN_10041a0f4);
      }
      uStack_168 = uRam0000000100783b50;
      local_170 = _DAT_100783b48;
      uStack_158 = uRam0000000100783b60;
      uStack_160 = _DAT_100783b58;
      uStack_148 = uRam0000000100783b70;
      local_150 = _DAT_100783b68;
      uStack_138 = uRam0000000100783b80;
      uStack_140 = _DAT_100783b78;
      FUN_10026ac84(&local_170);
      FUN_10026ac50(param_2);
      uStack_a8 = uStack_168;
      local_b0 = local_170;
      uStack_98 = uStack_158;
      uStack_a0 = uStack_160;
      local_110 = local_150;
      uStack_108 = uStack_148;
      uStack_100 = uStack_140;
      uStack_f8 = uStack_138;
    }
  }
  else {
    if (DAT_100772d78 != -1) {
      _swift_once(&DAT_100772d78,FUN_100419ed0);
    }
    uStack_128 = uRam0000000100783ad0;
    local_130 = _DAT_100783ac8;
    uStack_118 = uRam0000000100783ae0;
    uStack_120 = _DAT_100783ad8;
    uStack_108 = uRam0000000100783af0;
    local_110 = _DAT_100783ae8;
    uStack_f8 = uRam0000000100783b00;
    uStack_100 = _DAT_100783af8;
    FUN_10026ac84(&local_130);
    FUN_10026ac50(param_2);
    uStack_a8 = uStack_128;
    local_b0 = local_130;
    uStack_98 = uStack_118;
    uStack_a0 = uStack_120;
  }
  param_1[1] = uStack_a8;
  *param_1 = local_b0;
  param_1[3] = uStack_98;
  param_1[2] = uStack_a0;
  param_1[5] = uStack_108;
  param_1[4] = local_110;
  param_1[7] = uStack_f8;
  param_1[6] = uStack_100;
  return;
}

