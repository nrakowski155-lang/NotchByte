// rea decompile_all
// name: FUN_100347a50
// address: 0x100347a50
// body: available
// range: 0x100347a50-0x100347fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100347e3c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100347a50(undefined8 param_1,long *param_2,undefined *param_3,char *param_4,void *param_5,
                  long param_6)

{
  PrivateKey PVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  char *pcVar5;
  code *pcVar6;
  undefined8 uVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long unaff_x21;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  String SVar14;
  String SVar15;
  undefined8 local_290;
  long local_288;
  undefined *local_280;
  undefined *local_278;
  long local_270;
  char *local_268;
  void *local_260;
  long local_258;
  undefined *local_250;
  char *pcStack_248;
  void *local_240;
  long lStack_238;
  undefined *local_230;
  char *pcStack_228;
  void *local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  undefined *local_1f0;
  char *pcStack_1e8;
  void *local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long local_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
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
  undefined *local_b0;
  char *pcStack_a8;
  void *pvStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  
  pcStack_a8 = (char *)param_2[1];
  local_b0 = (undefined *)*param_2;
  lStack_98 = param_2[3];
  pvStack_a0 = (void *)param_2[2];
  lStack_88 = param_2[5];
  local_90 = param_2[4];
  lStack_78 = param_2[7];
  lStack_80 = param_2[6];
  pcVar6 = (code *)param_3;
  local_268 = param_4;
  local_260 = param_5;
  local_258 = param_6;
  local_280 = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  local_288 = *(long *)(local_280 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_288 + 0x40));
  lVar10 = (long)&local_290 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_270 = lVar10;
  local_278 = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
  lVar12 = *(long *)(local_278 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar1 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  lVar11 = *(long *)(PVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar13 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar8 = *param_2;
  if (lVar8 == 0) {
LAB_100347e8c:
    local_1f0 = (undefined *)0x0;
    pcStack_1e8 = (char *)0xe000000000000000;
    Swift::_StringGuts::grow(0x14,(_StringGuts)pcVar6);
    _swift_bridgeObjectRelease(pcStack_1e8);
    local_230 = (undefined *)0xd000000000000012;
    pcStack_228 = (char *)0x80000001005bea00;
    pcStack_1e8 = (char *)param_2[1];
    local_1f0 = (undefined *)*param_2;
    lStack_1d8 = param_2[3];
    local_1e0 = (void *)param_2[2];
    lStack_1c8 = param_2[5];
    local_1d0 = param_2[4];
    lStack_1b8 = param_2[7];
    lStack_1c0 = param_2[6];
    FUN_10013e810(param_2,FUN_100348af0);
    puVar4 = &DAT_100774200;
    FUN_1001be828(&DAT_100774200);
    SVar14 = Swift::String::_init(&local_1f0,puVar4);
    SVar15.bridgeObject = param_5;
    SVar15.str = param_4;
    Swift::String::append(SVar14,SVar15);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    pcVar5 = pcStack_228;
    puVar4 = local_230;
    FUN_1003773a8(local_230,pcStack_228,0xd000000000000020,0x80000001005be9b0,0x122);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,pcVar5,0,0);
    *(undefined **)pcVar5 = puVar4;
    _swift_willThrow();
    _swift_unknownObjectRelease(param_3);
    FUN_10013e810(param_2,FUN_100348ac4);
  }
  else {
    lStack_1a0 = param_2[2];
    local_1a8 = param_2[1];
    lStack_190 = param_2[4];
    local_198 = param_2[3];
    lStack_180 = param_2[6];
    local_188 = param_2[5];
    local_178 = param_2[7];
    local_290 = param_1;
    local_1b0 = lVar8;
    if (DAT_100772e40 != -1) {
      _swift_once(&DAT_100772e40,FUN_10041bdf8);
    }
    uStack_e8 = uRam0000000100784010;
    local_f0 = _DAT_100784008;
    uStack_d8 = uRam0000000100784020;
    uStack_e0 = _DAT_100784018;
    uStack_c8 = uRam0000000100784030;
    local_d0 = _DAT_100784028;
    uStack_b8 = uRam0000000100784040;
    uStack_c0 = _DAT_100784038;
    FUN_10026ac84(&local_f0);
    puVar2 = &local_f0;
    FUN_100354188(puVar2,&local_1b0);
    FUN_10026ac50(&local_f0);
    if (((ulong)puVar2 & 1) == 0) {
      pcStack_1e8 = pcStack_a8;
      local_1f0 = local_b0;
      lStack_1d8 = lStack_98;
      local_1e0 = pvStack_a0;
      lStack_1c8 = lStack_88;
      local_1d0 = local_90;
      lStack_1b8 = lStack_78;
      lStack_1c0 = lStack_80;
      FUN_10026ac84(&local_1f0);
      if (DAT_100772e48 != -1) {
        _swift_once(&DAT_100772e48,FUN_10041bf5c);
      }
      uStack_128 = uRam0000000100784050;
      local_130 = _DAT_100784048;
      uStack_118 = uRam0000000100784060;
      uStack_120 = _DAT_100784058;
      uStack_108 = uRam0000000100784070;
      local_110 = _DAT_100784068;
      uStack_f8 = uRam0000000100784080;
      uStack_100 = _DAT_100784078;
      FUN_10026ac84(&local_130);
      puVar2 = &local_130;
      FUN_100354188(puVar2,&local_1b0);
      FUN_10026ac50(&local_130);
      FUN_10013e810(param_2,FUN_100348ac4);
      if (((ulong)puVar2 & 1) == 0) {
        pcStack_228 = pcStack_a8;
        local_230 = local_b0;
        lStack_218 = lStack_98;
        local_220 = pvStack_a0;
        lStack_208 = lStack_88;
        local_210 = local_90;
        lStack_1f8 = lStack_78;
        lStack_200 = lStack_80;
        FUN_10026ac84(&local_230);
        if (DAT_100772e50 != -1) {
          _swift_once(&DAT_100772e50,FUN_10041c0c0);
        }
        uStack_168 = uRam0000000100784090;
        local_170 = _DAT_100784088;
        uStack_158 = uRam00000001007840a0;
        uStack_160 = _DAT_100784098;
        uStack_148 = uRam00000001007840b0;
        local_150 = _DAT_1007840a8;
        uStack_138 = uRam00000001007840c0;
        uStack_140 = _DAT_1007840b8;
        FUN_10026ac84(&local_170);
        puVar2 = &local_170;
        FUN_100354188(puVar2,&local_1b0);
        FUN_10026ac50(&local_170);
        pcVar6 = FUN_100348ac4;
        FUN_10013e810(param_2);
        if (((ulong)puVar2 & 1) == 0) goto LAB_100347e8c;
        pcStack_248 = local_268;
        local_240 = local_260;
        lStack_238 = local_258;
        puVar4 = &DAT_1007741e8;
        local_250 = param_3;
        FUN_1001be828(&DAT_1007741e8);
        puVar2 = &DAT_100774208;
        FUN_1001d7668(&DAT_100774208,&DAT_1007741e8,
                      PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                     );
        lVar10 = local_270;
        CryptoKit::P521::Signing::PrivateKey::_init(local_270,puVar2,puVar4,puVar2);
        FUN_10013e810(param_2,FUN_100348ac4);
        uVar9 = local_290;
        if (unaff_x21 != 0) {
          return;
        }
        (**(code **)(local_288 + 0x20))(local_290,lVar10,local_280);
        uVar3 = 0;
        FUN_100345ca0(0);
        uVar7 = 2;
      }
      else {
        pcStack_228 = local_268;
        local_220 = local_260;
        lStack_218 = local_258;
        puVar4 = &DAT_1007741e8;
        local_230 = param_3;
        FUN_1001be828(&DAT_1007741e8);
        puVar2 = &DAT_100774208;
        FUN_1001d7668(&DAT_100774208,&DAT_1007741e8,
                      PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                     );
        CryptoKit::P384::Signing::PrivateKey::_init(lVar10,puVar2,puVar4,puVar2);
        FUN_10013e810(param_2,FUN_100348ac4);
        uVar9 = local_290;
        if (unaff_x21 != 0) {
          return;
        }
        (**(code **)(lVar12 + 0x20))(local_290,lVar10,local_278);
        uVar3 = 0;
        FUN_100345ca0(0);
        uVar7 = 1;
      }
    }
    else {
      pcStack_1e8 = local_268;
      local_1e0 = local_260;
      lStack_1d8 = local_258;
      puVar4 = &DAT_1007741e8;
      local_1f0 = param_3;
      FUN_1001be828(&DAT_1007741e8);
      puVar2 = &DAT_100774208;
      FUN_1001d7668(&DAT_100774208,&DAT_1007741e8,
                    PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                   );
      CryptoKit::P256::Signing::PrivateKey::_init(lVar13,puVar2,puVar4,puVar2);
      FUN_10013e810(param_2,FUN_100348ac4);
      uVar9 = local_290;
      if (unaff_x21 != 0) {
        return;
      }
      (**(code **)(lVar11 + 0x20))(local_290,lVar13,PVar1.unknown);
      uVar3 = 0;
      FUN_100345ca0(0);
      uVar7 = 0;
    }
    _swift_storeEnumTagMultiPayload(uVar9,uVar3,uVar7);
  }
  return;
}

