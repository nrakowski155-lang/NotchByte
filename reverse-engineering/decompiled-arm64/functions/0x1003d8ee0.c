// rea decompile_all
// name: FUN_1003d8ee0
// address: 0x1003d8ee0
// body: available
// range: 0x1003d8ee0-0x1003d90f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003d8ee0(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x20;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  lVar1 = unaff_x20 + 0x40;
  uVar7 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar7 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
    uVar6 = *(ulong *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
    uVar2 = uVar6;
    _swift_bridgeObjectRetain();
    FUN_1003501f0();
    _swift_bridgeObjectRelease(uVar6);
    if ((uVar2 & 1) != 0) {
LAB_1003d90cc:
      uVar4 = 1;
      goto LAB_1003d90d0;
    }
    uVar7 = ~uVar7;
    param_2 = param_2 + 1 & uVar7;
    if ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x10);
      do {
        lVar8 = *(long *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
        if (*(long *)(lVar8 + 0x10) == lVar5) {
          if ((lVar5 == 0) || (lVar8 == param_1)) goto LAB_1003d90cc;
          _swift_bridgeObjectRetain(lVar8);
          lVar9 = 0x20;
          lVar10 = lVar5;
          while( true ) {
            lVar10 = lVar10 + -1;
            puVar3 = (undefined8 *)(lVar8 + lVar9);
            uStack_198 = puVar3[1];
            local_1a0 = *puVar3;
            uStack_188 = puVar3[3];
            local_190 = puVar3[2];
            uStack_178 = puVar3[5];
            local_180 = puVar3[4];
            uStack_168 = puVar3[7];
            uStack_170 = puVar3[6];
            local_160 = *(undefined2 *)(puVar3 + 8);
            puVar3 = (undefined8 *)(param_1 + lVar9);
            uStack_98 = puVar3[3];
            uStack_a0 = puVar3[2];
            uStack_128 = puVar3[5];
            local_130 = puVar3[4];
            uStack_88 = puVar3[5];
            local_90 = puVar3[4];
            uStack_118 = puVar3[7];
            uStack_120 = puVar3[6];
            local_110 = *(undefined2 *)(puVar3 + 8);
            uStack_148 = puVar3[1];
            local_150 = *puVar3;
            uStack_138 = puVar3[3];
            uStack_140 = puVar3[2];
            uStack_a8 = puVar3[1];
            local_b0 = *puVar3;
            uStack_78 = puVar3[7];
            uStack_80 = puVar3[6];
            local_70 = *(undefined2 *)(puVar3 + 8);
            local_100 = local_1a0;
            uStack_f8 = uStack_198;
            uStack_f0 = local_190;
            uStack_e8 = uStack_188;
            local_e0 = local_180;
            uStack_d8 = uStack_178;
            uStack_d0 = uStack_170;
            uStack_c8 = uStack_168;
            local_c0 = local_160;
            FUN_10033c8e8(&local_1a0,FUN_10033b85c);
            FUN_10033c8e8(&local_150,FUN_10033b85c);
            puVar3 = &local_100;
            FUN_10035c8d8(puVar3,&local_b0);
            FUN_10033c8e8(&local_150,FUN_10033b8f4);
            FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
            if (((ulong)puVar3 & 1) == 0) break;
            if (lVar10 == 0) {
              _swift_bridgeObjectRelease(lVar8);
              goto LAB_1003d90cc;
            }
            lVar9 = lVar9 + 0x48;
          }
          _swift_bridgeObjectRelease(lVar8);
        }
        uVar4 = 0;
        param_2 = param_2 + 1 & uVar7;
      } while ((*(ulong *)(lVar1 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
              );
      goto LAB_1003d90d0;
    }
  }
  uVar4 = 0;
LAB_1003d90d0:
  auVar11._8_8_ = uVar4;
  auVar11._0_8_ = param_2;
  return auVar11;
}

