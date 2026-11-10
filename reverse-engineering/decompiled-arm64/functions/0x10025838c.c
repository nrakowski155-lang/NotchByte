// rea decompile_all
// name: FUN_10025838c
// address: 0x10025838c
// body: available
// range: 0x10025838c-0x1002586cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025838c(long param_1,ulong param_2,undefined1 *param_3,long param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long unaff_x20;
  long lVar3;
  undefined1 auStack_328 [24];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_218 [24];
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
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  byte local_140;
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
  byte local_70;
  
  if (param_2 != 0) {
    _swift_beginAccess(unaff_x20 + 0x70,auStack_328,0,0);
    lVar3 = *(long *)(unaff_x20 + 0x70);
    if (*(long *)(lVar3 + 0x10) == 0) {
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      uStack_178 = 0;
      local_180 = 0;
      uStack_168 = 0;
      uStack_170 = 0;
      uStack_198 = 0;
      local_1a0 = 0;
      uStack_188 = 0;
      uStack_190 = 0;
      uStack_1b8 = 0;
      local_1c0 = 0;
      uStack_1a8 = 0;
      uStack_1b0 = 0;
      uStack_1d8 = 0;
      local_1e0 = 0;
      uStack_1c8 = 0;
      uStack_1d0 = 0;
      uStack_1f8 = 0;
      local_200 = 0;
      uStack_1e8 = 0;
      uStack_1f0 = 0;
      local_140 = 0xff;
    }
    else {
      _swift_bridgeObjectRetain(param_2);
      _swift_bridgeObjectRetain(lVar3);
      uVar2 = param_2;
      FUN_10000ea44(param_1);
      if ((uVar2 & 1) == 0) {
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        uStack_170 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        uStack_1b0 = 0;
        uStack_1d8 = 0;
        local_1e0 = 0;
        uStack_1c8 = 0;
        uStack_1d0 = 0;
        uStack_1f8 = 0;
        local_200 = 0;
        uStack_1e8 = 0;
        uStack_1f0 = 0;
        local_140 = 0xff;
      }
      else {
        FUN_100251d6c(*(long *)(lVar3 + 0x38) + param_1 * 200,&local_200);
      }
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(lVar3);
      if (local_140 != 0xff) goto LAB_1002584c8;
    }
    FUN_10024dacc(&local_200,&DAT_100770aa0);
  }
  _swift_beginAccess(unaff_x20 + 0x78,auStack_218,0,0);
  FUN_10025b12c(unaff_x20 + 0x78,&local_200);
  if (local_140 == 0xff) {
    puVar1 = &local_200;
    FUN_10024dacc(puVar1,&DAT_100770aa0);
    if (DAT_10076ece8 != -1) {
      puVar1 = &DAT_10076ece8;
      _swift_once(&DAT_10076ece8,FUN_10024e8f0);
    }
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar1,0,0);
    FUN_10024e6c8(&DAT_100783160);
    _swift_willThrow();
    return;
  }
LAB_1002584c8:
  uStack_88 = uStack_158;
  local_90 = local_160;
  uStack_78 = uStack_148;
  uStack_80 = uStack_150;
  local_70 = local_140;
  uStack_c8 = uStack_198;
  local_d0 = local_1a0;
  uStack_b8 = uStack_188;
  uStack_c0 = uStack_190;
  uStack_a8 = uStack_178;
  local_b0 = local_180;
  uStack_98 = uStack_168;
  uStack_a0 = uStack_170;
  uStack_108 = uStack_1d8;
  local_110 = local_1e0;
  uStack_f8 = uStack_1c8;
  uStack_100 = uStack_1d0;
  uStack_e8 = uStack_1b8;
  local_f0 = local_1c0;
  uStack_d8 = uStack_1a8;
  uStack_e0 = uStack_1b0;
  uStack_128 = uStack_1f8;
  local_130 = local_200;
  uStack_118 = uStack_1e8;
  uStack_120 = uStack_1f0;
  FUN_100251d6c(&local_130,&local_200);
  if ((local_140 & 1) == 0) {
    FUN_10025b86c(&local_130);
  }
  else {
    uStack_258 = uStack_178;
    local_260 = local_180;
    uStack_248 = uStack_168;
    uStack_250 = uStack_170;
    uStack_238 = uStack_158;
    local_240 = local_160;
    uStack_228 = uStack_148;
    uStack_230 = uStack_150;
    uStack_298 = uStack_1b8;
    local_2a0 = local_1c0;
    uStack_288 = uStack_1a8;
    uStack_290 = uStack_1b0;
    uStack_278 = uStack_198;
    local_280 = local_1a0;
    uStack_268 = uStack_188;
    uStack_270 = uStack_190;
    uStack_2d8 = uStack_1f8;
    local_2e0 = local_200;
    uStack_2c8 = uStack_1e8;
    uStack_2d0 = uStack_1f0;
    uStack_2b8 = uStack_1d8;
    local_2c0 = local_1e0;
    uStack_2a8 = uStack_1c8;
    uStack_2b0 = uStack_1d0;
    if (param_4 == 0) {
      param_3 = (undefined1 *)0xa;
    }
    else {
      _swift_bridgeObjectRetain(param_4);
      FUN_100248c70(param_3,param_4);
    }
    FUN_10024c3e4();
    if (param_3 == (undefined1 *)0x0) {
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,param_3,0,0);
      *(undefined8 *)(param_3 + 0x58) = 0;
      *(undefined8 *)(param_3 + 0x50) = 0;
      *(undefined8 *)(param_3 + 0x68) = 0;
      *(undefined8 *)(param_3 + 0x60) = 0;
      *(undefined8 *)(param_3 + 0x70) = 0;
      local_2f0 = 0;
      uStack_308 = 0;
      local_310 = 0;
      uStack_2f8 = 0;
      uStack_300 = 0;
      *(undefined8 *)(param_3 + 0x90) = 0;
      *(undefined8 *)(param_3 + 0x88) = 0;
      *(undefined8 *)(param_3 + 0x98) = 0;
      *param_3 = 0xd;
      *(undefined8 *)(param_3 + 8) = 0;
      *(undefined8 *)(param_3 + 0x10) = 0;
      *(undefined8 *)(param_3 + 0x18) = 0xd000000000000045;
      *(undefined8 *)(param_3 + 0x20) = 0x80000001005a9fd0;
      *(undefined8 *)(param_3 + 0x30) = 0;
      *(undefined8 *)(param_3 + 0x28) = 0;
      *(undefined8 *)(param_3 + 0x40) = 0;
      *(undefined8 *)(param_3 + 0x38) = 0;
      *(undefined8 *)(param_3 + 0x48) = 0;
      *(undefined8 *)(param_3 + 0x80) = 0;
      *(undefined8 *)(param_3 + 0x78) = 0;
      FUN_10025b828(&local_310,param_3 + 0x78,&DAT_10076f8d8);
      _swift_willThrow();
      FUN_10025b174(&local_2e0);
      FUN_10025b86c(&local_130);
    }
    else {
      FUN_10025b174(&local_2e0);
      FUN_10025b86c(&local_130);
    }
  }
  return;
}

