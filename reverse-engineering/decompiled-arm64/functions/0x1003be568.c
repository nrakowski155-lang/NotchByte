// rea decompile_all
// name: FUN_1003be568
// address: 0x1003be568
// body: available
// range: 0x1003be568-0x1003be79b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003be568(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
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
  uVar1 = param_1[1];
  uVar4 = param_2[1];
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    if ((*(byte *)(param_2 + 5) & 1) != 0) {
      return 0;
    }
    lVar5 = *(long *)(uVar1 + 0x10);
    if (lVar5 != *(long *)(uVar4 + 0x10)) {
      return 0;
    }
    if (lVar5 != 0 && uVar1 != uVar4) {
      plVar2 = (long *)(uVar1 + 0x20);
      plVar6 = (long *)(uVar4 + 0x20);
      while( true ) {
        lVar5 = lVar5 + -1;
        lStack_1b8 = plVar2[1];
        local_1c0 = *plVar2;
        lStack_1a8 = plVar2[3];
        local_1b0 = plVar2[2];
        lStack_198 = plVar2[5];
        local_1a0 = plVar2[4];
        lStack_188 = plVar2[7];
        lStack_190 = plVar2[6];
        local_c0 = (undefined2)plVar2[8];
        local_180 = CONCAT62(local_180._2_6_,local_c0);
        lStack_138 = plVar6[5];
        local_140 = plVar6[4];
        lStack_128 = plVar6[7];
        lStack_130 = plVar6[6];
        lStack_148 = plVar6[3];
        local_150 = plVar6[2];
        local_120 = CONCAT62(local_120._2_6_,(short)plVar6[8]);
        lStack_158 = plVar6[1];
        local_160 = *plVar6;
        lStack_a8 = plVar6[1];
        local_b0 = *plVar6;
        lStack_98 = plVar6[3];
        lStack_a0 = plVar6[2];
        lStack_88 = plVar6[5];
        local_90 = plVar6[4];
        lStack_78 = plVar6[7];
        lStack_80 = plVar6[6];
        local_70 = (undefined2)plVar6[8];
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
        if (lVar5 == 0) break;
        plVar6 = plVar6 + 9;
        plVar2 = plVar2 + 9;
      }
    }
  }
  else {
    if ((*(byte *)(param_2 + 5) & 1) == 0) {
      return 0;
    }
    FUN_10034dfa0(uVar1,param_1[2],param_1[3],param_1[4],uVar4,param_2[2],param_2[3],param_2[4]);
    if ((uVar1 & 1) == 0) {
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
  plVar2 = &local_160;
  thunk_FUN_1004461e8(plVar2,&local_1c0);
  if (((ulong)plVar2 & 1) != 0) {
    uVar1 = param_1[0x11];
    FUN_1003507e8(uVar1,param_2[0x11]);
    if ((uVar1 & 1) != 0) {
      uVar1 = param_1[0x12];
      if (uVar1 == 0) {
        if (param_2[0x12] == 0) {
          return 1;
        }
      }
      else if ((param_2[0x12] != 0) && (FUN_100340ff4(), (uVar1 & 1) != 0)) {
        return 1;
      }
    }
  }
  return 0;
}

