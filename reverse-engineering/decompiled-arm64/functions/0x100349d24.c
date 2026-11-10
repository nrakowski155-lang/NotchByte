// rea decompile_all
// name: FUN_100349d24
// address: 0x100349d24
// body: available
// range: 0x100349d24-0x10034a373 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010034a0c4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100349d24(long *param_1,long *param_2)

{
  undefined1 uVar1;
  PublicKey PVar2;
  PublicKey PVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined *puVar9;
  undefined8 **ppuVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long local_2c0;
  undefined *puStack_2b8;
  long local_2b0;
  long *local_2a8;
  undefined8 *local_2a0;
  long local_298;
  long lStack_290;
  long local_288;
  undefined1 auStack_280 [96];
  undefined1 auStack_220 [64];
  undefined8 *local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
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
  
  local_2a8 = param_1;
  puStack_2b8 = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  local_2c0 = *(long *)(puStack_2b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_2c0 + 0x40));
  lVar15 = (long)&local_2c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_2b0 = lVar15;
  PVar2 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
  lVar13 = *(long *)(PVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar3 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  lVar14 = *(long *)(PVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar12 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lStack_1a8 = param_2[1];
  local_1b0 = *param_2;
  lStack_198 = param_2[3];
  lStack_1a0 = param_2[2];
  lStack_188 = param_2[5];
  local_190 = param_2[4];
  lStack_178 = param_2[7];
  lStack_180 = param_2[6];
  FUN_10026ac84(&local_1b0);
  FUN_10026ac84(&local_1b0);
  if (DAT_100772d48 != -1) {
    _swift_once(&DAT_100772d48,FUN_10041981c);
  }
  uStack_a8 = DAT_100783950;
  local_b0 = DAT_100783948;
  uStack_98 = DAT_100783960;
  uStack_a0 = DAT_100783958;
  uStack_88 = DAT_100783970;
  local_90 = DAT_100783968;
  uStack_78 = DAT_100783980;
  uStack_80 = DAT_100783978;
  FUN_10026ac84(&local_b0);
  puVar4 = &local_b0;
  FUN_100354188(puVar4,&local_1b0);
  FUN_10026ac50(&local_b0);
  FUN_10026ac50(&local_1b0);
  if (((ulong)puVar4 & 1) == 0) {
    FUN_10026ac84(&local_1b0);
    if (DAT_100772d50 != -1) {
      _swift_once(&DAT_100772d50,FUN_100419980);
    }
    uStack_e8 = uRam0000000100783990;
    local_f0 = _DAT_100783988;
    uStack_d8 = uRam00000001007839a0;
    uStack_e0 = _DAT_100783998;
    uStack_c8 = uRam00000001007839b0;
    local_d0 = _DAT_1007839a8;
    uStack_b8 = uRam00000001007839c0;
    uStack_c0 = _DAT_1007839b8;
    FUN_10026ac84(&local_f0);
    puVar4 = &local_f0;
    FUN_100354188(puVar4,&local_1b0);
    FUN_10026ac50(&local_f0);
    FUN_10026ac50(&local_1b0);
    if (((ulong)puVar4 & 1) == 0) {
      FUN_10026ac84(&local_1b0);
      if (DAT_100772d58 != -1) {
        _swift_once(&DAT_100772d58,FUN_100419ae4);
      }
      uStack_128 = uRam00000001007839d0;
      local_130 = _DAT_1007839c8;
      uStack_118 = uRam00000001007839e0;
      uStack_120 = _DAT_1007839d8;
      uStack_108 = uRam00000001007839f0;
      local_110 = _DAT_1007839e8;
      uStack_f8 = uRam0000000100783a00;
      uStack_100 = _DAT_1007839f8;
      FUN_10026ac84(&local_130);
      puVar4 = &local_130;
      FUN_100354188(puVar4,&local_1b0);
      FUN_10026ac50(&local_130);
      FUN_10026ac50(&local_1b0);
      lVar15 = local_2b0;
      if (((ulong)puVar4 & 1) == 0) {
        if (DAT_100772db8 != -1) {
          _swift_once(&DAT_100772db8,FUN_10041a658);
        }
        uStack_168 = uRam0000000100783cd0;
        local_170 = _DAT_100783cc8;
        uStack_158 = uRam0000000100783ce0;
        uStack_160 = _DAT_100783cd8;
        uStack_148 = uRam0000000100783cf0;
        local_150 = _DAT_100783ce8;
        uStack_138 = uRam0000000100783d00;
        uStack_140 = _DAT_100783cf8;
        FUN_10026ac84(&local_170);
        uVar6 = 0;
        plVar8 = &local_1b0;
        FUN_100354188();
        FUN_10026ac50(&local_170);
        FUN_10026ac50(&local_1b0);
        if ((uVar6 & 1) == 0) {
          plVar7 = &local_1b0;
          FUN_10026ac84();
          FUN_10041b008();
          FUN_10026ac50(&local_1b0);
          FUN_1003773a0(plVar7,plVar8,0xd00000000000001f,0x80000001005beaa0,0x32);
          _swift_bridgeObjectRelease();
          FUN_100341530();
          _swift_allocError(&DAT_100731d78,plVar8,0,0);
          *plVar8 = (long)plVar7;
          _swift_willThrow();
        }
        else {
          lVar15 = param_2[9];
          puVar16 = (undefined8 *)param_2[8];
          lVar13 = param_2[0xb];
          lVar12 = param_2[10];
          local_1c0 = param_2[0xc];
          puVar4 = puVar16;
          local_1e0 = puVar16;
          lStack_1d8 = lVar15;
          local_1d0 = lVar12;
          lStack_1c8 = lVar13;
          _swift_unknownObjectRetain();
          FUN_10043af40();
          uVar5 = *puVar4;
          uVar1 = *(undefined1 *)(puVar4 + 1);
          FUN_100265dec(auStack_280,puVar16,lVar15,lVar12,lVar13);
          if (unaff_x21 == 0) {
            FUN_100420274(auStack_220,auStack_280,uVar5,uVar1);
            FUN_100266d4c(&local_1e0);
            FUN_100268508(auStack_220);
            local_2a0 = puVar16;
            local_298 = lVar15;
            lStack_290 = lVar12;
            local_288 = lVar13;
            _swift_unknownObjectRetain(puVar16);
            puVar9 = &DAT_1007741e8;
            FUN_1001be828(&DAT_1007741e8);
            puVar4 = &DAT_1007741f0;
            FUN_10034cbfc(&DAT_1007741f0,
                          PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__DataProtocol_1006fdeb8
                         );
            ppuVar10 = &local_2a0;
            FUN_1002855c0(ppuVar10,puVar9,puVar4);
            FUN_100268060(param_2);
            plVar8 = local_2a8;
            *local_2a8 = (long)ppuVar10;
            uVar5 = 0;
            FUN_10034cbe8(0);
            uVar11 = 3;
            goto LAB_10034a104;
          }
          FUN_100266d4c(&local_1e0);
        }
        FUN_100268060(param_2);
        return;
      }
      FUN_10026ac50(&local_1b0);
      local_2a0 = (undefined8 *)param_2[8];
      lStack_290 = param_2[10];
      local_298 = param_2[9];
      local_288 = param_2[0xb];
      _swift_unknownObjectRetain();
      puVar9 = &DAT_1007741e8;
      FUN_1001be828(&DAT_1007741e8);
      puVar4 = &DAT_100774208;
      FUN_10034cbfc(&DAT_100774208,
                    PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                   );
      CryptoKit::P521::Signing::PublicKey::_init(lVar15,puVar4,puVar9,puVar4);
      FUN_100268060(param_2);
      plVar8 = local_2a8;
      if (unaff_x21 != 0) {
        return;
      }
      (**(code **)(local_2c0 + 0x20))(local_2a8,lVar15,puStack_2b8);
      uVar5 = 0;
      FUN_10034cbe8(0);
      uVar11 = 2;
    }
    else {
      FUN_10026ac50();
      local_2a0 = (undefined8 *)param_2[8];
      lStack_290 = param_2[10];
      local_298 = param_2[9];
      local_288 = param_2[0xb];
      _swift_unknownObjectRetain();
      puVar9 = &DAT_1007741e8;
      FUN_1001be828(&DAT_1007741e8);
      puVar4 = &DAT_100774208;
      FUN_10034cbfc(&DAT_100774208,
                    PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                   );
      CryptoKit::P384::Signing::PublicKey::_init(lVar15,puVar4,puVar9,puVar4);
      FUN_100268060(param_2);
      plVar8 = local_2a8;
      if (unaff_x21 != 0) {
        return;
      }
      (**(code **)(lVar13 + 0x20))(local_2a8,lVar15,PVar2.unknown);
      uVar5 = 0;
      FUN_10034cbe8(0);
      uVar11 = 1;
    }
  }
  else {
    FUN_10026ac50();
    local_2a0 = (undefined8 *)param_2[8];
    lStack_290 = param_2[10];
    local_298 = param_2[9];
    local_288 = param_2[0xb];
    _swift_unknownObjectRetain();
    puVar9 = &DAT_1007741e8;
    FUN_1001be828(&DAT_1007741e8);
    puVar4 = &DAT_100774208;
    FUN_10034cbfc(&DAT_100774208,
                  PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                 );
    CryptoKit::P256::Signing::PublicKey::_init(lVar12,puVar4,puVar9,puVar4);
    FUN_100268060(param_2);
    plVar8 = local_2a8;
    if (unaff_x21 != 0) {
      return;
    }
    (**(code **)(lVar14 + 0x20))(local_2a8,lVar12,PVar3.unknown);
    uVar5 = 0;
    FUN_10034cbe8(0);
    uVar11 = 0;
  }
LAB_10034a104:
  _swift_storeEnumTagMultiPayload(plVar8,uVar5,uVar11);
  return;
}

