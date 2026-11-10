// rea decompile_all
// name: FUN_1003d7374
// address: 0x1003d7374
// body: available
// range: 0x1003d7374-0x1003d7897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d7374(undefined8 *param_1,undefined *param_2,undefined8 param_3,char *param_4,
                  void *param_5)

{
  ulong uVar1;
  char *pcVar2;
  _StringGuts _Var3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  String SVar13;
  String SVar14;
  undefined8 local_240;
  char *pcStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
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
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (DAT_100772cf8 != -1) {
    _swift_once(&DAT_100772cf8,FUN_1003d6588);
  }
  uStack_78 = DAT_100783778;
  local_80 = DAT_100783770;
  uStack_68 = DAT_100783788;
  uStack_70 = DAT_100783780;
  uStack_58 = DAT_100783798;
  local_60 = DAT_100783790;
  uStack_48 = DAT_1007837a8;
  uStack_50 = DAT_1007837a0;
  FUN_10026ac84(&local_80);
  puVar4 = &local_80;
  FUN_1003d6f28(puVar4,param_2);
  FUN_10026ac50(&local_80);
  if (((ulong)puVar4 & 1) == 0) {
    FUN_10026ac84(param_2);
    if (DAT_100772d18 != -1) {
      _swift_once(&DAT_100772d18,FUN_1003d6808);
    }
    uStack_b8 = uRam0000000100783878;
    local_c0 = _DAT_100783870;
    uStack_a8 = uRam0000000100783888;
    uStack_b0 = _DAT_100783880;
    uStack_98 = uRam0000000100783898;
    local_a0 = _DAT_100783890;
    uStack_88 = uRam00000001007838a8;
    uStack_90 = _DAT_1007838a0;
    FUN_10026ac84(&local_c0);
    puVar4 = &local_c0;
    FUN_1003d6f28(puVar4,param_2);
    FUN_10026ac50(&local_c0);
    FUN_10026ac50(param_2);
    if (((ulong)puVar4 & 1) == 0) {
      FUN_10026ac84(param_2);
      if (DAT_100772d00 != -1) {
        _swift_once(&DAT_100772d00,FUN_1003d6628);
      }
      uStack_f8 = uRam00000001007837b8;
      local_100 = _DAT_1007837b0;
      uStack_e8 = uRam00000001007837c8;
      uStack_f0 = _DAT_1007837c0;
      uStack_d8 = uRam00000001007837d8;
      local_e0 = _DAT_1007837d0;
      uStack_c8 = uRam00000001007837e8;
      uStack_d0 = _DAT_1007837e0;
      FUN_10026ac84(&local_100);
      puVar4 = &local_100;
      FUN_1003d6f28(puVar4,param_2);
      FUN_10026ac50(&local_100);
      FUN_10026ac50(param_2);
      if (((ulong)puVar4 & 1) == 0) {
        FUN_10026ac84(param_2);
        if (DAT_100772d20 != -1) {
          _swift_once(&DAT_100772d20,FUN_1003d68a8);
        }
        uStack_138 = uRam00000001007838b8;
        local_140 = _DAT_1007838b0;
        uStack_128 = uRam00000001007838c8;
        uStack_130 = _DAT_1007838c0;
        uStack_118 = uRam00000001007838d8;
        local_120 = _DAT_1007838d0;
        uStack_108 = uRam00000001007838e8;
        uStack_110 = _DAT_1007838e0;
        FUN_10026ac84(&local_140);
        puVar4 = &local_140;
        FUN_1003d6f28(puVar4,param_2);
        FUN_10026ac50(&local_140);
        FUN_10026ac50(param_2);
        if (((ulong)puVar4 & 1) == 0) {
          FUN_10026ac84(param_2);
          if (DAT_100772d08 != -1) {
            _swift_once(&DAT_100772d08,FUN_1003d66c8);
          }
          uStack_178 = uRam00000001007837f8;
          local_180 = _DAT_1007837f0;
          uStack_168 = uRam0000000100783808;
          uStack_170 = _DAT_100783800;
          uStack_158 = uRam0000000100783818;
          local_160 = _DAT_100783810;
          uStack_148 = uRam0000000100783828;
          uStack_150 = _DAT_100783820;
          FUN_10026ac84(&local_180);
          puVar4 = &local_180;
          FUN_1003d6f28(puVar4,param_2);
          FUN_10026ac50(&local_180);
          FUN_10026ac50(param_2);
          if (((ulong)puVar4 & 1) == 0) {
            FUN_10026ac84(param_2);
            if (DAT_100772d28 != -1) {
              _swift_once(&DAT_100772d28,FUN_1003d6948);
            }
            uStack_1b8 = uRam00000001007838f8;
            local_1c0 = _DAT_1007838f0;
            uStack_1a8 = uRam0000000100783908;
            uStack_1b0 = _DAT_100783900;
            uStack_198 = uRam0000000100783918;
            local_1a0 = _DAT_100783910;
            uStack_188 = uRam0000000100783928;
            uStack_190 = _DAT_100783920;
            FUN_10026ac84(&local_1c0);
            puVar4 = &local_1c0;
            FUN_1003d6f28(puVar4,param_2);
            FUN_10026ac50(&local_1c0);
            FUN_10026ac50(param_2);
            if (((ulong)puVar4 & 1) == 0) {
              FUN_10026ac84(param_2);
              if (DAT_100772d10 != -1) {
                _swift_once(&DAT_100772d10,FUN_1003d6768);
              }
              uStack_1f8 = DAT_100783838;
              local_200 = DAT_100783830;
              uStack_1e8 = DAT_100783848;
              uStack_1f0 = DAT_100783840;
              uStack_1d8 = DAT_100783858;
              local_1e0 = DAT_100783850;
              uStack_1c8 = DAT_100783868;
              uStack_1d0 = DAT_100783860;
              FUN_10026ac84(&local_200);
              uVar1 = 0;
              _Var3.unknown = param_2;
              FUN_1003d6f28();
              FUN_10026ac50(&local_200);
              FUN_10026ac50(param_2);
              if ((uVar1 & 1) == 0) {
                local_240 = 0;
                pcStack_238 = (char *)0xe000000000000000;
                Swift::_StringGuts::grow(0x27,_Var3);
                pcVar2 = pcStack_238;
                _swift_bridgeObjectRelease();
                local_240 = 0xd000000000000025;
                pcStack_238 = (char *)0x80000001005c0560;
                FUN_1003d6b04();
                SVar13.bridgeObject = _Var3.unknown;
                SVar13.str = pcVar2;
                SVar14.bridgeObject = param_5;
                SVar14.str = param_4;
                Swift::String::append(SVar13,SVar14);
                _swift_bridgeObjectRelease(_Var3.unknown);
                pcVar2 = pcStack_238;
                uVar5 = local_240;
                FUN_100377390(local_240,pcStack_238,0xd00000000000001d,0x80000001005c0590,0x8b);
                _swift_bridgeObjectRelease();
                FUN_100341530();
                _swift_allocError(&DAT_100731d78,pcVar2,0,0);
                *(undefined8 *)pcVar2 = uVar5;
                _swift_willThrow();
                return;
              }
              if (DAT_100772dc8 != -1) {
                _swift_once(&DAT_100772dc8,FUN_10041a850);
              }
              puVar4 = (undefined8 *)&DAT_100783d48;
              goto LAB_1003d7458;
            }
          }
          if (DAT_100772df0 != -1) {
            _swift_once(&DAT_100772df0,FUN_10041ade4);
          }
          puVar4 = (undefined8 *)&DAT_100783e88;
          goto LAB_1003d7458;
        }
      }
      if (DAT_100772de0 != -1) {
        _swift_once(&DAT_100772de0,FUN_10041abc0);
      }
      puVar4 = (undefined8 *)&DAT_100783e08;
      goto LAB_1003d7458;
    }
  }
  if (DAT_100772dd0 != -1) {
    _swift_once(&DAT_100772dd0,FUN_10041a99c);
  }
  puVar4 = (undefined8 *)&DAT_100783d88;
LAB_1003d7458:
  uVar11 = puVar4[5];
  uVar9 = puVar4[4];
  uVar7 = puVar4[7];
  uVar5 = puVar4[6];
  uVar8 = puVar4[1];
  uVar6 = *puVar4;
  uVar12 = puVar4[3];
  uVar10 = puVar4[2];
  local_240 = uVar6;
  pcStack_238 = (char *)uVar8;
  uStack_230 = uVar10;
  uStack_228 = uVar12;
  local_220 = uVar9;
  uStack_218 = uVar11;
  local_210 = uVar5;
  uStack_208 = uVar7;
  FUN_10026ac84(&local_240);
  param_1[1] = uVar8;
  *param_1 = uVar6;
  param_1[3] = uVar12;
  param_1[2] = uVar10;
  param_1[5] = uVar11;
  param_1[4] = uVar9;
  param_1[6] = uVar5;
  param_1[7] = uVar7;
  return;
}

