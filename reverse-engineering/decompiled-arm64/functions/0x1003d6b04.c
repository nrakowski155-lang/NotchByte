// rea decompile_all
// name: FUN_1003d6b04
// address: 0x1003d6b04
// body: available
// range: 0x1003d6b04-0x1003d6eef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_1003d6b04(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  _StringGuts _Var2;
  char *pcVar3;
  char *unaff_x20;
  undefined1 auVar4 [16];
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  undefined8 local_240;
  ulong uStack_238;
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
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (DAT_100772cf8 != -1) {
    _swift_once(&DAT_100772cf8,FUN_1003d6588);
  }
  local_240 = 0xd000000000000022;
  uStack_68 = DAT_100783778;
  local_70 = DAT_100783770;
  uStack_58 = DAT_100783788;
  uStack_60 = DAT_100783780;
  uStack_48 = DAT_100783798;
  local_50 = DAT_100783790;
  uStack_38 = DAT_1007837a8;
  uStack_40 = DAT_1007837a0;
  FUN_10026ac84(&local_70);
  uVar1 = 0;
  FUN_1003d6f28();
  FUN_10026ac50(&local_70);
  if ((uVar1 & 1) == 0) {
    if (DAT_100772d00 != -1) {
      _swift_once(&DAT_100772d00,FUN_1003d6628);
    }
    uStack_a8 = uRam00000001007837b8;
    local_b0 = _DAT_1007837b0;
    uStack_98 = uRam00000001007837c8;
    uStack_a0 = _DAT_1007837c0;
    uStack_88 = uRam00000001007837d8;
    local_90 = _DAT_1007837d0;
    uStack_78 = uRam00000001007837e8;
    uStack_80 = _DAT_1007837e0;
    FUN_10026ac84(&local_b0);
    uVar1 = 0;
    FUN_1003d6f28();
    FUN_10026ac50(&local_b0);
    if ((uVar1 & 1) == 0) {
      if (DAT_100772d08 != -1) {
        _swift_once(&DAT_100772d08,FUN_1003d66c8);
      }
      uStack_e8 = uRam00000001007837f8;
      local_f0 = _DAT_1007837f0;
      uStack_d8 = uRam0000000100783808;
      uStack_e0 = _DAT_100783800;
      uStack_c8 = uRam0000000100783818;
      local_d0 = _DAT_100783810;
      uStack_b8 = uRam0000000100783828;
      uStack_c0 = _DAT_100783820;
      FUN_10026ac84(&local_f0);
      uVar1 = 0;
      FUN_1003d6f28();
      FUN_10026ac50(&local_f0);
      if ((uVar1 & 1) == 0) {
        if (DAT_100772d10 != -1) {
          _swift_once(&DAT_100772d10,FUN_1003d6768);
        }
        uStack_128 = DAT_100783838;
        local_130 = DAT_100783830;
        uStack_118 = DAT_100783848;
        uStack_120 = DAT_100783840;
        uStack_108 = DAT_100783858;
        local_110 = DAT_100783850;
        uStack_f8 = DAT_100783868;
        uStack_100 = DAT_100783860;
        FUN_10026ac84(&local_130);
        uVar1 = 0;
        FUN_1003d6f28();
        FUN_10026ac50(&local_130);
        if ((uVar1 & 1) == 0) {
          if (DAT_100772d18 != -1) {
            _swift_once(&DAT_100772d18,FUN_1003d6808);
          }
          uStack_168 = uRam0000000100783878;
          local_170 = _DAT_100783870;
          uStack_158 = uRam0000000100783888;
          uStack_160 = _DAT_100783880;
          uStack_148 = uRam0000000100783898;
          local_150 = _DAT_100783890;
          uStack_138 = uRam00000001007838a8;
          uStack_140 = _DAT_1007838a0;
          FUN_10026ac84(&local_170);
          uVar1 = 0;
          FUN_1003d6f28();
          FUN_10026ac50(&local_170);
          if ((uVar1 & 1) == 0) {
            if (DAT_100772d20 != -1) {
              _swift_once(&DAT_100772d20,FUN_1003d68a8);
            }
            uStack_1a8 = uRam00000001007838b8;
            local_1b0 = _DAT_1007838b0;
            uStack_198 = uRam00000001007838c8;
            uStack_1a0 = _DAT_1007838c0;
            uStack_188 = uRam00000001007838d8;
            local_190 = _DAT_1007838d0;
            uStack_178 = uRam00000001007838e8;
            uStack_180 = _DAT_1007838e0;
            FUN_10026ac84(&local_1b0);
            uVar1 = 0;
            FUN_1003d6f28();
            FUN_10026ac50(&local_1b0);
            if ((uVar1 & 1) == 0) {
              if (DAT_100772d28 != -1) {
                _swift_once(&DAT_100772d28,FUN_1003d6948);
              }
              uStack_1e8 = uRam00000001007838f8;
              local_1f0 = _DAT_1007838f0;
              uStack_1d8 = uRam0000000100783908;
              uStack_1e0 = _DAT_100783900;
              uStack_1c8 = uRam0000000100783918;
              local_1d0 = _DAT_100783910;
              uStack_1b8 = uRam0000000100783928;
              uStack_1c0 = _DAT_100783920;
              FUN_10026ac84(&local_1f0);
              uVar1 = 0;
              _Var2.unknown = unaff_x20;
              FUN_1003d6f28();
              FUN_10026ac50(&local_1f0);
              if ((uVar1 & 1) == 0) {
                Swift::_StringGuts::grow(0x16,_Var2);
                _swift_bridgeObjectRelease(0xe000000000000000);
                local_240 = 0xd000000000000013;
                uStack_238 = 0x80000001005c03f0;
                FUN_10026ac84();
                FUN_10041b008();
                SVar5.bridgeObject = _Var2.unknown;
                SVar5.str = unaff_x20;
                SVar7.bridgeObject = param_4;
                SVar7.str = param_3;
                Swift::String::append(SVar5,SVar7);
                _swift_bridgeObjectRelease(_Var2.unknown);
                FUN_10026ac50();
                SVar6.bridgeObject = (void *)0xe100000000000000;
                SVar6.str = (char *)0x29;
                SVar8.bridgeObject = param_4;
                SVar8.str = param_3;
                Swift::String::append(SVar6,SVar8);
                goto LAB_1003d6c30;
              }
              pcVar3 = "SignatureAlgorithm.sha512WithRSAEncryption";
            }
            else {
              pcVar3 = "SignatureAlgorithm.sha384WithRSAEncryption";
            }
          }
          else {
            pcVar3 = "SignatureAlgorithm.sha256WithRSAEncryption";
          }
          uStack_238 = (ulong)(pcVar3 + -0x20) | 0x8000000000000000;
          local_240 = 0xd00000000000002a;
        }
        else {
          uStack_238 = 0x80000001005c04a0;
          local_240 = 0xd000000000000028;
        }
        goto LAB_1003d6c30;
      }
      pcVar3 = "SignatureAlgorithm.ecdsaWithSHA512";
    }
    else {
      pcVar3 = "SignatureAlgorithm.ecdsaWithSHA384";
    }
  }
  else {
    pcVar3 = "SignatureAlgorithm.ecdsaWithSHA256";
  }
  uStack_238 = (ulong)(pcVar3 + -0x20) | 0x8000000000000000;
LAB_1003d6c30:
  auVar4._8_8_ = uStack_238;
  auVar4._0_8_ = local_240;
  return auVar4;
}

