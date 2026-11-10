// rea decompile_all
// name: FUN_1003d8d0c
// address: 0x1003d8d0c
// body: available
// range: 0x1003d8d0c-0x1003d8edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003d8d0c(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long unaff_x20;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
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
  
  uVar3 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar3 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) !=
      0) {
    lVar7 = *(long *)(param_1 + 0x10);
    do {
      lVar4 = *(long *)(*(long *)(unaff_x20 + 0x30) + param_2 * 8);
      if (*(long *)(lVar4 + 0x10) == lVar7) {
        if ((lVar7 == 0) || (lVar4 == param_1)) {
          uVar2 = 1;
          goto LAB_1003d8eb4;
        }
        _swift_bridgeObjectRetain(lVar4);
        lVar6 = 0x20;
        lVar5 = lVar7;
        while( true ) {
          lVar5 = lVar5 + -1;
          puVar1 = (undefined8 *)(lVar4 + lVar6);
          uStack_198 = puVar1[1];
          local_1a0 = *puVar1;
          uStack_188 = puVar1[3];
          local_190 = puVar1[2];
          uStack_178 = puVar1[5];
          local_180 = puVar1[4];
          uStack_168 = puVar1[7];
          uStack_170 = puVar1[6];
          local_160 = *(undefined2 *)(puVar1 + 8);
          puVar1 = (undefined8 *)(param_1 + lVar6);
          uStack_98 = puVar1[3];
          uStack_a0 = puVar1[2];
          uStack_128 = puVar1[5];
          local_130 = puVar1[4];
          uStack_88 = puVar1[5];
          local_90 = puVar1[4];
          uStack_118 = puVar1[7];
          uStack_120 = puVar1[6];
          local_110 = *(undefined2 *)(puVar1 + 8);
          uStack_148 = puVar1[1];
          local_150 = *puVar1;
          uStack_138 = puVar1[3];
          uStack_140 = puVar1[2];
          uStack_a8 = puVar1[1];
          local_b0 = *puVar1;
          uStack_78 = puVar1[7];
          uStack_80 = puVar1[6];
          local_70 = *(undefined2 *)(puVar1 + 8);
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
          puVar1 = &local_100;
          FUN_10035c8d8(puVar1,&local_b0);
          FUN_10033c8e8(&local_150,FUN_10033b8f4);
          FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
          if (((ulong)puVar1 & 1) == 0) break;
          if (lVar5 == 0) {
            _swift_bridgeObjectRelease(lVar4);
            uVar2 = 1;
            goto LAB_1003d8eb4;
          }
          lVar6 = lVar6 + 0x48;
        }
        _swift_bridgeObjectRelease(lVar4);
      }
      param_2 = param_2 + 1 & ~uVar3;
    } while ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f)
             & 1) != 0);
  }
  uVar2 = 0;
LAB_1003d8eb4:
  auVar8._8_8_ = uVar2;
  auVar8._0_8_ = param_2;
  return auVar8;
}

