// rea decompile_all
// name: FUN_100346300
// address: 0x100346300
// body: available
// range: 0x100346300-0x1003468db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100346300(_StringGuts param_1,undefined8 param_2,char *param_3,void *param_4)

{
  _StringGuts _Var1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  long extraout_x8;
  long lVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  undefined8 local_1e0;
  char *local_1d8;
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
  
  _Var1.unknown = (undefined *)0x0;
  FUN_100345ca0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(_Var1.unknown + -8) + 0x40));
  lVar9 = (long)&local_1e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100345cb4();
  lVar2 = lVar9;
  _swift_getEnumCaseMultiPayload();
  if ((uint)lVar2 < 3) {
    FUN_100348a20(lVar9);
    if (DAT_100772cf8 != -1) {
      _swift_once(&DAT_100772cf8,FUN_1003d6588);
    }
    uStack_148 = DAT_100783778;
    local_150 = DAT_100783770;
    uStack_138 = DAT_100783788;
    uStack_140 = DAT_100783780;
    uStack_128 = DAT_100783798;
    local_130 = DAT_100783790;
    uStack_118 = DAT_1007837a8;
    uStack_120 = DAT_1007837a0;
    FUN_10026ac84(&local_150);
    puVar6 = &local_150;
    FUN_1003d6f28(puVar6,param_1.unknown);
    FUN_10026ac50(&local_150);
    if (((ulong)puVar6 & 1) != 0) {
      return;
    }
    if (DAT_100772d00 != -1) {
      _swift_once(&DAT_100772d00,FUN_1003d6628);
    }
    uStack_188 = uRam00000001007837b8;
    local_190 = _DAT_1007837b0;
    uStack_178 = uRam00000001007837c8;
    uStack_180 = _DAT_1007837c0;
    uStack_168 = uRam00000001007837d8;
    local_170 = _DAT_1007837d0;
    uStack_158 = uRam00000001007837e8;
    uStack_160 = _DAT_1007837e0;
    FUN_10026ac84(&local_190);
    puVar6 = &local_190;
    FUN_1003d6f28(puVar6,param_1.unknown);
    FUN_10026ac50(&local_190);
    if (((ulong)puVar6 & 1) != 0) {
      return;
    }
    if (DAT_100772d08 != -1) {
      _swift_once(&DAT_100772d08,FUN_1003d66c8);
    }
    uStack_1c8 = uRam00000001007837f8;
    local_1d0 = _DAT_1007837f0;
    uStack_1b8 = uRam0000000100783808;
    uStack_1c0 = _DAT_100783800;
    uStack_1a8 = uRam0000000100783818;
    local_1b0 = _DAT_100783810;
    uStack_198 = uRam0000000100783828;
    uStack_1a0 = _DAT_100783820;
    FUN_10026ac84(&local_1d0);
    uVar4 = 0;
    FUN_1003d6f28();
    FUN_10026ac50(&local_1d0);
    if ((uVar4 & 1) != 0) {
      return;
    }
    local_1e0 = 0;
    local_1d8 = (char *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1f,param_1);
    pcVar3 = local_1d8;
    _swift_bridgeObjectRelease();
    local_1e0 = 0x7520746f6e6e6143;
    local_1d8 = (char *)0xeb00000000206573;
    FUN_1003d6b04();
    SVar10.bridgeObject = param_1.unknown;
    SVar10.str = pcVar3;
    SVar19.bridgeObject = param_4;
    SVar19.str = param_3;
    Swift::String::append(SVar10,SVar19);
    _swift_bridgeObjectRelease(param_1.unknown);
    pcVar3 = (char *)0xd000000000000010;
    pvVar7 = (void *)0x80000001005be990;
    SVar11.bridgeObject = (void *)0x80000001005be990;
    SVar11.str = (char *)0xd000000000000010;
    SVar20.bridgeObject = param_4;
    SVar20.str = param_3;
    Swift::String::append(SVar11,SVar20);
    FUN_1003468e4();
    SVar12.bridgeObject = pvVar7;
    SVar12.str = pcVar3;
    SVar21.bridgeObject = param_4;
    SVar21.str = param_3;
    Swift::String::append(SVar12,SVar21);
    _swift_bridgeObjectRelease(pvVar7);
    uVar8 = 0x7d;
  }
  else {
    if ((uint)lVar2 != 3) {
      if (DAT_100772cf8 != -1) {
        _swift_once(&DAT_100772cf8,FUN_1003d6588);
      }
      uStack_88 = DAT_100783778;
      local_90 = DAT_100783770;
      uStack_78 = DAT_100783788;
      uStack_80 = DAT_100783780;
      uStack_68 = DAT_100783798;
      local_70 = DAT_100783790;
      uStack_58 = DAT_1007837a8;
      uStack_60 = DAT_1007837a0;
      FUN_10026ac84(&local_90);
      puVar6 = &local_90;
      FUN_1003d6f28(puVar6,param_1.unknown);
      FUN_10026ac50(&local_90);
      if (((ulong)puVar6 & 1) == 0) {
        if (DAT_100772d00 != -1) {
          _swift_once(&DAT_100772d00,FUN_1003d6628);
        }
        uStack_c8 = uRam00000001007837b8;
        local_d0 = _DAT_1007837b0;
        uStack_b8 = uRam00000001007837c8;
        uStack_c0 = _DAT_1007837c0;
        uStack_a8 = uRam00000001007837d8;
        local_b0 = _DAT_1007837d0;
        uStack_98 = uRam00000001007837e8;
        uStack_a0 = _DAT_1007837e0;
        FUN_10026ac84(&local_d0);
        puVar6 = &local_d0;
        FUN_1003d6f28(puVar6,param_1.unknown);
        FUN_10026ac50(&local_d0);
        if (((ulong)puVar6 & 1) == 0) {
          if (DAT_100772d08 != -1) {
            _swift_once(&DAT_100772d08,FUN_1003d66c8);
          }
          uStack_108 = uRam00000001007837f8;
          local_110 = _DAT_1007837f0;
          uStack_f8 = uRam0000000100783808;
          uStack_100 = _DAT_100783800;
          uStack_e8 = uRam0000000100783818;
          local_f0 = _DAT_100783810;
          uStack_d8 = uRam0000000100783828;
          uStack_e0 = _DAT_100783820;
          FUN_10026ac84(&local_110);
          uVar4 = 0;
          FUN_1003d6f28();
          FUN_10026ac50(&local_110);
          if ((uVar4 & 1) == 0) {
            local_1e0 = 0;
            local_1d8 = (char *)0xe000000000000000;
            Swift::_StringGuts::grow(0x1f,param_1);
            pcVar3 = local_1d8;
            _swift_bridgeObjectRelease();
            local_1e0 = 0x7520746f6e6e6143;
            local_1d8 = (char *)0xeb00000000206573;
            FUN_1003d6b04();
            SVar16.bridgeObject = param_1.unknown;
            SVar16.str = pcVar3;
            SVar25.bridgeObject = param_4;
            SVar25.str = param_3;
            Swift::String::append(SVar16,SVar25);
            _swift_bridgeObjectRelease(param_1.unknown);
            pcVar3 = (char *)0xd000000000000010;
            pvVar7 = (void *)0x80000001005be990;
            SVar17.bridgeObject = (void *)0x80000001005be990;
            SVar17.str = (char *)0xd000000000000010;
            SVar26.bridgeObject = param_4;
            SVar26.str = param_3;
            Swift::String::append(SVar17,SVar26);
            FUN_1003468e4();
            SVar18.bridgeObject = pvVar7;
            SVar18.str = pcVar3;
            SVar27.bridgeObject = param_4;
            SVar27.str = param_3;
            Swift::String::append(SVar18,SVar27);
            _swift_bridgeObjectRelease(pvVar7);
            pcVar3 = local_1d8;
            uVar8 = local_1e0;
            FUN_100377390(local_1e0,local_1d8,0xd000000000000020,0x80000001005be9b0,0x8a);
            _swift_bridgeObjectRelease();
            FUN_100341530();
            _swift_allocError(&DAT_100731d78,pcVar3,0,0);
            *(undefined8 *)pcVar3 = uVar8;
            _swift_willThrow();
          }
        }
      }
      FUN_100348a20(lVar9);
      return;
    }
    uVar4 = 0;
    FUN_1003d5fd8();
    if ((uVar4 & 1) != 0) {
      return;
    }
    local_1e0 = 0;
    local_1d8 = (char *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1d,_Var1);
    pcVar3 = local_1d8;
    _swift_bridgeObjectRelease();
    local_1e0 = 0x7520746f6e6e6143;
    local_1d8 = (char *)0xeb00000000206573;
    FUN_1003d6b04();
    SVar13.bridgeObject = _Var1.unknown;
    SVar13.str = pcVar3;
    SVar22.bridgeObject = param_4;
    SVar22.str = param_3;
    Swift::String::append(SVar13,SVar22);
    _swift_bridgeObjectRelease(_Var1.unknown);
    pcVar3 = (char *)0x5352206874697720;
    pvVar7 = (void *)0xee002079656b2041;
    SVar14.bridgeObject = (void *)0xee002079656b2041;
    SVar14.str = (char *)0x5352206874697720;
    SVar23.bridgeObject = param_4;
    SVar23.str = param_3;
    Swift::String::append(SVar14,SVar23);
    FUN_1003468e4();
    SVar15.bridgeObject = pvVar7;
    SVar15.str = pcVar3;
    SVar24.bridgeObject = param_4;
    SVar24.str = param_3;
    Swift::String::append(SVar15,SVar24);
    _swift_bridgeObjectRelease(pvVar7);
    uVar8 = 0x83;
  }
  pcVar3 = local_1d8;
  uVar5 = local_1e0;
  FUN_100377390(local_1e0,local_1d8,0xd000000000000020,0x80000001005be9b0,uVar8);
  _swift_bridgeObjectRelease();
  FUN_100341530();
  _swift_allocError(&DAT_100731d78,pcVar3,0,0);
  *(undefined8 *)pcVar3 = uVar5;
  _swift_willThrow();
  return;
}

