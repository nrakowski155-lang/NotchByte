// rea decompile_all
// name: FUN_1003716e8
// address: 0x1003716e8
// body: available
// range: 0x1003716e8-0x100371c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003716e8(undefined8 param_1,undefined8 param_2,_StringGuts param_3,char *param_4,
                  void *param_5)

{
  undefined8 *puVar1;
  SHA1 SVar2;
  undefined8 uVar3;
  SHA256 SVar4;
  SHA384 SVar5;
  ulong uVar6;
  SHA512 SVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  void *pvVar11;
  undefined8 uVar12;
  String SVar13;
  String SVar14;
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
  
  pcVar10 = param_4;
  pvVar11 = param_5;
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
  FUN_100354188(puVar1,param_3.unknown);
  FUN_10026ac50(&local_90);
  if (((ulong)puVar1 & 1) == 0) {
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
    FUN_100354188(puVar1,param_3.unknown);
    FUN_10026ac50(&local_d0);
    if (((ulong)puVar1 & 1) == 0) {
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
      FUN_100354188(puVar1,param_3.unknown);
      FUN_10026ac50(&local_110);
      if (((ulong)puVar1 & 1) == 0) {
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
        FUN_100354188(puVar1,param_3.unknown);
        FUN_10026ac50(&local_150);
        if (((ulong)puVar1 & 1) == 0) {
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
          FUN_100354188(puVar1,param_3.unknown);
          FUN_10026ac50(&local_190);
          if (((ulong)puVar1 & 1) == 0) {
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
            FUN_100354188(puVar1,param_3.unknown);
            FUN_10026ac50(&local_1d0);
            if (((ulong)puVar1 & 1) == 0) {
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
              FUN_100354188(puVar1,param_3.unknown);
              FUN_10026ac50(&local_210);
              if (((ulong)puVar1 & 1) == 0) {
                if (DAT_100772df0 != -1) {
                  _swift_once(&DAT_100772df0,FUN_10041ade4);
                }
                uStack_248 = uRam0000000100783e90;
                local_250 = _DAT_100783e88;
                uStack_238 = uRam0000000100783ea0;
                uStack_240 = _DAT_100783e98;
                uStack_228 = uRam0000000100783eb0;
                local_230 = _DAT_100783ea8;
                uStack_218 = uRam0000000100783ec0;
                uStack_220 = _DAT_100783eb8;
                FUN_10026ac84(&local_250);
                uVar6 = 0;
                FUN_100354188();
                FUN_10026ac50(&local_250);
                if ((uVar6 & 1) == 0) {
                  Swift::_StringGuts::grow(0x1c,param_3);
                  pcVar9 = (char *)0xe000000000000000;
                  _swift_bridgeObjectRelease();
                  FUN_10041b008();
                  SVar13.bridgeObject = param_3.unknown;
                  SVar13.str = pcVar9;
                  SVar14.bridgeObject = pvVar11;
                  SVar14.str = pcVar10;
                  Swift::String::append(SVar13,SVar14);
                  _swift_bridgeObjectRelease(param_3.unknown);
                  uVar12 = 0xd00000000000001a;
                  puVar1 = (undefined8 *)0x80000001005bf150;
                  FUN_100377398(0xd00000000000001a,0x80000001005bf150,0xd000000000000012,
                                0x80000001005bf170,0x29);
                  _swift_bridgeObjectRelease();
                  FUN_100341530();
                  _swift_allocError(&DAT_100731d78,puVar1,0,0);
                  *puVar1 = uVar12;
                  _swift_willThrow();
                  return;
                }
              }
              SVar7 = CryptoKit::SHA512::typeMetadataAccessor();
              puVar8 = &DAT_100774888;
              FUN_100002a04(&DAT_100774888,PTR_typeMetadataAccessor_1006ff040,
                            PTR_CryptoKit__CryptoKit__SHA512_>CryptoKit__HashFunction_1006ff038);
              (extension_CryptoKit)::CryptoKit::HashFunction::_hash
                        (param_1,param_2,SVar7.unknown,param_4,puVar8,param_5);
              uVar12 = 3;
              goto LAB_100371800;
            }
          }
          SVar5 = CryptoKit::SHA384::typeMetadataAccessor();
          puVar8 = &DAT_100774890;
          FUN_100002a04(&DAT_100774890,PTR_typeMetadataAccessor_1006ff028,
                        PTR_CryptoKit__CryptoKit__SHA384_>CryptoKit__HashFunction_1006ff020);
          (extension_CryptoKit)::CryptoKit::HashFunction::_hash
                    (param_1,param_2,SVar5.unknown,param_4,puVar8,param_5);
          uVar12 = 2;
          goto LAB_100371800;
        }
      }
      SVar4 = CryptoKit::SHA256::typeMetadataAccessor();
      puVar8 = &DAT_100774508;
      FUN_100002a04(&DAT_100774508,PTR_typeMetadataAccessor_1006ff010,
                    PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
      (extension_CryptoKit)::CryptoKit::HashFunction::_hash
                (param_1,param_2,SVar4.unknown,param_4,puVar8,param_5);
      uVar12 = 1;
      goto LAB_100371800;
    }
  }
  SVar2 = CryptoKit::Insecure::SHA1::typeMetadataAccessor();
  puVar8 = &DAT_100774898;
  FUN_100002a04(&DAT_100774898,PTR_typeMetadataAccessor_1006ff088,
                PTR_CryptoKit__CryptoKit__Insecure__SHA1_>CryptoKit__HashFunction_1006ff078);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (param_1,param_2,SVar2.unknown,param_4,puVar8,param_5);
  uVar12 = 0;
LAB_100371800:
  uVar3 = 0;
  FUN_100370c14(0);
  _swift_storeEnumTagMultiPayload(param_1,uVar3,uVar12);
  return;
}

