// rea decompile_all
// name: FUN_1003a82c0
// address: 0x1003a82c0
// body: available
// range: 0x1003a82c0-0x1003a8763 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003a82c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                  void *param_5,_StringGuts param_6,code *param_7,code *param_8,code *param_9,
                  code *param_10)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  void *pvVar6;
  undefined8 uVar7;
  String SVar8;
  String SVar9;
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
  
  pcVar5 = param_4;
  pvVar6 = param_5;
  if (DAT_100772dc8 != -1) {
    _swift_once(&DAT_100772dc8,FUN_10041a850);
  }
  uStack_a8 = uRam0000000100783d50;
  local_b0 = _DAT_100783d48;
  uStack_98 = uRam0000000100783d60;
  uStack_a0 = _DAT_100783d58;
  uStack_88 = uRam0000000100783d70;
  local_90 = _DAT_100783d68;
  uStack_78 = uRam0000000100783d80;
  uStack_80 = _DAT_100783d78;
  FUN_10026ac84(&local_b0);
  puVar1 = &local_b0;
  FUN_100354188(puVar1,param_6.unknown);
  FUN_10026ac50(&local_b0);
  if (((ulong)puVar1 & 1) == 0) {
    if (DAT_100772dc0 != -1) {
      _swift_once(&DAT_100772dc0,FUN_10041a778);
    }
    uStack_e8 = uRam0000000100783d10;
    local_f0 = _DAT_100783d08;
    uStack_d8 = uRam0000000100783d20;
    uStack_e0 = _DAT_100783d18;
    uStack_c8 = uRam0000000100783d30;
    local_d0 = _DAT_100783d28;
    uStack_b8 = uRam0000000100783d40;
    uStack_c0 = _DAT_100783d38;
    FUN_10026ac84(&local_f0);
    puVar1 = &local_f0;
    FUN_100354188(puVar1,param_6.unknown);
    FUN_10026ac50(&local_f0);
    if (((ulong)puVar1 & 1) == 0) {
      if (DAT_100772dd8 != -1) {
        _swift_once(&DAT_100772dd8,FUN_10041aa74);
      }
      uStack_128 = uRam0000000100783dd0;
      local_130 = _DAT_100783dc8;
      uStack_118 = uRam0000000100783de0;
      uStack_120 = _DAT_100783dd8;
      uStack_108 = uRam0000000100783df0;
      local_110 = _DAT_100783de8;
      uStack_f8 = uRam0000000100783e00;
      uStack_100 = _DAT_100783df8;
      FUN_10026ac84(&local_130);
      puVar1 = &local_130;
      FUN_100354188(puVar1,param_6.unknown);
      FUN_10026ac50(&local_130);
      if (((ulong)puVar1 & 1) == 0) {
        if (DAT_100772dd0 != -1) {
          _swift_once(&DAT_100772dd0,FUN_10041a99c);
        }
        uStack_168 = uRam0000000100783d90;
        local_170 = _DAT_100783d88;
        uStack_158 = uRam0000000100783da0;
        uStack_160 = _DAT_100783d98;
        uStack_148 = uRam0000000100783db0;
        local_150 = _DAT_100783da8;
        uStack_138 = uRam0000000100783dc0;
        uStack_140 = _DAT_100783db8;
        FUN_10026ac84(&local_170);
        puVar1 = &local_170;
        FUN_100354188(puVar1,param_6.unknown);
        FUN_10026ac50(&local_170);
        if (((ulong)puVar1 & 1) == 0) {
          if (DAT_100772de8 != -1) {
            _swift_once(&DAT_100772de8,FUN_10041ac98);
          }
          uStack_1a8 = uRam0000000100783e50;
          local_1b0 = _DAT_100783e48;
          uStack_198 = uRam0000000100783e60;
          uStack_1a0 = _DAT_100783e58;
          uStack_188 = uRam0000000100783e70;
          local_190 = _DAT_100783e68;
          uStack_178 = uRam0000000100783e80;
          uStack_180 = _DAT_100783e78;
          FUN_10026ac84(&local_1b0);
          puVar1 = &local_1b0;
          FUN_100354188(puVar1,param_6.unknown);
          FUN_10026ac50(&local_1b0);
          if (((ulong)puVar1 & 1) == 0) {
            if (DAT_100772de0 != -1) {
              _swift_once(&DAT_100772de0,FUN_10041abc0);
            }
            uStack_1e8 = uRam0000000100783e10;
            local_1f0 = _DAT_100783e08;
            uStack_1d8 = uRam0000000100783e20;
            uStack_1e0 = _DAT_100783e18;
            uStack_1c8 = uRam0000000100783e30;
            local_1d0 = _DAT_100783e28;
            uStack_1b8 = uRam0000000100783e40;
            uStack_1c0 = _DAT_100783e38;
            FUN_10026ac84(&local_1f0);
            puVar1 = &local_1f0;
            FUN_100354188(puVar1,param_6.unknown);
            FUN_10026ac50(&local_1f0);
            if (((ulong)puVar1 & 1) == 0) {
              if (DAT_100772df8 != -1) {
                _swift_once(&DAT_100772df8,FUN_10041aebc);
              }
              uStack_228 = uRam0000000100783ed0;
              local_230 = _DAT_100783ec8;
              uStack_218 = uRam0000000100783ee0;
              uStack_220 = _DAT_100783ed8;
              uStack_208 = uRam0000000100783ef0;
              local_210 = _DAT_100783ee8;
              uStack_1f8 = uRam0000000100783f00;
              uStack_200 = _DAT_100783ef8;
              FUN_10026ac84(&local_230);
              puVar1 = &local_230;
              FUN_100354188(puVar1,param_6.unknown);
              FUN_10026ac50(&local_230);
              if (((ulong)puVar1 & 1) == 0) {
                if (DAT_100772df0 != -1) {
                  _swift_once(&DAT_100772df0,FUN_10041ade4);
                }
                uStack_268 = uRam0000000100783e90;
                local_270 = _DAT_100783e88;
                uStack_258 = uRam0000000100783ea0;
                uStack_260 = _DAT_100783e98;
                uStack_248 = uRam0000000100783eb0;
                local_250 = _DAT_100783ea8;
                uStack_238 = uRam0000000100783ec0;
                uStack_240 = _DAT_100783eb8;
                FUN_10026ac84(&local_270);
                uVar3 = 0;
                FUN_100354188();
                FUN_10026ac50(&local_270);
                if ((uVar3 & 1) == 0) {
                  Swift::_StringGuts::grow(0x1c,param_6);
                  pcVar4 = (char *)0xe000000000000000;
                  _swift_bridgeObjectRelease();
                  FUN_10041b008();
                  SVar8.bridgeObject = param_6.unknown;
                  SVar8.str = pcVar4;
                  SVar9.bridgeObject = pvVar6;
                  SVar9.str = pcVar5;
                  Swift::String::append(SVar8,SVar9);
                  _swift_bridgeObjectRelease(param_6.unknown);
                  uVar7 = 0xd00000000000001a;
                  puVar1 = (undefined8 *)0x80000001005bf150;
                  FUN_100377398(0xd00000000000001a,0x80000001005bf150,0xd000000000000012,
                                0x80000001005bf170,0x29);
                  _swift_bridgeObjectRelease();
                  FUN_100341530();
                  _swift_allocError(&DAT_100731d78,puVar1,0,0);
                  *puVar1 = uVar7;
                  _swift_willThrow();
                  return;
                }
              }
              uVar7 = 3;
              param_9 = param_10;
              goto LAB_1003a83a4;
            }
          }
          uVar7 = 2;
          goto LAB_1003a83a4;
        }
      }
      uVar7 = 1;
      param_9 = param_8;
      goto LAB_1003a83a4;
    }
  }
  uVar7 = 0;
  param_9 = param_7;
LAB_1003a83a4:
  (*param_9)(param_1,param_2,param_3,param_4,param_5);
  uVar2 = 0;
  FUN_100370c14(0);
  _swift_storeEnumTagMultiPayload(param_1,uVar2,uVar7);
  return;
}

