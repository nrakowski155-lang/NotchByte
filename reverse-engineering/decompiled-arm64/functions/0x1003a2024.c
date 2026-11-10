// rea decompile_all
// name: FUN_1003a2024
// address: 0x1003a2024
// body: available
// range: 0x1003a2024-0x1003a2343 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003a2024(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long local_2a0;
  long lStack_298;
  long lStack_290;
  long lStack_288;
  long local_280;
  long local_270;
  long lStack_268;
  long lStack_260;
  long lStack_258;
  long local_250;
  long local_240;
  long lStack_238;
  long lStack_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  long lStack_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  long lStack_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long lStack_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long lStack_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long lStack_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined2 local_c0;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined2 local_70;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  uVar2 = param_1[1];
  uVar9 = param_1[0x11];
  uVar5 = param_1[0x12];
  uVar6 = param_2[1];
  lVar8 = param_2[0x11];
  lVar1 = param_2[0x12];
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    if ((*(byte *)(param_2 + 5) & 1) != 0) {
      return 0;
    }
    lVar7 = *(long *)(uVar2 + 0x10);
    if (lVar7 != *(long *)(uVar6 + 0x10)) {
      return 0;
    }
    if ((lVar7 != 0) && (uVar2 != uVar6)) {
      plVar4 = (long *)(uVar2 + 0x20);
      plVar10 = (long *)(uVar6 + 0x20);
      while( true ) {
        lVar7 = lVar7 + -1;
        lStack_1b8 = plVar4[1];
        local_1c0 = *plVar4;
        lStack_1a8 = plVar4[3];
        local_1b0 = plVar4[2];
        lStack_198 = plVar4[5];
        local_1a0 = plVar4[4];
        lStack_188 = plVar4[7];
        lStack_190 = plVar4[6];
        local_c0 = (undefined2)plVar4[8];
        local_180 = CONCAT62(local_180._2_6_,local_c0);
        lStack_138 = plVar10[5];
        local_140 = plVar10[4];
        lStack_128 = plVar10[7];
        lStack_130 = plVar10[6];
        lStack_148 = plVar10[3];
        local_150 = plVar10[2];
        local_120 = CONCAT62(local_120._2_6_,(short)plVar10[8]);
        lStack_158 = plVar10[1];
        local_160 = *plVar10;
        lStack_a8 = plVar10[1];
        local_b0 = *plVar10;
        lStack_98 = plVar10[3];
        lStack_a0 = plVar10[2];
        lStack_88 = plVar10[5];
        local_90 = plVar10[4];
        lStack_78 = plVar10[7];
        lStack_80 = plVar10[6];
        local_70 = (undefined2)plVar10[8];
        local_100 = local_1c0;
        lStack_f8 = lStack_1b8;
        lStack_f0 = local_1b0;
        lStack_e8 = lStack_1a8;
        local_e0 = local_1a0;
        lStack_d8 = lStack_198;
        lStack_d0 = lStack_190;
        lStack_c8 = lStack_188;
        FUN_10033c8e8(&local_1c0,FUN_10033b85c);
        FUN_10033c8e8(&local_160,FUN_10033b85c);
        plVar3 = &local_100;
        FUN_10035c8d8(plVar3,&local_b0);
        FUN_10033c8e8(&local_160,FUN_10033b8f4);
        FUN_10033c8e8(&local_1c0,FUN_10033b8f4);
        if (((ulong)plVar3 & 1) == 0) {
          return 0;
        }
        if (lVar7 == 0) break;
        plVar10 = plVar10 + 9;
        plVar4 = plVar4 + 9;
      }
    }
  }
  else {
    if ((*(byte *)(param_2 + 5) & 1) == 0) {
      return 0;
    }
    FUN_10034dfa0(uVar2,param_1[2],param_1[3],param_1[4],uVar6,param_2[2],param_2[3],param_2[4]);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
  }
  lStack_138 = param_1[0xb];
  local_140 = param_1[10];
  lStack_128 = param_1[0xd];
  lStack_130 = param_1[0xc];
  lStack_118 = param_1[0xf];
  local_120 = param_1[0xe];
  local_110 = param_1[0x10];
  lStack_158 = param_1[7];
  local_160 = param_1[6];
  lStack_148 = param_1[9];
  local_150 = param_1[8];
  lStack_198 = param_2[0xb];
  local_1a0 = param_2[10];
  lStack_188 = param_2[0xd];
  lStack_190 = param_2[0xc];
  lStack_178 = param_2[0xf];
  local_180 = param_2[0xe];
  local_170 = param_2[0x10];
  lStack_1b8 = param_2[7];
  local_1c0 = param_2[6];
  lStack_1a8 = param_2[9];
  local_1b0 = param_2[8];
  plVar4 = &local_160;
  thunk_FUN_1004461e8(plVar4,&local_1c0);
  if ((((ulong)plVar4 & 1) != 0) && (FUN_1003507e8(uVar9,lVar8), (uVar9 & 1) != 0)) {
    if (uVar5 == 0) {
      if (lVar1 != 0) {
        return 0;
      }
    }
    else {
      if (lVar1 == 0) {
        return 0;
      }
      FUN_100340ff4(uVar5,lVar1);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
    uVar9 = param_1[0x14];
    FUN_10034e458(uVar9,param_1[0x15],param_1[0x16],param_2[0x14],param_2[0x15],param_2[0x16]);
    if ((uVar9 & 1) != 0) {
      lStack_1f8 = param_1[0x18];
      local_200 = param_1[0x17];
      lStack_1e8 = param_1[0x1a];
      lStack_1f0 = param_1[0x19];
      lStack_1d8 = param_1[0x1c];
      local_1e0 = param_1[0x1b];
      lStack_1c8 = param_1[0x1e];
      lStack_1d0 = param_1[0x1d];
      lStack_238 = param_2[0x18];
      local_240 = param_2[0x17];
      lStack_228 = param_2[0x1a];
      lStack_230 = param_2[0x19];
      lStack_218 = param_2[0x1c];
      local_220 = param_2[0x1b];
      lStack_208 = param_2[0x1e];
      lStack_210 = param_2[0x1d];
      plVar4 = &local_200;
      FUN_100354188(plVar4,&local_240);
      if (((ulong)plVar4 & 1) != 0) {
        lStack_268 = param_1[0x20];
        local_270 = param_1[0x1f];
        local_250 = param_1[0x23];
        lStack_258 = param_1[0x22];
        lStack_260 = param_1[0x21];
        lStack_298 = param_2[0x20];
        local_2a0 = param_2[0x1f];
        local_280 = param_2[0x23];
        lStack_288 = param_2[0x22];
        lStack_290 = param_2[0x21];
        plVar4 = &local_270;
        FUN_10043a280(plVar4,&local_2a0);
        if (((ulong)plVar4 & 1) != 0) {
          uVar9 = param_1[0x24];
          lVar8 = param_2[0x24];
          if (uVar9 == 0) {
            if (lVar8 == 0) {
              return 1;
            }
          }
          else if (lVar8 != 0) {
            _swift_bridgeObjectRetain(lVar8);
            uVar5 = uVar9;
            _swift_bridgeObjectRetain();
            FUN_10034f078();
            _swift_bridgeObjectRelease(uVar9);
            _swift_bridgeObjectRelease(lVar8);
            if ((uVar5 & 1) != 0) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

