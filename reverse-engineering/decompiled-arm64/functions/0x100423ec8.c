// rea decompile_all
// name: FUN_100423ec8
// address: 0x100423ec8
// body: available
// range: 0x100423ec8-0x10042413b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100424138 to 0x100340ff4 FUN_100340ff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100423ec8(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_308;
  long lStack_300;
  long local_2f8;
  long lStack_2f0;
  long local_2e8;
  long lStack_2e0;
  long local_2d8;
  long lStack_2d0;
  long local_2c8;
  long lStack_2c0;
  long local_2b8;
  long lStack_2b0;
  long local_2a8;
  long lStack_2a0;
  long local_298;
  long local_290;
  long lStack_288;
  long local_280;
  long lStack_278;
  long local_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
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
  long lStack_1b0;
  long lStack_1a8;
  long local_1a0;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined1 uStack_190;
  undefined8 uStack_18f;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long lStack_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long lStack_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long lStack_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined8 uStack_cf;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  uVar1 = param_1[2];
  FUN_10034e458(uVar1,param_1[3],param_1[4],param_2[2],param_2[3],param_2[4]);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  lStack_b8 = param_1[6];
  local_c0 = param_1[5];
  lStack_a8 = param_1[8];
  lStack_b0 = param_1[7];
  lStack_98 = param_1[10];
  local_a0 = param_1[9];
  lStack_88 = param_1[0xc];
  lStack_90 = param_1[0xb];
  lStack_78 = param_2[6];
  local_80 = param_2[5];
  lStack_68 = param_2[8];
  lStack_70 = param_2[7];
  lStack_58 = param_2[10];
  local_60 = param_2[9];
  lStack_48 = param_2[0xc];
  lStack_50 = param_2[0xb];
  plVar2 = &local_c0;
  FUN_1003d6f28(plVar2,&local_80);
  if (((ulong)plVar2 & 1) == 0) {
    return 0;
  }
  uVar1 = param_1[0xd];
  FUN_1003501f0(uVar1,param_2[0xd]);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  lStack_1b8 = param_1[0x1f];
  local_1c0 = param_1[0x1e];
  lStack_1a8 = param_1[0x21];
  lStack_1b0 = param_1[0x20];
  local_1a0 = param_1[0x22];
  uStack_198 = (undefined1)param_1[0x23];
  lStack_1f8 = param_1[0x17];
  local_200 = param_1[0x16];
  lStack_1e8 = param_1[0x19];
  lStack_1f0 = param_1[0x18];
  lStack_1d8 = param_1[0x1b];
  local_1e0 = param_1[0x1a];
  lStack_1c8 = param_1[0x1d];
  lStack_1d0 = param_1[0x1c];
  lStack_238 = param_1[0xf];
  local_240 = param_1[0xe];
  lStack_228 = param_1[0x11];
  lStack_230 = param_1[0x10];
  lStack_218 = param_1[0x13];
  local_220 = param_1[0x12];
  lStack_208 = param_1[0x15];
  lStack_210 = param_1[0x14];
  uStack_18f = *(undefined8 *)((long)param_1 + 0x121);
  uStack_197 = (undefined7)*(undefined8 *)((long)param_1 + 0x119);
  uStack_190 = (undefined1)((ulong)*(undefined8 *)((long)param_1 + 0x119) >> 0x38);
  lStack_f8 = param_2[0x1f];
  local_100 = param_2[0x1e];
  lStack_e8 = param_2[0x21];
  lStack_f0 = param_2[0x20];
  local_e0 = param_2[0x22];
  uStack_d8 = (undefined1)param_2[0x23];
  uStack_cf = *(undefined8 *)((long)param_2 + 0x121);
  uStack_d7 = (undefined7)*(undefined8 *)((long)param_2 + 0x119);
  uStack_d0 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x119) >> 0x38);
  lStack_138 = param_2[0x17];
  local_140 = param_2[0x16];
  lStack_128 = param_2[0x19];
  lStack_130 = param_2[0x18];
  lStack_118 = param_2[0x1b];
  local_120 = param_2[0x1a];
  lStack_108 = param_2[0x1d];
  lStack_110 = param_2[0x1c];
  lStack_178 = param_2[0xf];
  local_180 = param_2[0xe];
  lStack_168 = param_2[0x11];
  lStack_170 = param_2[0x10];
  lStack_158 = param_2[0x13];
  local_160 = param_2[0x12];
  lStack_148 = param_2[0x15];
  lStack_150 = param_2[0x14];
  plVar2 = &local_240;
  FUN_100428230(plVar2,&local_180);
  if (((ulong)plVar2 & 1) == 0) {
    return 0;
  }
  uVar1 = param_1[0x26];
  FUN_1003501f0(uVar1,param_2[0x26]);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  lVar3 = 0;
  FUN_1004220ac();
  uVar1 = (long)param_1 + (long)*(int *)(lVar3 + 0x28);
  FUN_10034bae4(uVar1,(long)param_2 + (long)*(int *)(lVar3 + 0x28));
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  plVar2 = (long *)((long)param_1 + (long)*(int *)(lVar3 + 0x2c));
  lVar9 = *plVar2;
  lVar8 = plVar2[1];
  lVar7 = plVar2[2];
  lVar6 = plVar2[3];
  lVar5 = plVar2[4];
  plVar2 = (long *)((long)param_2 + (long)*(int *)(lVar3 + 0x2c));
  lStack_2e0 = *plVar2;
  local_2d8 = plVar2[1];
  lStack_2d0 = plVar2[2];
  local_2c8 = plVar2[3];
  lStack_2c0 = plVar2[4];
  if (lVar9 == 0) {
    if (lStack_2e0 != 0) goto LAB_1004240d4;
  }
  else {
    if (lStack_2e0 == 0) goto LAB_1004240d4;
    plVar2 = &local_290;
    local_290 = lVar9;
    lStack_288 = lVar8;
    local_280 = lVar7;
    lStack_278 = lVar6;
    local_270 = lVar5;
    lStack_268 = lStack_2e0;
    local_260 = local_2d8;
    lStack_258 = lStack_2d0;
    local_250 = local_2c8;
    lStack_248 = lStack_2c0;
    FUN_10043a280(plVar2,&lStack_268);
    if (((ulong)plVar2 & 1) == 0) {
      return 0;
    }
  }
  plVar2 = (long *)((long)param_1 + (long)*(int *)(lVar3 + 0x30));
  lVar9 = *plVar2;
  lVar8 = plVar2[1];
  lVar7 = plVar2[2];
  lVar6 = plVar2[3];
  lVar5 = plVar2[4];
  plVar2 = (long *)((long)param_2 + (long)*(int *)(lVar3 + 0x30));
  lStack_2e0 = *plVar2;
  local_2d8 = plVar2[1];
  lStack_2d0 = plVar2[2];
  local_2c8 = plVar2[3];
  lStack_2c0 = plVar2[4];
  if (lVar9 == 0) {
    if (lStack_2e0 == 0) goto LAB_100424118;
  }
  else if (lStack_2e0 != 0) {
    plVar2 = &local_2b8;
    local_308 = lStack_2e0;
    lStack_300 = local_2d8;
    local_2f8 = lStack_2d0;
    lStack_2f0 = local_2c8;
    local_2e8 = lStack_2c0;
    local_2b8 = lVar9;
    lStack_2b0 = lVar8;
    local_2a8 = lVar7;
    lStack_2a0 = lVar6;
    local_298 = lVar5;
    FUN_10043a280(plVar2,&local_308);
    if (((ulong)plVar2 & 1) == 0) {
      return 0;
    }
LAB_100424118:
    uVar4 = *(undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x34));
    FUN_100340ff4(uVar4,*(undefined8 *)((long)param_2 + (long)*(int *)(lVar3 + 0x34)));
    return uVar4;
  }
LAB_1004240d4:
  local_308 = lVar9;
  lStack_300 = lVar8;
  local_2f8 = lVar7;
  lStack_2f0 = lVar6;
  local_2e8 = lVar5;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(lVar9);
  FUN_100351628(&local_308);
  return 0;
}

