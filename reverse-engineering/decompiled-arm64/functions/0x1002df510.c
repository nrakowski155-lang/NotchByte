// rea decompile_all
// name: FUN_1002df510
// address: 0x1002df510
// body: available
// range: 0x1002df510-0x1002df8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002df8e0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002df510(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long *param_5,
                  long *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  long local_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  undefined1 auStack_1d0 [32];
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  ulong local_150;
  long lStack_148;
  ulong local_140;
  long lStack_138;
  ulong local_130;
  long lStack_128;
  ulong local_120;
  long lStack_118;
  ulong local_110;
  long lStack_108;
  ulong local_100;
  long lStack_f8;
  ulong local_f0;
  long lStack_e8;
  ulong local_e0;
  long lStack_d8;
  ulong local_d0;
  long lStack_c8;
  ulong local_c0;
  long lStack_b8;
  ulong local_b0;
  long lStack_a8;
  ulong local_a0;
  long lStack_98;
  ulong local_90;
  long lStack_88;
  ulong local_80;
  long lStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = *param_4;
  lVar3 = param_4[1];
  lVar2 = param_4[2];
  lVar4 = param_4[3];
  FUN_1002deab8(&local_e0,param_6);
  FUN_1002deb54(&local_170,&local_e0);
  FUN_1002deab8(&local_e0,param_5);
  FUN_1002deb54(&local_190,&local_e0);
  FUN_1002dec80(&local_e0,param_4,&local_190);
  FUN_1002deb54(&local_1b0,&local_e0);
  local_1f0 = (lVar1 - local_170) + 0x400000000000004;
  lStack_1e8 = (lVar3 - lStack_168) + 0x3fffbfffffffffc;
  local_1e0 = (lVar2 - local_160) + 0x3fffffffffffffc;
  lStack_1d8 = (lVar4 - lStack_158) + 0x3fffffffffffffc;
  local_210 = (local_170 + lVar1) * 3;
  lStack_208 = (lStack_168 + lVar3) * 3;
  local_200 = (local_160 + lVar2) * 3;
  lStack_1f8 = (lStack_158 + lVar4) * 3;
  FUN_1002dec80(&local_e0,&local_1f0,&local_210);
  FUN_1002deb54(auStack_1d0,&local_e0);
  FUN_1002deab8(&local_e0,auStack_1d0);
  bVar6 = local_e0 < (ulong)(local_1b0 * 8);
  uVar5 = local_e0 + local_1b0 * -8;
  local_e0 = uVar5 + 0x100;
  lStack_d8 = (lStack_d8 - (ulong)bVar6) + 1 + (ulong)(0xfffffffffffffeff < uVar5);
  uVar5 = local_d0 + lStack_1a8 * -8;
  lStack_c8 = lStack_c8 - (ulong)(local_d0 < (ulong)(lStack_1a8 * 8));
  local_d0 = uVar5 + 0xfffeffffffffff00;
  if (0x10000000000ff < uVar5) {
    lStack_c8 = lStack_c8 + 1;
  }
  uVar5 = local_c0 + lStack_1a0 * -8;
  lStack_b8 = lStack_b8 - (ulong)(local_c0 < (ulong)(lStack_1a0 * 8));
  local_c0 = uVar5 - 0x100;
  if (0xff < uVar5) {
    lStack_b8 = lStack_b8 + 1;
  }
  uVar5 = local_b0 + lStack_198 * -8;
  lStack_a8 = lStack_a8 - (ulong)(local_b0 < (ulong)(lStack_198 * 8));
  local_b0 = uVar5 - 0x100;
  if (0xff < uVar5) {
    lStack_a8 = lStack_a8 + 1;
  }
  FUN_1002deb54(param_1,&local_e0);
  local_1f0 = *param_6 + *param_5;
  lStack_1e8 = param_6[1] + param_5[1];
  local_1e0 = param_6[2] + param_5[2];
  lStack_1d8 = param_6[3] + param_5[3];
  FUN_1002deab8(&local_e0,&local_1f0);
  bVar6 = local_e0 < (ulong)(local_190 + local_170);
  uVar5 = local_e0 - (local_190 + local_170);
  local_e0 = uVar5 + 0x100;
  lStack_d8 = (lStack_d8 - (ulong)bVar6) + 1 + (ulong)(0xfffffffffffffeff < uVar5);
  uVar5 = local_d0 - (lStack_188 + lStack_168);
  lStack_c8 = lStack_c8 - (ulong)(local_d0 < (ulong)(lStack_188 + lStack_168));
  local_d0 = uVar5 + 0xfffeffffffffff00;
  if (0x10000000000ff < uVar5) {
    lStack_c8 = lStack_c8 + 1;
  }
  uVar5 = local_c0 - (local_180 + local_160);
  lStack_b8 = lStack_b8 - (ulong)(local_c0 < (ulong)(local_180 + local_160));
  local_c0 = uVar5 - 0x100;
  if (0xff < uVar5) {
    lStack_b8 = lStack_b8 + 1;
  }
  uVar5 = local_b0 - (lStack_178 + lStack_158);
  lStack_a8 = lStack_a8 - (ulong)(local_b0 < (ulong)(lStack_178 + lStack_158));
  local_b0 = uVar5 - 0x100;
  if (0xff < uVar5) {
    lStack_a8 = lStack_a8 + 1;
  }
  FUN_1002deb54(param_3,&local_e0);
  local_1b0 = (local_1b0 * 4 - *param_1) + 0x400000000000004;
  lStack_1a8 = (lStack_1a8 * 4 - param_1[1]) + 0x3fffbfffffffffc;
  lStack_1a0 = (lStack_1a0 * 4 - param_1[2]) + 0x3fffffffffffffc;
  lStack_198 = (lStack_198 * 4 - param_1[3]) + 0x3fffffffffffffc;
  FUN_1002dec80(&local_e0,auStack_1d0,&local_1b0);
  FUN_1002deab8(&local_150,&local_190);
  bVar6 = local_e0 < local_150 * 8;
  local_e0 = local_e0 + local_150 * -8;
  lStack_d8 = (lStack_d8 - ((local_150 >> 0x3d | lStack_148 << 3) + (ulong)bVar6)) +
              0x100000000000000;
  bVar6 = local_d0 < local_140 * 8;
  local_d0 = local_d0 + local_140 * -8;
  lStack_c8 = (lStack_c8 - ((local_140 >> 0x3d | lStack_138 << 3) + (ulong)bVar6)) +
              0xffffffffffffff;
  bVar6 = local_c0 < local_130 * 8;
  local_c0 = local_c0 + local_130 * -8;
  lStack_b8 = (lStack_b8 - ((local_130 >> 0x3d | lStack_128 << 3) + (ulong)bVar6)) +
              0xffffffffffffff;
  bVar6 = local_b0 < local_120 * 8;
  local_b0 = local_b0 + local_120 * -8;
  lStack_a8 = (lStack_a8 - ((local_120 >> 0x3d | lStack_118 << 3) + (ulong)bVar6)) +
              0x100000000000000;
  bVar6 = local_a0 < local_110 * 8;
  local_a0 = local_a0 + local_110 * -8;
  lStack_98 = (lStack_98 - ((local_110 >> 0x3d | lStack_108 << 3) + (ulong)bVar6)) +
              0xfffeffffffffff;
  bVar6 = local_90 < local_100 * 8;
  local_90 = local_90 + local_100 * -8;
  lStack_88 = (lStack_88 - ((local_100 >> 0x3d | lStack_f8 << 3) + (ulong)bVar6)) + 0xffffffffffffff
  ;
  bVar6 = local_80 < local_f0 * 8;
  local_80 = local_80 + local_f0 * -8;
  lStack_78 = (lStack_78 - ((local_f0 >> 0x3d | lStack_e8 << 3) + (ulong)bVar6)) + 0xffffffffffffff;
  FUN_1002deb54(param_2,&local_e0);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

