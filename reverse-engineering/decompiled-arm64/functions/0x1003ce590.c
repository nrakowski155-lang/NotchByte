// rea decompile_all
// name: FUN_1003ce590
// address: 0x1003ce590
// body: available
// range: 0x1003ce590-0x1003ce86f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ce590(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong *unaff_x20;
  ulong local_220;
  ulong uStack_218;
  ulong uStack_210;
  ulong uStack_208;
  ulong local_200;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined1 uStack_1f0;
  undefined8 uStack_1ef;
  undefined1 local_1a0;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  ulong uStack_160;
  ulong uStack_158;
  undefined2 local_150;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ushort local_100;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  undefined1 local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ushort local_60;
  
  local_60 = (ushort)unaff_x20[8];
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  uStack_68 = unaff_x20[7];
  uStack_70 = unaff_x20[6];
  uStack_98 = unaff_x20[1];
  uVar3 = *unaff_x20;
  uStack_88 = unaff_x20[3];
  uStack_90 = unaff_x20[2];
  local_a0 = uVar3;
  if ((local_60 & 0x100) == 0) {
    uStack_168 = unaff_x20[5];
    local_170 = unaff_x20[4];
    uStack_158 = unaff_x20[7];
    uStack_160 = unaff_x20[6];
    local_150 = (undefined2)unaff_x20[8];
    uStack_188 = unaff_x20[1];
    local_190 = *unaff_x20;
    uStack_178 = unaff_x20[3];
    uStack_180 = unaff_x20[2];
    FUN_10033c8e8(&local_a0,FUN_10033b85c);
    FUN_1003637b8(param_1);
    FUN_10033c8e8(&local_190,FUN_10033b8f4);
    uVar1 = 0;
    FUN_100334fb8(0,2,0,PTR___swiftEmptyArrayStorage_1007028e8);
    uStack_118 = uStack_78;
    local_120 = local_80;
    uStack_108 = uStack_68;
    uStack_110 = uStack_70;
    local_100 = local_60;
    uStack_138 = uStack_98;
    local_140 = local_a0;
    uStack_128 = uStack_88;
    uStack_130 = uStack_90;
    FUN_1003637b8(&local_140);
    uVar3 = *(ulong *)(uVar1 + 0x10);
    lVar5 = uVar3 + 1;
    uVar2 = uVar1;
    if (*(ulong *)(uVar1 + 0x18) >> 1 <= uVar3) {
      uVar2 = (ulong)(1 < *(ulong *)(uVar1 + 0x18));
      FUN_100334fb8(uVar2,lVar5,1,uVar1);
    }
    local_b0 = (undefined1)param_1[8];
    uStack_c8 = param_1[5];
    local_d0 = param_1[4];
    uStack_b8 = param_1[7];
    local_c0 = param_1[6];
    uStack_e8 = param_1[1];
    local_f0 = *param_1;
    uStack_d8 = param_1[3];
    local_e0 = param_1[2];
    *(long *)(uVar2 + 0x10) = lVar5;
    lVar4 = uVar2 + uVar3 * 0x48;
    *(ulong *)(lVar4 + 0x28) = uStack_98;
    *(ulong *)(lVar4 + 0x20) = local_a0;
    *(ulong *)(lVar4 + 0x38) = uStack_88;
    *(ulong *)(lVar4 + 0x30) = uStack_90;
    *(ulong *)(lVar4 + 0x48) = uStack_78;
    *(ulong *)(lVar4 + 0x40) = local_80;
    *(ulong *)(lVar4 + 0x58) = uStack_68;
    *(ulong *)(lVar4 + 0x50) = uStack_70;
    local_1a0 = (undefined1)local_60;
    *(undefined1 *)(lVar4 + 0x60) = local_1a0;
    FUN_1003637b8(&local_f0);
    lVar4 = uVar3 + 2;
    uVar3 = uVar2;
    if ((long)(*(ulong *)(uVar2 + 0x18) >> 1) < lVar4) {
      uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_100334fb8(uVar3,lVar4,1,uVar2);
    }
    *(long *)(uVar3 + 0x10) = lVar4;
    lVar5 = uVar3 + lVar5 * 0x48;
    *(ulong *)(lVar5 + 0x28) = uStack_e8;
    *(ulong *)(lVar5 + 0x20) = local_f0;
    *(undefined1 *)(lVar5 + 0x60) = local_b0;
    *(ulong *)(lVar5 + 0x48) = uStack_c8;
    *(ulong *)(lVar5 + 0x40) = local_d0;
    *(ulong *)(lVar5 + 0x58) = uStack_b8;
    *(ulong *)(lVar5 + 0x50) = local_c0;
    *(ulong *)(lVar5 + 0x38) = uStack_d8;
    *(ulong *)(lVar5 + 0x30) = local_e0;
    FUN_100363814(param_1);
    FUN_10033c8e8(&local_a0,FUN_10033b8f4);
    *unaff_x20 = uVar3;
    unaff_x20[2] = uStack_218;
    unaff_x20[1] = local_220;
    unaff_x20[4] = uStack_208;
    unaff_x20[3] = uStack_210;
    unaff_x20[6] = CONCAT71(uStack_1f7,uStack_1f8);
    unaff_x20[5] = local_200;
    *(undefined8 *)((long)unaff_x20 + 0x39) = uStack_1ef;
    *(ulong *)((long)unaff_x20 + 0x31) = CONCAT17(uStack_1f0,uStack_1f7);
    *(undefined1 *)((long)unaff_x20 + 0x41) = 1;
  }
  else if (*(long *)(uVar3 + 0x10) == 0) {
    uStack_168 = param_1[5];
    local_170 = param_1[4];
    uStack_158 = param_1[7];
    uStack_160 = param_1[6];
    local_150 = CONCAT11(local_150._1_1_,(char)param_1[8]);
    uStack_188 = param_1[1];
    local_190 = *param_1;
    uStack_178 = param_1[3];
    uStack_180 = param_1[2];
    uStack_118 = unaff_x20[5];
    local_120 = unaff_x20[4];
    uStack_108 = unaff_x20[7];
    uStack_110 = unaff_x20[6];
    local_100 = (ushort)unaff_x20[8];
    uStack_138 = unaff_x20[1];
    local_140 = *unaff_x20;
    uStack_128 = unaff_x20[3];
    uStack_130 = unaff_x20[2];
    FUN_1003637b8(param_1);
    FUN_10033c8e8(&local_140,FUN_10033b8f4);
    unaff_x20[5] = uStack_168;
    unaff_x20[4] = local_170;
    unaff_x20[7] = uStack_158;
    unaff_x20[6] = uStack_160;
    *(undefined1 *)(unaff_x20 + 8) = (undefined1)local_150;
    unaff_x20[1] = uStack_188;
    *unaff_x20 = local_190;
    unaff_x20[3] = uStack_178;
    unaff_x20[2] = uStack_180;
    *(undefined1 *)((long)unaff_x20 + 0x41) = 0;
  }
  else {
    uStack_118 = unaff_x20[5];
    local_120 = unaff_x20[4];
    uStack_108 = unaff_x20[7];
    uStack_110 = unaff_x20[6];
    local_100 = (ushort)unaff_x20[8];
    uStack_138 = unaff_x20[1];
    local_140 = *unaff_x20;
    uStack_128 = unaff_x20[3];
    uStack_130 = unaff_x20[2];
    _swift_bridgeObjectRetain();
    FUN_10033c8e8(&local_140,FUN_10033b8f4);
    FUN_1003637b8(param_1);
    FUN_10040ef78(param_1);
    *unaff_x20 = uVar3;
    *(undefined1 *)((long)unaff_x20 + 0x41) = 1;
  }
  return;
}

