// rea decompile_all
// name: FUN_1003cf62c
// address: 0x1003cf62c
// body: available
// range: 0x1003cf62c-0x1003cfb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003cf62c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t sVar7;
  ulong uVar8;
  long unaff_x21;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  lVar1 = ((long)param_2 - (long)param_1) / 0x48;
  lVar2 = ((long)param_3 - (long)param_2) / 0x48;
  if (lVar1 < lVar2) {
    if ((param_4 != param_1) || (param_1 + lVar1 * 9 <= param_4)) {
      _memmove(param_4,param_1,lVar1 * 0x48);
    }
    puVar11 = param_4 + lVar1 * 9;
    puVar6 = param_1;
    if ((param_2 < param_3) && (puVar9 = param_2, 0x47 < (long)param_2 - (long)param_1)) {
      do {
        param_2 = param_1;
        uStack_108 = puVar9[1];
        local_110 = *puVar9;
        uStack_f8 = puVar9[3];
        local_100 = puVar9[2];
        uStack_e8 = puVar9[5];
        local_f0 = puVar9[4];
        uStack_d8 = puVar9[7];
        uStack_e0 = puVar9[6];
        local_d0 = *(undefined1 *)(puVar9 + 8);
        _memmove(&local_158,puVar9,0x41);
        uStack_b8 = param_4[1];
        local_c0 = *param_4;
        uStack_a8 = param_4[3];
        local_b0 = param_4[2];
        uStack_98 = param_4[5];
        local_a0 = param_4[4];
        uStack_88 = param_4[7];
        uStack_90 = param_4[6];
        local_80 = *(undefined1 *)(param_4 + 8);
        _memmove(&local_1a0,param_4,0x41);
        FUN_1003637b8(&local_110);
        FUN_1003637b8(&local_c0);
        puVar6 = &local_158;
        FUN_1003cdb54(puVar6,&local_1a0);
        if (unaff_x21 != 0) {
          uStack_218 = uStack_178;
          local_220 = local_180;
          uStack_208 = uStack_168;
          uStack_210 = uStack_170;
          local_200 = local_160;
          uStack_238 = uStack_198;
          local_240 = local_1a0;
          uStack_228 = uStack_188;
          uStack_230 = uStack_190;
          FUN_100363814(&local_240);
          uStack_1c8 = uStack_130;
          local_1d0 = local_138;
          uStack_1b8 = uStack_120;
          uStack_1c0 = uStack_128;
          local_1b0 = local_118;
          uStack_1e8 = uStack_150;
          local_1f0 = local_158;
          uStack_1d8 = uStack_140;
          uStack_1e0 = uStack_148;
          FUN_100363814(&local_1f0);
          uVar8 = SUB168(SEXT816((long)puVar11 - (long)param_4) * SEXT816(0xe38e38e38e38e39),8);
          sVar7 = ((uVar8 >> 2) - ((long)uVar8 >> 0x3f)) * 0x48;
          if (((param_4 <= param_2) &&
              (param_2 < (undefined8 *)((long)puVar11 + (sVar7 - ((long)puVar11 - (long)param_4)))))
             && (param_2 == param_4)) {
            return 1;
          }
          goto LAB_1003cfb14;
        }
        uStack_218 = uStack_178;
        local_220 = local_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        local_200 = local_160;
        uStack_238 = uStack_198;
        local_240 = local_1a0;
        uStack_228 = uStack_188;
        uStack_230 = uStack_190;
        FUN_100363814(&local_240);
        uStack_1c8 = uStack_130;
        local_1d0 = local_138;
        uStack_1b8 = uStack_120;
        uStack_1c0 = uStack_128;
        local_1b0 = local_118;
        uStack_1e8 = uStack_150;
        local_1f0 = local_158;
        uStack_1d8 = uStack_140;
        uStack_1e0 = uStack_148;
        FUN_100363814(&local_1f0);
        if (((ulong)puVar6 & 1) == 0) {
          puVar5 = param_4 + 9;
          puVar6 = param_4;
          puVar10 = puVar9;
        }
        else {
          puVar10 = puVar9 + 9;
          puVar5 = param_4;
          puVar6 = puVar9;
        }
        param_4 = puVar5;
        if (param_2 != puVar6) {
          _memmove(param_2,puVar6,0x48);
        }
        puVar6 = param_2 + 9;
        if (puVar11 <= param_4) goto LAB_1003cfad4;
        puVar9 = puVar10;
        param_1 = param_2 + 9;
      } while (puVar10 < param_3);
      puVar6 = param_2 + 9;
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar2 * 9 <= param_4)) {
      _memmove(param_4,param_2,lVar2 * 0x48);
    }
    puVar11 = param_4 + lVar2 * 9;
    puVar6 = param_2;
    if ((param_1 < param_2) && (0x47 < (long)param_3 - (long)param_2)) {
      do {
        puVar9 = puVar11 + -9;
        uStack_108 = puVar11[-8];
        local_110 = puVar11[-9];
        uStack_f8 = puVar11[-6];
        local_100 = puVar11[-7];
        uStack_e8 = puVar11[-4];
        local_f0 = puVar11[-5];
        uStack_d8 = puVar11[-2];
        uStack_e0 = puVar11[-3];
        local_d0 = *(undefined1 *)(puVar11 + -1);
        _memmove(&local_158,puVar9,0x41);
        puVar10 = param_2 + -9;
        uStack_b8 = param_2[-8];
        local_c0 = param_2[-9];
        uStack_a8 = param_2[-6];
        local_b0 = param_2[-7];
        uStack_98 = param_2[-4];
        local_a0 = param_2[-5];
        uStack_88 = param_2[-2];
        uStack_90 = param_2[-3];
        local_80 = *(undefined1 *)(param_2 + -1);
        _memmove(&local_1a0,puVar10,0x41);
        FUN_1003637b8(&local_110);
        FUN_1003637b8(&local_c0);
        puVar6 = &local_158;
        FUN_1003cdb54(puVar6,&local_1a0);
        if (unaff_x21 != 0) {
          uStack_218 = uStack_178;
          local_220 = local_180;
          uStack_208 = uStack_168;
          uStack_210 = uStack_170;
          local_200 = local_160;
          uStack_238 = uStack_198;
          local_240 = local_1a0;
          uStack_228 = uStack_188;
          uStack_230 = uStack_190;
          FUN_100363814(&local_240);
          uStack_1c8 = uStack_130;
          local_1d0 = local_138;
          uStack_1b8 = uStack_120;
          uStack_1c0 = uStack_128;
          local_1b0 = local_118;
          uStack_1e8 = uStack_150;
          local_1f0 = local_158;
          uStack_1d8 = uStack_140;
          uStack_1e0 = uStack_148;
          FUN_100363814(&local_1f0);
          uVar8 = SUB168(SEXT816((long)puVar11 - (long)param_4) * SEXT816(0xe38e38e38e38e39),8);
          sVar7 = ((uVar8 >> 2) - ((long)uVar8 >> 0x3f)) * 0x48;
          if ((param_2 < param_4) ||
             ((undefined8 *)((long)puVar11 + (sVar7 - ((long)puVar11 - (long)param_4))) <= param_2))
          {
            _memmove(param_2,param_4,sVar7);
            return 1;
          }
          if (param_2 == param_4) {
            return 1;
          }
          goto LAB_1003cfb14;
        }
        uStack_218 = uStack_178;
        local_220 = local_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        local_200 = local_160;
        uStack_238 = uStack_198;
        local_240 = local_1a0;
        uStack_228 = uStack_188;
        uStack_230 = uStack_190;
        FUN_100363814(&local_240);
        uStack_1c8 = uStack_130;
        local_1d0 = local_138;
        uStack_1b8 = uStack_120;
        uStack_1c0 = uStack_128;
        local_1b0 = local_118;
        uStack_1e8 = uStack_150;
        local_1f0 = local_158;
        uStack_1d8 = uStack_140;
        uStack_1e0 = uStack_148;
        FUN_100363814(&local_1f0);
        puVar3 = puVar9;
        puVar4 = param_2;
        puVar5 = puVar11;
        if (((ulong)puVar6 & 1) != 0) {
          puVar9 = puVar10;
          puVar3 = puVar11;
          puVar4 = puVar10;
          puVar5 = param_2;
        }
        param_2 = puVar4;
        puVar11 = puVar3;
        if (param_3 != puVar5) {
          _memmove(param_3 + -9,puVar9,0x48);
        }
        puVar6 = param_2;
      } while ((param_4 < puVar11) && (param_3 = param_3 + -9, param_1 < param_2));
    }
  }
LAB_1003cfad4:
  param_2 = puVar6;
  uVar8 = SUB168(SEXT816((long)puVar11 - (long)param_4) * SEXT816(0xe38e38e38e38e39),8);
  sVar7 = ((uVar8 >> 2) - ((long)uVar8 >> 0x3f)) * 0x48;
  if (((param_2 < param_4) ||
      ((undefined8 *)((long)puVar11 + (sVar7 - ((long)puVar11 - (long)param_4))) <= param_2)) ||
     (param_2 != param_4)) {
LAB_1003cfb14:
    _memmove(param_2,param_4,sVar7);
  }
  return 1;
}

